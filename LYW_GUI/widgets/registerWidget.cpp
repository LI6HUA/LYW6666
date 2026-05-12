#include "registerWidget.h"
#include <QDebug>

RegisterWidget::RegisterWidget(QWidget *parent) :
    QWidget(parent)
{
    setupUI();
    loadIniConfig();
    createTableWidgets();
    createPageButtons();
}

RegisterWidget::~RegisterWidget()
{
}

void RegisterWidget::setupUI()
{
    // 创建主布局
    m_mainLayout = new QVBoxLayout(this);

    // 创建按钮布局
    m_buttonLayout = new QHBoxLayout();

    // 创建堆叠控件
    m_stackedWidget = new QStackedWidget(this);

    // 添加到主布局
    m_mainLayout->addLayout(m_buttonLayout);
    m_mainLayout->addWidget(m_stackedWidget);
}

void RegisterWidget::loadIniConfig()
{
    // 默认值
    m_pageCount = 1;
    m_currentPage = 0;
    m_icPath = "IC/LYW6666";

    // 读取ini配置
    QString iniPath = m_icPath + "/LYW6666.ini";
    QSettings settings(iniPath, QSettings::IniFormat);
    settings.beginGroup("Page");
    m_pageCount = settings.value("pageCurrent", 1).toInt();
    settings.endGroup();

    qDebug() << "读取ini: pageCount=" << m_pageCount;
}

void RegisterWidget::createTableWidgets()
{
    // 清除现有的页面
    while (m_stackedWidget->count() > 0) {
        QWidget *widget = m_stackedWidget->widget(0);
        m_stackedWidget->removeWidget(widget);
        widget->deleteLater();
    }

    // 创建每个页面的tableWidget
    for (int i = 0; i < m_pageCount; i++) {
        QTableWidget *table = createTableWidget();
        m_stackedWidget->addWidget(table);

        // 加载对应的txt文件
        QString txtPath = QString("%1/LYW6666_Page%2.txt").arg(m_icPath).arg(i);
        loadRegisterFromTxt(i, txtPath);
    }

    // 设置当前页
    m_currentPage = 0;
    m_stackedWidget->setCurrentIndex(m_currentPage);
}

void RegisterWidget::createPageButtons()
{
    // 清除现有按钮
    for (QPushButton *btn : m_pageButtons) {
        m_buttonLayout->removeWidget(btn);
        btn->deleteLater();
    }
    m_pageButtons.clear();

    // 创建页面按钮
    for (int i = 0; i < m_pageCount; i++) {
        QPushButton *btn = new QPushButton(QString("Page%1").arg(i), this);
        btn->setCheckable(true);  // 设置为可选中状态
        m_pageButtons.append(btn);
        m_buttonLayout->addWidget(btn);

        // 连接信号，使用lambda捕获按钮索引
        connect(btn, &QPushButton::clicked, [this, i]() {
            m_currentPage = i;
            m_stackedWidget->setCurrentIndex(i);
            updateButtonState();
        });
    }

    // 设置初始状态
    updateButtonState();
}

void RegisterWidget::updateButtonState()
{
    for (int i = 0; i < m_pageButtons.size(); i++) {
        m_pageButtons[i]->setChecked(i == m_currentPage);
    }
}

QTableWidget* RegisterWidget::createTableWidget()
{
    QTableWidget *table = new QTableWidget(this);
    initTableWidget(table);

    // 连接双击信号
    connect(table, &QTableWidget::cellDoubleClicked, this, &RegisterWidget::onCellDoubleClicked);

    return table;
}

void RegisterWidget::initTableWidget(QTableWidget *table)
{
    // 设置表格属性
    table->setColumnCount(11);
    table->setRowCount(0);

    // 设置列标题
    QStringList headers;
    headers << "Addr" << "Name" << "Value" << "Bit7" << "Bit6" << "Bit5" << "Bit4" << "Bit3" << "Bit2" << "Bit1" << "Bit0";
    table->setHorizontalHeaderLabels(headers);

    // 设置列宽和伸缩模式
    table->setColumnWidth(0, 60);   // Addr - 固定
    table->setColumnWidth(2, 50);   // Value - 固定
    for (int i = 3; i < 11; i++) {
        table->setColumnWidth(i, 40); // Bit7~Bit0 - 固定
    }

    // 设置列伸缩模式：Name列自动拉伸，其他列固定
    QHeaderView *header = table->horizontalHeader();
    header->setSectionResizeMode(0, QHeaderView::Fixed);     // Addr固定
    header->setSectionResizeMode(1, QHeaderView::Stretch);   // Name拉伸
    header->setSectionResizeMode(2, QHeaderView::Fixed);     // Value固定
    for (int i = 3; i < 11; i++) {
        header->setSectionResizeMode(i, QHeaderView::Fixed); // Bit7~Bit0固定
    }

    // 设置表格属性
    table->verticalHeader()->setVisible(false);  // 隐藏行号
    table->setSelectionBehavior(QAbstractItemView::SelectRows);
    table->setEditTriggers(QAbstractItemView::NoEditTriggers); // 禁止编辑
    table->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);  // 禁用水平滚动条
    table->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);    // 垂直滚动条按需显示
}

