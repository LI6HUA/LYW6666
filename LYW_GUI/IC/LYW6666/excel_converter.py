#!/usr/bin/env python
# -*- coding: utf-8 -*-
"""
Excel to TXT/JSON Converter GUI
将Excel寄存器表转换为txt和json格式
"""

import tkinter as tk
from tkinter import ttk, filedialog, messagebox
import xlrd
import json
import os
import re


def safe_int_convert(value):
    """安全地将各种格式转换为整数"""
    if not value:
        return 0

    value = str(value).strip()

    # 处理浮点数格式 (如 "0.0", "7.0")
    if '.' in value:
        try:
            return int(float(value))
        except:
            return 0

    # 处理十六进制格式
    if value.startswith('0x') or value.startswith('0X'):
        try:
            return int(value, 16)
        except:
            return 0

    # 处理普通整数
    try:
        return int(value)
    except:
        return 0


class ExcelConverterGUI:
    def __init__(self, root):
        self.root = root
        self.root.title("Excel寄存器转换工具")
        self.root.geometry("800x600")
        self.excel_path = None
        self.output_dir = None
        self.data = {}  # 存储解析后的数据

        self.create_widgets()

    def create_widgets(self):
        # 主框架
        main_frame = ttk.Frame(self.root, padding="10")
        main_frame.pack(fill=tk.BOTH, expand=True)

        # 文件选择区域
        file_frame = ttk.LabelFrame(main_frame, text="文件选择", padding="10")
        file_frame.pack(fill=tk.X, pady=5)

        # Excel文件选择
        ttk.Label(file_frame, text="Excel文件:").grid(row=0, column=0, sticky=tk.W, padx=5)
        self.excel_entry = ttk.Entry(file_frame, width=50)
        self.excel_entry.grid(row=0, column=1, padx=5)
        ttk.Button(file_frame, text="选择文件", command=self.select_excel).grid(row=0, column=2, padx=5)

        # 输出目录选择
        ttk.Label(file_frame, text="输出目录:").grid(row=1, column=0, sticky=tk.W, padx=5)
        self.output_entry = ttk.Entry(file_frame, width=50)
        self.output_entry.grid(row=1, column=1, padx=5)
        self.output_entry.insert(0, os.getcwd())  # 默认显示当前目录
        ttk.Button(file_frame, text="选择目录", command=self.select_output_dir).grid(row=1, column=2, padx=5)

        # Sheet选择区域
        sheet_frame = ttk.LabelFrame(main_frame, text="Sheet选择", padding="10")
        sheet_frame.pack(fill=tk.X, pady=5)

        self.sheet_var = tk.StringVar()
        self.sheet_combo = ttk.Combobox(sheet_frame, textvariable=self.sheet_var, width=30)
        self.sheet_combo.pack(side=tk.LEFT, padx=5)
        ttk.Button(sheet_frame, text="加载Sheet", command=self.load_sheet).pack(side=tk.LEFT, padx=5)

        # 数据预览区域
        preview_frame = ttk.LabelFrame(main_frame, text="数据预览", padding="10")
        preview_frame.pack(fill=tk.BOTH, expand=True, pady=5)

        # 创建Treeview用于显示数据
        columns = ("Name", "Addr", "Reset", "Field", "Bit", "Type", "Description")
        self.tree = ttk.Treeview(preview_frame, columns=columns, show="headings", height=15)

        for col in columns:
            self.tree.heading(col, text=col)
            self.tree.column(col, width=100)

        # 滚动条
        scrollbar = ttk.Scrollbar(preview_frame, orient=tk.VERTICAL, command=self.tree.yview)
        self.tree.configure(yscrollcommand=scrollbar.set)

        self.tree.pack(side=tk.LEFT, fill=tk.BOTH, expand=True)
        scrollbar.pack(side=tk.RIGHT, fill=tk.Y)

        # 导出按钮区域
        export_frame = ttk.Frame(main_frame, padding="10")
        export_frame.pack(fill=tk.X, pady=5)

        ttk.Button(export_frame, text="导出TXT", command=self.export_txt, width=15).pack(side=tk.LEFT, padx=10)
        ttk.Button(export_frame, text="导出JSON", command=self.export_json, width=15).pack(side=tk.LEFT, padx=10)
        ttk.Button(export_frame, text="全部导出", command=self.export_all, width=15).pack(side=tk.LEFT, padx=10)

        # 状态栏
        self.status_var = tk.StringVar(value="就绪")
        ttk.Label(main_frame, textvariable=self.status_var, relief=tk.SUNKEN).pack(fill=tk.X, pady=5)

    def select_excel(self):
        filepath = filedialog.askopenfilename(
            title="选择Excel文件",
            filetypes=[("Excel文件", "*.xls *.xlsx"), ("所有文件", "*.*")]
        )
        if filepath:
            self.excel_path = filepath
            self.excel_entry.delete(0, tk.END)
            self.excel_entry.insert(0, filepath)
            self.load_excel_info()

    def select_output_dir(self):
        dirpath = filedialog.askdirectory(title="选择输出目录")
        if dirpath:
            self.output_dir = dirpath
            self.output_entry.delete(0, tk.END)
            self.output_entry.insert(0, dirpath)

    def load_excel_info(self):
        if not self.excel_path:
            messagebox.showwarning("警告", "请先选择Excel文件")
            return

        try:
            wb = xlrd.open_workbook(self.excel_path)
            sheet_names = wb.sheet_names()
            self.sheet_combo['values'] = sheet_names
            if sheet_names:
                self.sheet_combo.current(0)
            self.status_var.set(f"已加载Excel，共{len(sheet_names)}个Sheet")
        except Exception as e:
            messagebox.showerror("错误", f"读取Excel失败: {str(e)}")

    def load_sheet(self):
        if not self.excel_path:
            messagebox.showwarning("警告", "请先选择Excel文件")
            return

        sheet_name = self.sheet_var.get()
        if not sheet_name:
            messagebox.showwarning("警告", "请选择Sheet")
            return

        try:
            wb = xlrd.open_workbook(self.excel_path)
            sheet = wb.sheet_by_name(sheet_name)

            # 清空Treeview
            for item in self.tree.get_children():
                self.tree.delete(item)

            # 解析数据
            self.data = self.parse_sheet(sheet)

            # 显示数据
            row_count = 0
            for reg_name, reg_data in self.data.items():
                addr = reg_data.get('addr', '')
                reset = reg_data.get('reset', '')

                # 显示寄存器行
                self.tree.insert("", tk.END, values=(reg_name, addr, reset, "", "", "", reg_data.get('description', '')))
                row_count += 1

                # 显示位域行
                for param_key in sorted([k for k in reg_data.keys() if k.startswith('parameterCnt') and k != 'parameterCnt']):
                    param = reg_data[param_key]
                    if isinstance(param, dict):
                        self.tree.insert("", tk.END, values=(
                            "", "", "",
                            param.get('Bit Name', ''),
                            param.get('Bits', ''),
                            param.get('Type', ''),
                            param.get('Description', '')
                        ))
                        row_count += 1

            self.status_var.set(f"已加载Sheet '{sheet_name}'，共{len(self.data)}个寄存器，{row_count}行数据")
        except Exception as e:
            messagebox.showerror("错误", f"加载Sheet失败: {str(e)}")

    def parse_sheet(self, sheet):
        """解析Excel Sheet数据"""
        data = {}
        current_reg = None
        param_cnt = 0

        # 查找数据起始行（寻找Name列标题）
        start_row = 0
        for row in range(sheet.nrows):
            if sheet.cell_value(row, 0) == 'Name':
                start_row = row + 1
                break

        for row in range(start_row, sheet.nrows):
            name = str(sheet.cell_value(row, 0)).strip()
            addr = str(sheet.cell_value(row, 1)).strip()
            reset = str(sheet.cell_value(row, 2)).strip()
            field = str(sheet.cell_value(row, 3)).strip()
            bit = str(sheet.cell_value(row, 4)).strip()
            type_val = str(sheet.cell_value(row, 5)).strip()
            desc = str(sheet.cell_value(row, 6)).strip()
            ui = str(sheet.cell_value(row, 7)).strip() if sheet.ncols > 7 else ''

            # 新寄存器
            if name and addr:
                current_reg = name.replace(' ', '_')
                param_cnt = 0
                data[current_reg] = {
                    'addr': addr,
                    'reset': reset,
                    'description': desc,
                    'parameterCnt': 0
                }

            # 位域信息
            if field and current_reg:
                param_key = f'parameterCnt{param_cnt}'

                # 解析位范围
                start_bit, end_bit, mask = self.parse_bit_range(bit)

                data[current_reg][param_key] = {
                    'Bit Name': field,
                    'Bits': f'[{end_bit}:{start_bit}]',
                    'Start': start_bit,
                    'End': end_bit,
                    'Mask': mask,
                    'Type': type_val,
                    'DEFAULT': self.parse_default(reset, start_bit, end_bit),
                    'UI_Type': ui,  # 直接保存UI列的字符串值
                    'Description': desc,
                    'BitValue': '',
                    'Configuration': '',
                    'isReserved': 'RESERVED' in field.upper()  # 标记是否为保留位
                }
                param_cnt += 1
                data[current_reg]['parameterCnt'] = param_cnt

        return data

    def parse_bit_range(self, bit_str):
        """解析位范围字符串，返回(start, end, mask)"""
        if not bit_str:
            return 0, 0, 0

        # 格式: "7-4" 或 "7" 或 "[7:4]" 或 "7.0-4.0"
        bit_str = bit_str.replace('[', '').replace(']', '').replace(':', '-')

        parts = bit_str.split('-')
        if len(parts) == 1:
            bit = safe_int_convert(parts[0])
            return bit, bit, 1 << bit
        else:
            start = safe_int_convert(parts[1])
            end = safe_int_convert(parts[0])
            mask = 0
            for i in range(start, end + 1):
                mask |= (1 << i)
            return start, end, mask

    def parse_default(self, reset_val, start_bit, end_bit):
        """从复位值中提取位域默认值"""
        if not reset_val:
            return 0

        val = safe_int_convert(reset_val)

        mask = 0
        for i in range(start_bit, end_bit + 1):
            mask |= (1 << i)

        return (val & mask) >> start_bit

    def export_txt(self):
        if not self.data:
            messagebox.showwarning("警告", "请先加载Sheet数据")
            return

        output_dir = self.output_entry.get()
        if not output_dir:
            output_dir = os.getcwd()

        sheet_name = self.sheet_var.get()
        output_name = os.path.splitext(os.path.basename(self.excel_path))[0]
        output_file = os.path.join(output_dir, f"{output_name}_{sheet_name.replace(' ', '_')}.txt")

        try:
            with open(output_file, 'w', encoding='utf-8') as f:
                f.write("Start:Addr,Nums,Reset,Reserve,Name\n")

                for reg_name, reg_data in self.data.items():
                    addr = reg_data.get('addr', '0x00')
                    reset = reg_data.get('reset', '0x00')

                    # 计算Reserve（未定义位的mask）
                    reserve = self.calculate_reserve(reg_data)

                    f.write(f"{addr},1,{reset},{reserve},{reg_name}\n")

                f.write("End\n")

            self.status_var.set(f"已导出TXT: {output_file}")
            messagebox.showinfo("成功", f"TXT文件已导出:\n{output_file}")
        except Exception as e:
            messagebox.showerror("错误", f"导出TXT失败: {str(e)}")

    def calculate_reserve(self, reg_data):
        """计算Reserve掩码（RESERVED位域的mask）"""
        reserve_mask = 0

        for key in reg_data.keys():
            if key.startswith('parameterCnt') and key != 'parameterCnt':
                param = reg_data[key]
                if isinstance(param, dict) and param.get('isReserved', False):
                    mask = param.get('Mask', 0)
                    reserve_mask |= mask

        return f"0x{reserve_mask:02X}"

    def export_json(self):
        if not self.data:
            messagebox.showwarning("警告", "请先加载Sheet数据")
            return

        output_dir = self.output_entry.get()
        if not output_dir:
            output_dir = os.getcwd()

        sheet_name = self.sheet_var.get()
        output_name = os.path.splitext(os.path.basename(self.excel_path))[0]
        output_file = os.path.join(output_dir, f"{output_name}_{sheet_name.replace(' ', '_')}.json")

        # 需要过滤掉的字段
        exclude_fields = ['DEFAULT', 'BitValue', 'Configuration', 'isReserved']

        try:
            # 创建过滤后的数据副本
            filtered_data = {}
            for reg_name, reg_data in self.data.items():
                filtered_reg = {}
                for key, value in reg_data.items():
                    if key.startswith('parameterCnt') and key != 'parameterCnt' and isinstance(value, dict):
                        # 过滤位域字典中的字段
                        filtered_param = {k: v for k, v in value.items() if k not in exclude_fields}
                        filtered_reg[key] = filtered_param
                    else:
                        filtered_reg[key] = value
                filtered_data[reg_name] = filtered_reg

            with open(output_file, 'w', encoding='utf-8') as f:
                json.dump(filtered_data, f, indent=4, ensure_ascii=False)

            self.status_var.set(f"已导出JSON: {output_file}")
            messagebox.showinfo("成功", f"JSON文件已导出:\n{output_file}")
        except Exception as e:
            messagebox.showerror("错误", f"导出JSON失败: {str(e)}")

    def export_all(self):
        self.export_txt()
        self.export_json()


def main():
    root = tk.Tk()
    app = ExcelConverterGUI(root)
    root.mainloop()


if __name__ == "__main__":
    main()