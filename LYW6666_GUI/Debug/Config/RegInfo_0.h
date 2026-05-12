#ifndef REGINFO0_H_
#define REGINFO0_H_
#include <stdint.h>
struct RegInfo {
    uint8_t data;
    uint8_t addr;
    RegInfo(uint8_t _addr): data(0), addr(_addr) {}
    RegInfo(uint8_t _data, uint8_t _addr): data(_data), addr(_addr) {}
};
#define ADDR0_Input_Current_Limit 0x00
#define ADDR0_Charger_Control_0 0x01
#define ADDR0_Charge_Current_Limit 0x02
#define ADDR0_Pre_and_Term_Current_Limit 0x03
#define ADDR0_Battery_Voltage_Limit 0x04
#define ADDR0_Charger_Control_1 0x05
#define ADDR0_Charger_Control_2 0x06
#define ADDR0_Charger_Control_3 0x07
#define ADDR0_Charger_Status_0 0x08
#define ADDR0_Charger_Status_1 0x09
#define ADDR0_Charger_Status_2 0x0A
#define ADDR0_Part_Information 0x0B
#define ADDR0_Protocol_Control 0x0C
#define ADDR0_Charger_Control_4 0x0D
#define ADDR0_Charger_Control_5 0x15
#define ADDR0_Boost_Frequency 0x16
#define ADDR0_JEITA_Voltage_Setting 0xA7
union REG0_Input_Current_Limit {
    struct {
        uint32_t IINDPM_4_0_:5;
        uint32_t EN_ICHG_MON_6_5_:2;
        uint32_t EN_HIZ:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Input_Current_Limit()
        : info(ADDR0_Input_Current_Limit) {}
    REG0_Input_Current_Limit(uint32_t _data)
        : info(_data, ADDR0_Input_Current_Limit) {}
};

union REG0_Charger_Control_0 {
    struct {
        uint32_t MIN_VBAT_SEL:1;
        uint32_t SYS_MIN_3_1_:3;
        uint32_t CHG_CONFIG:1;
        uint32_t OTG_CONFIG:1;
        uint32_t WD_RST:1;
        uint32_t PFM_DIS:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Control_0()
        : info(ADDR0_Charger_Control_0) {}
    REG0_Charger_Control_0(uint32_t _data)
        : info(_data, ADDR0_Charger_Control_0) {}
};

union REG0_Charge_Current_Limit {
    struct {
        uint32_t ICHG_5_0_:6;
        uint32_t Q1_FULLON:1;
        uint32_t BOOST_LIM:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charge_Current_Limit()
        : info(ADDR0_Charge_Current_Limit) {}
    REG0_Charge_Current_Limit(uint32_t _data)
        : info(_data, ADDR0_Charge_Current_Limit) {}
};

union REG0_Pre_and_Term_Current_Limit {
    struct {
        uint32_t ITERM_3_0_:4;
        uint32_t IPRECHG_7_4_:4;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Pre_and_Term_Current_Limit()
        : info(ADDR0_Pre_and_Term_Current_Limit) {}
    REG0_Pre_and_Term_Current_Limit(uint32_t _data)
        : info(_data, ADDR0_Pre_and_Term_Current_Limit) {}
};

union REG0_Battery_Voltage_Limit {
    struct {
        uint32_t VRECHG:1;
        uint32_t TOPOFF_TIMER_2_1_:2;
        uint32_t VREG_7_3_:5;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Battery_Voltage_Limit()
        : info(ADDR0_Battery_Voltage_Limit) {}
    REG0_Battery_Voltage_Limit(uint32_t _data)
        : info(_data, ADDR0_Battery_Voltage_Limit) {}
};

union REG0_Charger_Control_1 {
    struct {
        uint32_t JEITA_ISET_0C_10C:1;
        uint32_t TREG:1;
        uint32_t CHG_TIMER:1;
        uint32_t EN_TIMER:1;
        uint32_t WATCHDOG_5_4_:2;
        uint32_t:1;
        uint32_t EN_TERM:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Control_1()
        : info(ADDR0_Charger_Control_1) {}
    REG0_Charger_Control_1(uint32_t _data)
        : info(_data, ADDR0_Charger_Control_1) {}
};

union REG0_Charger_Control_2 {
    struct {
        uint32_t VINDPM_3_0_:4;
        uint32_t BOOSTV_5_4_:2;
        uint32_t VBUS_OVP_7_6_:2;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Control_2()
        : info(ADDR0_Charger_Control_2) {}
    REG0_Charger_Control_2(uint32_t _data)
        : info(_data, ADDR0_Charger_Control_2) {}
};

union REG0_Charger_Control_3 {
    struct {
        uint32_t VDPM_BAT_TRACK_1_0_:2;
        uint32_t BATFET_RST_EN:1;
        uint32_t BATFET_DLY:1;
        uint32_t JEITA_VSET_45C_60C:1;
        uint32_t BATFET_DIS:1;
        uint32_t TMR2X_EN:1;
        uint32_t IINDET_EN:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Control_3()
        : info(ADDR0_Charger_Control_3) {}
    REG0_Charger_Control_3(uint32_t _data)
        : info(_data, ADDR0_Charger_Control_3) {}
};

union REG0_Charger_Status_0 {
    struct {
        uint32_t VSYS_STAT:1;
        uint32_t THERM_STAT:1;
        uint32_t PG_STAT:1;
        uint32_t CHRG_STAT_4_3_:2;
        uint32_t VBUS_STAT_7_5_:3;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Status_0()
        : info(ADDR0_Charger_Status_0) {}
    REG0_Charger_Status_0(uint32_t _data)
        : info(_data, ADDR0_Charger_Status_0) {}
};

union REG0_Charger_Status_1 {
    struct {
        uint32_t NTC_FAULT_2_0_:3;
        uint32_t BAT_FAULT:1;
        uint32_t CHRG_FAULT_5_4_:2;
        uint32_t BOOST_FAULT:1;
        uint32_t WATCHDOG_FAULT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Status_1()
        : info(ADDR0_Charger_Status_1) {}
    REG0_Charger_Status_1(uint32_t _data)
        : info(_data, ADDR0_Charger_Status_1) {}
};

union REG0_Charger_Status_2 {
    struct {
        uint32_t IINDPM_INT_MASK:1;
        uint32_t VINDPM_INT_MASK:1;
        uint32_t ACOV_STAT:1;
        uint32_t TOPOFF_ACTIVE:1;
        uint32_t CV_STAT:1;
        uint32_t IINDPM_STAT:1;
        uint32_t VINDPM_STAT:1;
        uint32_t VBUS_GD:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Status_2()
        : info(ADDR0_Charger_Status_2) {}
    REG0_Charger_Status_2(uint32_t _data)
        : info(_data, ADDR0_Charger_Status_2) {}
};

union REG0_Part_Information {
    struct {
        uint32_t:3;
        uint32_t PN_6_3_:4;
        uint32_t REG_RST:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Part_Information()
        : info(ADDR0_Part_Information) {}
    REG0_Part_Information(uint32_t _data)
        : info(_data, ADDR0_Part_Information) {}
};

union REG0_Protocol_Control {
    struct {
        uint32_t JEITA_EN:1;
        uint32_t DM_MUX_S_2_1_:2;
        uint32_t DP_MUX_S_4_3_:2;
        uint32_t:1;
        uint32_t EN_BC_1p2:1;
        uint32_t EN_TS_HVDCP:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Protocol_Control()
        : info(ADDR0_Protocol_Control) {}
    REG0_Protocol_Control(uint32_t _data)
        : info(_data, ADDR0_Protocol_Control) {}
};

union REG0_Charger_Control_4 {
    struct {
        uint32_t:2;
        uint32_t VTC_3_2_:2;
        uint32_t BOOST_OCP_CTRL:1;
        uint32_t ISHORT_SET:1;
        uint32_t VREG_FT_7_6_:2;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Control_4()
        : info(ADDR0_Charger_Control_4) {}
    REG0_Charger_Control_4(uint32_t _data)
        : info(_data, ADDR0_Charger_Control_4) {}
};

union REG0_Charger_Control_5 {
    struct {
        uint32_t:2;
        uint32_t JEITA_WARM_ISET_3_2_:2;
        uint32_t JEITA_COOL_VSET:1;
        uint32_t JEITA_COOL_ISET:1;
        uint32_t BOOST_LIM:1;
        uint32_t INPUT_DET_DONE:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Charger_Control_5()
        : info(ADDR0_Charger_Control_5) {}
    REG0_Charger_Control_5(uint32_t _data)
        : info(_data, ADDR0_Charger_Control_5) {}
};

union REG0_Boost_Frequency {
    struct {
        uint32_t:7;
        uint32_t BOOST_FREQ:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_Boost_Frequency()
        : info(ADDR0_Boost_Frequency) {}
    REG0_Boost_Frequency(uint32_t _data)
        : info(_data, ADDR0_Boost_Frequency) {}
};

union REG0_JEITA_Voltage_Setting {
    struct {
        uint32_t JEITA_VT3_1_0_:2;
        uint32_t JEITA_VT2_3_2_:2;
        uint32_t:12;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_JEITA_Voltage_Setting()
        : info(ADDR0_JEITA_Voltage_Setting) {}
    REG0_JEITA_Voltage_Setting(uint32_t _data)
        : info(_data, ADDR0_JEITA_Voltage_Setting) {}
};

#endif