void RegisterWidget::loadRegisterFromTxt(int pageIndex, const QString &filePath)
{
    QTableWidget *table = qobject_cast<QTableWidget*>(m_stackedWidget->widget(pageIndex));
    if (!table) {
        qDebug() << "无效的页面索引: " << pageIndex;
        return;
    }

    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "无法打开文件: " << filePath;
        return;
    }

    QTextStream in(&file);
    in.setCodec("UTF-8");

    int row = 0;
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();

        // 跳过空行和结束行
        if (line.isEmpty() || line.startsWith("Start:") || line == "End") {
            continue;
        }

        // 解析行数据: Addr,Nums,Reset,Reserve,Name
        QStringList parts = line.split(',');
        if (parts.size() >= 5) {
            QString addr = parts[0].trimmed();
            QString name = parts[4].trimmed();
            QString reset = parts[2].trimmed();  // Reset值作为Value列的值
            QString reserve = parts[3].trimmed(); // Reserve掩码

            // 解析Reset值用于计算各bit位
            int value = 0;
            if (reset.startsWith("0x") || reset.startsWith("0X")) {
                value = reset.mid(2).toInt(nullptr, 16);
            } else {
                value = reset.toInt();
            }

            // 解析Reserve掩码
            int reserveMask = 0;
            if (reserve.startsWith("0x") || reserve.startsWith("0X")) {
                reserveMask = reserve.mid(2).toInt(nullptr, 16);
            } else {
                reserveMask = reserve.toInt();
            }

            // 调试输出
            qDebug() << "寄存器:" << name << "reset=" << reset << "value=" << value << "reserveMask=" << reserveMask;

            // 添加新行
            table->insertRow(row);

            // Addr列
            QTableWidgetItem *addrItem = new QTableWidgetItem(addr);
            table->setItem(row, 0, addrItem);

            // Name列
            QTableWidgetItem *nameItem = new QTableWidgetItem(name);
            table->setItem(row, 1, nameItem);

            // Value列 - 显示为2位16进制格式 0xXX
            QTableWidgetItem *valueItem = new QTableWidgetItem("0x" + QString("%1").arg(value, 2, 16, QChar('0')).toUpper());
            table->setItem(row, 2, valueItem);

            // Bit7~Bit0列 - 根据Reserve掩码决定显示值或"--"
            for (int bit = 7; bit >= 0; bit--) {
                int bitMask = 1 << bit;
                QString displayText;

                // 如果该位在Reserve掩码中，显示"--"
                if (reserveMask & bitMask) {
                    displayText = "--";
                } else {
                    int bitValue = (value >> bit) & 0x01;
                    displayText = QString::number(bitValue);
                }

                QTableWidgetItem *bitItem = new QTableWidgetItem(displayText);
                table->setItem(row, 10 - bit, bitItem); // Bit7在第3列, Bit0在第10列
            }

            row++;
        }
    }

    file.close();
    qDebug() << "Page" << pageIndex << "加载完成, 共" << row << "个寄存器";
}

void RegisterWidget::onCellDoubleClicked(int row, int column)
{
    // 只处理Bit7~Bit0列（第3列到第10列）
    if (column < 3 || column > 10) {
        return;
    }

    QTableWidget *table = qobject_cast<QTableWidget*>(m_stackedWidget->currentWidget());
    if (!table) {
        return;
    }

    QTableWidgetItem *item = table->item(row, column);
    if (!item) {
        return;
    }

    QString text = item->text();

    // 如果是Reserve位（显示"--"），不允许修改
    if (text == "--") {
        return;
    }

    // 反转值：0变1，1变0
    int currentValue = text.toInt();
    int newValue = (currentValue == 0) ? 1 : 0;
    item->setText(QString::number(newValue));

    // 更新Value列（重新计算整个寄存器值）
    int regValue = 0;
    for (int bit = 7; bit >= 0; bit--) {
        QTableWidgetItem *bitItem = table->item(row, 10 - bit);
        if (bitItem && bitItem->text() != "--") {
            int bitValue = bitItem->text().toInt();
            regValue |= (bitValue << bit);
        }
    }

    // 更新Value列
    QTableWidgetItem *valueItem = table->item(row, 2);
    if (valueItem) {
        valueItem->setText("0x" + QString("%1").arg(regValue, 2, 16, QChar('0')).toUpper());
    }
}
