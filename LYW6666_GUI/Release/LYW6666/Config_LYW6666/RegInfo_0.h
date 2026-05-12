#ifndef REGINFO0_H_
#define REGINFO0_H_
#include <stdint.h>
struct RegInfo {
    uint8_t data;
    uint8_t addr;
    RegInfo(uint8_t _addr): data(0), addr(_addr) {}
    RegInfo(uint8_t _data, uint8_t _addr): data(_data), addr(_addr) {}
};
#define ADDR0_PRODUCT_ID 0x00
#define ADDR0_DEVICE_ID 0x01
#define ADDR0_ADDR 0x02
#define ADDR0_CHG_INPUT1 0x10
#define ADDR0_CHG_INPUT2 0x11
#define ADDR0_IIN_LIMIT 0x12
#define ADDR0_CHG_IPRE_CHG 0x13
#define ADDR0_CHG_ITERM 0x14
#define ADDR0_CHG_CC 0x15
#define ADDR0_CHG_CV 0x16
#define ADDR0_CHG_VBAT 0x17
#define ADDR0_CHG_CFG1 0x18
#define ADDR0_TTOPOFF_UCP 0x19
#define ADDR0_EN_CTL 0x1A
#define ADDR0_SYS_CTL1 0x1B
#define ADDR0_SYS_CTL2 0x1C
#define ADDR0_SYS_CTL3 0x1D
#define ADDR0_EN&RESET 0x1E
#define ADDR0_UART 0x1F
#define ADDR0_COMM_TX 0x20
#define ADDR0_COMM_RX 0x21
#define ADDR0_STAT0 0x30
#define ADDR0_STAT1 0x31
#define ADDR0_STAT2 0x32
#define ADDR0_INT0 0x33
#define ADDR0_INT1 0x34
#define ADDR0_INT2 0x35
#define ADDR0_INT3 0x36
#define ADDR0_INT4 0x37
#define ADDR0_MASK0 0x50
#define ADDR0_MASK1 0x51
#define ADDR0_MASK2 0x52
#define ADDR0_MASK3 0x53
#define ADDR0_MASK4 0x54
#define ADDR0_WD_RESET 0x55
#define ADDR0_CADC_BAT_H 0x60
#define ADDR0_CADC_BAT_L 0x61
#define ADDR0_VADC_BAT_H 0x62
#define ADDR0_VADC_BAT_L 0x63
#define ADDR0_VADC_IN_H 0x64
#define ADDR0_VADC_IN_L 0x65
#define ADDR0_TADC_NTC_H 0x66
#define ADDR0_TADC_NTC_L 0x67
#define ADDR0_CC_CHG_H 0x68
#define ADDR0_CC_CHG_L 0x69
#define ADDR0_CC_DISCHG_H 0x6A
#define ADDR0_CC_DISCHG_L 0x6B
#define ADDR0_VBATADC_FIFO1_H 0x6C
#define ADDR0_VBATADC_FIFO1_L 0x6D
#define ADDR0_VBATADC_FIFO2_H 0x6E
#define ADDR0_VBATADC_FIFO2_L 0x6F
#define ADDR0_VBATADC_FIFO3_H 0x70
#define ADDR0_VBATADC_FIFO3_L 0x71
#define ADDR0_VBATADC_FIFO4_H 0x72
#define ADDR0_VBATADC_FIFO4_L 0x73
#define ADDR0_VBATADC_FIFO5_H 0x74
#define ADDR0_VBATADC_FIFO5_L 0x75
#define ADDR0_VBATADC_FIFO6_H 0x76
#define ADDR0_VBATADC_FIFO6_L 0x77
#define ADDR0_VBATADC_FIFO7_H 0x78
#define ADDR0_VBATADC_FIFO7_L 0x79
#define ADDR0_VBATADC_FIFO8_H 0x7A
#define ADDR0_VBATADC_FIFO8_L 0x7B
#define ADDR0_VBATADC_FIFO9_H 0x7C
#define ADDR0_VBATADC_FIFO9_L 0x7D
#define ADDR0_VBATADC_FIFO10_H 0x7E
#define ADDR0_VBATADC_FIFO10_L 0x7F
#define ADDR0_VINADC_FIFO1_H 0x80
#define ADDR0_VINADC_FIFO1_L 0x81
#define ADDR0_VINADC_FIFO2_H 0x82
#define ADDR0_VINADC_FIFO2_L 0x83
#define ADDR0_VINADC_FIFO3_H 0x84
#define ADDR0_VINADC_FIFO3_L 0x85
#define ADDR0_VINADC_FIFO4_H 0x86
#define ADDR0_VINADC_FIFO4_L 0x87
#define ADDR0_VINADC_FIFO5_H 0x88
#define ADDR0_VINADC_FIFO5_L 0x89
#define ADDR0_VINADC_FIFO6_H 0x8A
#define ADDR0_VINADC_FIFO6_L 0x8B
#define ADDR0_VINADC_FIFO7_H 0x8C
#define ADDR0_VINADC_FIFO7_L 0x8D
#define ADDR0_VINADC_FIFO8_H 0x8E
#define ADDR0_VINADC_FIFO8_L 0x8F
#define ADDR0_VINADC_FIFO9_H 0x90
#define ADDR0_VINADC_FIFO9_L 0x91
#define ADDR0_VINADC_FIFO10_H 0x92
#define ADDR0_VINADC_FIFO10_L 0x93
#define ADDR0_CADC_FIFO1_H 0x94
#define ADDR0_CADC_FIFO1_L 0x95
#define ADDR0_CADC_FIFO2_H 0x96
#define ADDR0_CADC_FIFO2_L 0x97
#define ADDR0_CADC_FIFO3_H 0x98
#define ADDR0_CADC_FIFO3_L 0x99
#define ADDR0_CADC_FIFO4_H 0x9A
#define ADDR0_CADC_FIFO4_L 0x9B
#define ADDR0_CADC_FIFO5_H 0x9C
#define ADDR0_CADC_FIFO5_L 0x9D
#define ADDR0_CADC_FIFO6_H 0x9E
#define ADDR0_CADC_FIFO6_L 0x9F
#define ADDR0_CADC_FIFO7_H 0xA0
#define ADDR0_CADC_FIFO7_L 0xA1
#define ADDR0_CADC_FIFO8_H 0xA2
#define ADDR0_CADC_FIFO8_L 0xA3
#define ADDR0_CADC_FIFO9_H 0xA4
#define ADDR0_CADC_FIFO9_L 0xA5
#define ADDR0_CADC_FIFO10_H 0xA6
#define ADDR0_CADC_FIFO10_L 0xA7
#define ADDR0_TADC_FIFO1_H 0xA8
#define ADDR0_TADC_FIFO1_L 0xA9
#define ADDR0_TADC_FIFO2_H 0xAA
#define ADDR0_TADC_FIFO2_L 0xAB
#define ADDR0_TADC_FIFO3_H 0xAC
#define ADDR0_TADC_FIFO3_L 0xAD
#define ADDR0_TADC_FIFO4_H 0xAE
#define ADDR0_TADC_FIFO4_L 0xAF
#define ADDR0_TADC_FIFO5_H 0xB0
#define ADDR0_TADC_FIFO5_L 0xB1
#define ADDR0_TADC_FIFO6_H 0xB2
#define ADDR0_TADC_FIFO6_L 0xB3
#define ADDR0_TADC_FIFO7_H 0xB4
#define ADDR0_TADC_FIFO7_L 0xB5
#define ADDR0_TADC_FIFO8_H 0xB6
#define ADDR0_TADC_FIFO8_L 0xB7
#define ADDR0_TADC_FIFO9_H 0xB8
#define ADDR0_TADC_FIFO9_L 0xB9
#define ADDR0_TADC_FIFO10_H 0xBA
#define ADDR0_TADC_FIFO10_L 0xBB
#define ADDR0_IC_TEMP_H 0xBC
#define ADDR0_IC_TEMP_L 0xBD
#define ADDR0_VADC_GAIN_REG_H 0xBE
#define ADDR0_VADC_GAIN_REG_L 0xBF
#define ADDR0_VADC_OFFSET_REG_H 0xC0
#define ADDR0_VADC_OFFSET_REG_L 0xC1
#define ADDR0_CADC_GAIN_REG_H 0xC2
#define ADDR0_CADC_GAIN_REG_L 0xC3
#define ADDR0_CADC_OFFSET_REG_H 0xC4
#define ADDR0_CADC_OFFSET_REG_L 0xC5
#define ADDR0_TEMP_HI_THRES_SET 0xC6
#define ADDR0_TEMP_HI_THRES_CLEAR 0xC7
#define ADDR0_TEMP_LOW_THRES_SET 0xC8
#define ADDR0_TEMP_LOW_THRES_CLEAR 0xC9
#define ADDR0_VBAT_OVP_THRES_SET 0xCA
#define ADDR0_VBAT_OVP_THRES_CLEAR 0xCB
#define ADDR0_VBAT_UVP_THRES_SET 0xCC
#define ADDR0_VBAT_UVP_THRES_CLEAR 0xCD
#define ADDR0_AFE_TSHIPPING_SET 0xCE
#define ADDR0_CC_MAX_THRESHOLD_SET 0xCF
#define ADDR0_AFE_INTS1 0xD0
#define ADDR0_AFE_INTS2 0xD1
#define ADDR0_AFE_STATS1 0xD2
#define ADDR0_AFE_STATS2 0xD3
#define ADDR0_AFE_EN_CTL1 0xD4
#define ADDR0_AFE_EN_CTL2 0xD5
#define ADDR0_AFE_EN_CTL3 0xD6
#define ADDR0_AFE_MASK 0xD7
union REG0_PRODUCT_ID {
    struct {
        uint32_t MINOR_ID:2;
        uint32_t MAJOR_ID:2;
        uint32_t MAF_ID:4;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_PRODUCT_ID()
        : info(ADDR0_PRODUCT_ID) {}
    REG0_PRODUCT_ID(uint32_t _data)
        : info(_data, ADDR0_PRODUCT_ID) {}
};

union REG0_DEVICE_ID {
    struct {
        uint32_t DEVICE_ID:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_DEVICE_ID()
        : info(ADDR0_DEVICE_ID) {}
    REG0_DEVICE_ID(uint32_t _data)
        : info(_data, ADDR0_DEVICE_ID) {}
};

union REG0_ADDR {
    struct {
        uint32_t:5;
        uint32_t Address:3;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_ADDR()
        : info(ADDR0_ADDR) {}
    REG0_ADDR(uint32_t _data)
        : info(_data, ADDR0_ADDR) {}
};

union REG0_CHG_INPUT1 {
    struct {
        uint32_t VIN_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_INPUT1()
        : info(ADDR0_CHG_INPUT1) {}
    REG0_CHG_INPUT1(uint32_t _data)
        : info(_data, ADDR0_CHG_INPUT1) {}
};

union REG0_CHG_INPUT2 {
    struct {
        uint32_t IIN_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_INPUT2()
        : info(ADDR0_CHG_INPUT2) {}
    REG0_CHG_INPUT2(uint32_t _data)
        : info(_data, ADDR0_CHG_INPUT2) {}
};

union REG0_IIN_LIMIT {
    struct {
        uint32_t IIN_LIMIT:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_IIN_LIMIT()
        : info(ADDR0_IIN_LIMIT) {}
    REG0_IIN_LIMIT(uint32_t _data)
        : info(_data, ADDR0_IIN_LIMIT) {}
};

union REG0_CHG_IPRE_CHG {
    struct {
        uint32_t IPRE_CHG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_IPRE_CHG()
        : info(ADDR0_CHG_IPRE_CHG) {}
    REG0_CHG_IPRE_CHG(uint32_t _data)
        : info(_data, ADDR0_CHG_IPRE_CHG) {}
};

union REG0_CHG_ITERM {
    struct {
        uint32_t ITERM:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_ITERM()
        : info(ADDR0_CHG_ITERM) {}
    REG0_CHG_ITERM(uint32_t _data)
        : info(_data, ADDR0_CHG_ITERM) {}
};

union REG0_CHG_CC {
    struct {
        uint32_t ICC:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_CC()
        : info(ADDR0_CHG_CC) {}
    REG0_CHG_CC(uint32_t _data)
        : info(_data, ADDR0_CHG_CC) {}
};

union REG0_CHG_CV {
    struct {
        uint32_t VSYS_REG:4;
        uint32_t:2;
        uint32_t VPRE:2;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_CV()
        : info(ADDR0_CHG_CV) {}
    REG0_CHG_CV(uint32_t _data)
        : info(_data, ADDR0_CHG_CV) {}
};

union REG0_CHG_VBAT {
    struct {
        uint32_t VBAT_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_VBAT()
        : info(ADDR0_CHG_VBAT) {}
    REG0_CHG_VBAT(uint32_t _data)
        : info(_data, ADDR0_CHG_VBAT) {}
};

union REG0_CHG_CFG1 {
    struct {
        uint32_t IDISCHARGE:4;
        uint32_t:3;
        uint32_t VRECHG:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CHG_CFG1()
        : info(ADDR0_CHG_CFG1) {}
    REG0_CHG_CFG1(uint32_t _data)
        : info(_data, ADDR0_CHG_CFG1) {}
};

union REG0_TTOPOFF_UCP {
    struct {
        uint32_t IUCP:1;
        uint32_t:3;
        uint32_t TTOP_OFF:4;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TTOPOFF_UCP()
        : info(ADDR0_TTOPOFF_UCP) {}
    REG0_TTOPOFF_UCP(uint32_t _data)
        : info(_data, ADDR0_TTOPOFF_UCP) {}
};

union REG0_EN_CTL {
    struct {
        uint32_t EN_IIN_REG_2X:1;
        uint32_t EN_ICC_2X:1;
        uint32_t TERM_TMR:1;
        uint32_t EN_TERM:1;
        uint32_t EN_NTC:1;
        uint32_t TJEG:2;
        uint32_t EN_THERMAL:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_EN_CTL()
        : info(ADDR0_EN_CTL) {}
    REG0_EN_CTL(uint32_t _data)
        : info(_data, ADDR0_EN_CTL) {}
};

union REG0_SYS_CTL1 {
    struct {
        uint32_t TRST_DUR:1;
        uint32_t TRST_DEL:2;
        uint32_t TSHIPPING_DLY:1;
        uint32_t TRESPONCE_DEL:2;
        uint32_t:10;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_SYS_CTL1()
        : info(ADDR0_SYS_CTL1) {}
    REG0_SYS_CTL1(uint32_t _data)
        : info(_data, ADDR0_SYS_CTL1) {}
};

union REG0_SYS_CTL2 {
    struct {
        uint32_t EN_TMR_2X:1;
        uint32_t TCHG:2;
        uint32_t EN_TIMER:1;
        uint32_t EN_REVE_CURR:1;
        uint32_t EN_BATOCP:1;
        uint32_t TINT_EX_SHIPPING_DEL:1;
        uint32_t EN_INT_PULSE:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_SYS_CTL2()
        : info(ADDR0_SYS_CTL2) {}
    REG0_SYS_CTL2(uint32_t _data)
        : info(_data, ADDR0_SYS_CTL2) {}
};

union REG0_SYS_CTL3 {
    struct {
        uint32_t EN_WD_DISCHG:1;
        uint32_t TWD:2;
        uint32_t VBAT_LOW:2;
        uint32_t:1;
        uint32_t EN_Heartbeat_Mode:1;
        uint32_t EN_LOOP_INT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_SYS_CTL3()
        : info(ADDR0_SYS_CTL3) {}
    REG0_SYS_CTL3(uint32_t _data)
        : info(_data, ADDR0_SYS_CTL3) {}
};

union REG0_EN&RESET {
    struct {
        uint32_t REG_RESET:1;
        uint32_t VINDPM_EN:1;
        uint32_t CHARGER_EN:1;
        uint32_t:1;
        uint32_t EN_SHIPPING_MODE:1;
        uint32_t EN_DRC:1;
        uint32_t divCEB:1;
        uint32_t EN_HIZ:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_EN&RESET()
        : info(ADDR0_EN&RESET) {}
    REG0_EN&RESET(uint32_t _data)
        : info(_data, ADDR0_EN&RESET) {}
};

union REG0_UART {
    struct {
        uint32_t:6;
        uint32_t FORCE_UART_OFF:1;
        uint32_t FORCE_UART_ON:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_UART()
        : info(ADDR0_UART) {}
    REG0_UART(uint32_t _data)
        : info(_data, ADDR0_UART) {}
};

union REG0_COMM_TX {
    struct {
        uint32_t TXCRTL:4;
        uint32_t:12;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_COMM_TX()
        : info(ADDR0_COMM_TX) {}
    REG0_COMM_TX(uint32_t _data)
        : info(_data, ADDR0_COMM_TX) {}
};

union REG0_COMM_RX {
    struct {
        uint32_t RXCRTL:4;
        uint32_t:12;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_COMM_RX()
        : info(ADDR0_COMM_RX) {}
    REG0_COMM_RX(uint32_t _data)
        : info(_data, ADDR0_COMM_RX) {}
};

union REG0_STAT0 {
    struct {
        uint32_t:1;
        uint32_t DIRECT_MODE_STAT:1;
        uint32_t THERMAL_STAT:1;
        uint32_t PG_STAT:1;
        uint32_t PPM_STAT:1;
        uint32_t CHG_STAT:2;
        uint32_t:9;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_STAT0()
        : info(ADDR0_STAT0) {}
    REG0_STAT0(uint32_t _data)
        : info(_data, ADDR0_STAT0) {}
};

union REG0_STAT1 {
    struct {
        uint32_t:3;
        uint32_t BAT_LOW_COMM_STAT:1;
        uint32_t PLUG_STAT:2;
        uint32_t UART_STAT:1;
        uint32_t SHIPMODE_STAT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_STAT1()
        : info(ADDR0_STAT1) {}
    REG0_STAT1(uint32_t _data)
        : info(_data, ADDR0_STAT1) {}
};

union REG0_STAT2 {
    struct {
        uint32_t:2;
        uint32_t LC_TX_BUSY:1;
        uint32_t TOPOFF_ACTIVE:1;
        uint32_t IUCP_STAT:1;
        uint32_t SAFETY_TIMER_OUT:1;
        uint32_t THERMAL_SD:1;
        uint32_t VINOVPdivUVLO:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_STAT2()
        : info(ADDR0_STAT2) {}
    REG0_STAT2(uint32_t _data)
        : info(_data, ADDR0_STAT2) {}
};

union REG0_INT0 {
    struct {
        uint32_t TOP_OFF_TIMER_INT:1;
        uint32_t VINDPM_INT:1;
        uint32_t DRC_STAT_INT:1;
        uint32_t THERMAL_STAT_INT:1;
        uint32_t PG_INT:1;
        uint32_t PPM_INT:1;
        uint32_t EOC_INT:1;
        uint32_t CHARGING_STATUS_INT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_INT0()
        : info(ADDR0_INT0) {}
    REG0_INT0(uint32_t _data)
        : info(_data, ADDR0_INT0) {}
};

union REG0_INT1 {
    struct {
        uint32_t DRC_RCP_INT:1;
        uint32_t DRC_UC_INT:1;
        uint32_t DRC_Iin_current_limit_INT:1;
        uint32_t NTC_FAULT_INT:1;
        uint32_t SAFETY_TIMER_OUT_INT:1;
        uint32_t BAT_FAULT_INT:1;
        uint32_t THERMAL_SD_INT:1;
        uint32_t VIN_FAULT_INT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_INT1()
        : info(ADDR0_INT1) {}
    REG0_INT1(uint32_t _data)
        : info(_data, ADDR0_INT1) {}
};

union REG0_INT2 {
    struct {
        uint32_t:1;
        uint32_t NTC_STAT_CHANGE_INT:1;
        uint32_t BAT_SYS_PRE_INT:1;
        uint32_t PLUG_IN_INT:1;
        uint32_t PLUG_OUT_INT:1;
        uint32_t ILLEGAL_POWER_INT:1;
        uint32_t COMM_2_PWR_INT:1;
        uint32_t PWR_2_COMM_INT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_INT2()
        : info(ADDR0_INT2) {}
    REG0_INT2(uint32_t _data)
        : info(_data, ADDR0_INT2) {}
};

union REG0_INT3 {
    struct {
        uint32_t RCV_RESET_INT:1;
        uint32_t RCV_SD_INT:1;
        uint32_t RCV_UART_REQUEST_INT:1;
        uint32_t RCV_CUSTOMIZE_INT:1;
        uint32_t RCV_ACK_INT:1;
        uint32_t RCV_NACK_INT:1;
        uint32_t Liquid_Inlet_Detection_INT:1;
        uint32_t:9;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_INT3()
        : info(ADDR0_INT3) {}
    REG0_INT3(uint32_t _data)
        : info(_data, ADDR0_INT3) {}
};

union REG0_INT4 {
    struct {
        uint32_t:7;
        uint32_t MIN_UCP_INT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_INT4()
        : info(ADDR0_INT4) {}
    REG0_INT4(uint32_t _data)
        : info(_data, ADDR0_INT4) {}
};

union REG0_MASK0 {
    struct {
        uint32_t TOP_OFF_TIMER_INT_MASK:1;
        uint32_t VINDPM_INT_MASK:1;
        uint32_t DRC_STAT_INT_MASK:1;
        uint32_t THERMAL_STAT_INT_MASK:1;
        uint32_t PG_INT_MASK:1;
        uint32_t PPM_INT_MASK:1;
        uint32_t EOC_INT_MASK:1;
        uint32_t CHARGING_STATUS_INT_MASK:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_MASK0()
        : info(ADDR0_MASK0) {}
    REG0_MASK0(uint32_t _data)
        : info(_data, ADDR0_MASK0) {}
};

union REG0_MASK1 {
    struct {
        uint32_t DRC_RCP_INT_MASK:1;
        uint32_t DRC_UC_INT_MASK:1;
        uint32_t DRC_iin_Ibat_current_limit_INT_MASK:1;
        uint32_t NTC_FAULT_INT_MASK:1;
        uint32_t SAFETY_TIMER_OUT_INT_MASK:1;
        uint32_t BAT_FAULT_INT_MASK:1;
        uint32_t THERMAL_SD_INT_MASK:1;
        uint32_t VIN_FAULT_INT_MASK:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_MASK1()
        : info(ADDR0_MASK1) {}
    REG0_MASK1(uint32_t _data)
        : info(_data, ADDR0_MASK1) {}
};

union REG0_MASK2 {
    struct {
        uint32_t WD_FAULT_INT_MASK:1;
        uint32_t NTC_STAT_CHANGE_INT_MASK:1;
        uint32_t BAT_SYS_PRE_INT_MASK:1;
        uint32_t PLUG_IN_INT_MASK:1;
        uint32_t PLUG_OUT_INT_MASK:1;
        uint32_t ILLEGAL_POWER_INT_MASK:1;
        uint32_t COMM_2_PWR_INT_MASK:1;
        uint32_t PWR_2_COMM_INT_MASK:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_MASK2()
        : info(ADDR0_MASK2) {}
    REG0_MASK2(uint32_t _data)
        : info(_data, ADDR0_MASK2) {}
};

union REG0_MASK3 {
    struct {
        uint32_t RCV_RESET_INT_MASK:1;
        uint32_t RCV_SD_INT_MASK:1;
        uint32_t RCV_UART_REQUEST_INT_MASK:1;
        uint32_t RCV_CUSTOMIZE_INT_MASK:1;
        uint32_t RCV_ACK_INT_MASK:1;
        uint32_t RCV_NACK_INT_MASK:1;
        uint32_t:10;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_MASK3()
        : info(ADDR0_MASK3) {}
    REG0_MASK3(uint32_t _data)
        : info(_data, ADDR0_MASK3) {}
};

union REG0_MASK4 {
    struct {
        uint32_t:7;
        uint32_t MIN_UCP_INT_MASK:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_MASK4()
        : info(ADDR0_MASK4) {}
    REG0_MASK4(uint32_t _data)
        : info(_data, ADDR0_MASK4) {}
};

union REG0_WD_RESET {
    struct {
        uint32_t WD_RESET:1;
        uint32_t:15;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_WD_RESET()
        : info(ADDR0_WD_RESET) {}
    REG0_WD_RESET(uint32_t _data)
        : info(_data, ADDR0_WD_RESET) {}
};

union REG0_CADC_BAT_H {
    struct {
        uint32_t CADC_BAT:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_BAT_H()
        : info(ADDR0_CADC_BAT_H) {}
    REG0_CADC_BAT_H(uint32_t _data)
        : info(_data, ADDR0_CADC_BAT_H) {}
};

union REG0_CADC_BAT_L {
    struct {
        uint32_t CADC_BAT:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_BAT_L()
        : info(ADDR0_CADC_BAT_L) {}
    REG0_CADC_BAT_L(uint32_t _data)
        : info(_data, ADDR0_CADC_BAT_L) {}
};

union REG0_VADC_BAT_H {
    struct {
        uint32_t VADC_BAT:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_BAT_H()
        : info(ADDR0_VADC_BAT_H) {}
    REG0_VADC_BAT_H(uint32_t _data)
        : info(_data, ADDR0_VADC_BAT_H) {}
};

union REG0_VADC_BAT_L {
    struct {
        uint32_t VADC_BAT:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_BAT_L()
        : info(ADDR0_VADC_BAT_L) {}
    REG0_VADC_BAT_L(uint32_t _data)
        : info(_data, ADDR0_VADC_BAT_L) {}
};

union REG0_VADC_IN_H {
    struct {
        uint32_t VADC_IN:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_IN_H()
        : info(ADDR0_VADC_IN_H) {}
    REG0_VADC_IN_H(uint32_t _data)
        : info(_data, ADDR0_VADC_IN_H) {}
};

union REG0_VADC_IN_L {
    struct {
        uint32_t VADC_IN:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_IN_L()
        : info(ADDR0_VADC_IN_L) {}
    REG0_VADC_IN_L(uint32_t _data)
        : info(_data, ADDR0_VADC_IN_L) {}
};

union REG0_TADC_NTC_H {
    struct {
        uint32_t TADC_NTC:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_NTC_H()
        : info(ADDR0_TADC_NTC_H) {}
    REG0_TADC_NTC_H(uint32_t _data)
        : info(_data, ADDR0_TADC_NTC_H) {}
};

union REG0_TADC_NTC_L {
    struct {
        uint32_t TADC_NTC:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_NTC_L()
        : info(ADDR0_TADC_NTC_L) {}
    REG0_TADC_NTC_L(uint32_t _data)
        : info(_data, ADDR0_TADC_NTC_L) {}
};

union REG0_CC_CHG_H {
    struct {
        uint32_t CC_CHG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CC_CHG_H()
        : info(ADDR0_CC_CHG_H) {}
    REG0_CC_CHG_H(uint32_t _data)
        : info(_data, ADDR0_CC_CHG_H) {}
};

union REG0_CC_CHG_L {
    struct {
        uint32_t CC_CHG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CC_CHG_L()
        : info(ADDR0_CC_CHG_L) {}
    REG0_CC_CHG_L(uint32_t _data)
        : info(_data, ADDR0_CC_CHG_L) {}
};

union REG0_CC_DISCHG_H {
    struct {
        uint32_t CC_DISCHG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CC_DISCHG_H()
        : info(ADDR0_CC_DISCHG_H) {}
    REG0_CC_DISCHG_H(uint32_t _data)
        : info(_data, ADDR0_CC_DISCHG_H) {}
};

union REG0_CC_DISCHG_L {
    struct {
        uint32_t CC_DISCHG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CC_DISCHG_L()
        : info(ADDR0_CC_DISCHG_L) {}
    REG0_CC_DISCHG_L(uint32_t _data)
        : info(_data, ADDR0_CC_DISCHG_L) {}
};

union REG0_VBATADC_FIFO1_H {
    struct {
        uint32_t VBATADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO1_H()
        : info(ADDR0_VBATADC_FIFO1_H) {}
    REG0_VBATADC_FIFO1_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO1_H) {}
};

union REG0_VBATADC_FIFO1_L {
    struct {
        uint32_t VBATADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO1_L()
        : info(ADDR0_VBATADC_FIFO1_L) {}
    REG0_VBATADC_FIFO1_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO1_L) {}
};

union REG0_VBATADC_FIFO2_H {
    struct {
        uint32_t VBATADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO2_H()
        : info(ADDR0_VBATADC_FIFO2_H) {}
    REG0_VBATADC_FIFO2_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO2_H) {}
};

union REG0_VBATADC_FIFO2_L {
    struct {
        uint32_t VBATADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO2_L()
        : info(ADDR0_VBATADC_FIFO2_L) {}
    REG0_VBATADC_FIFO2_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO2_L) {}
};

union REG0_VBATADC_FIFO3_H {
    struct {
        uint32_t VBATADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO3_H()
        : info(ADDR0_VBATADC_FIFO3_H) {}
    REG0_VBATADC_FIFO3_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO3_H) {}
};

union REG0_VBATADC_FIFO3_L {
    struct {
        uint32_t VBATADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO3_L()
        : info(ADDR0_VBATADC_FIFO3_L) {}
    REG0_VBATADC_FIFO3_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO3_L) {}
};

union REG0_VBATADC_FIFO4_H {
    struct {
        uint32_t VBATADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO4_H()
        : info(ADDR0_VBATADC_FIFO4_H) {}
    REG0_VBATADC_FIFO4_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO4_H) {}
};

union REG0_VBATADC_FIFO4_L {
    struct {
        uint32_t VBATADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO4_L()
        : info(ADDR0_VBATADC_FIFO4_L) {}
    REG0_VBATADC_FIFO4_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO4_L) {}
};

union REG0_VBATADC_FIFO5_H {
    struct {
        uint32_t VBATADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO5_H()
        : info(ADDR0_VBATADC_FIFO5_H) {}
    REG0_VBATADC_FIFO5_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO5_H) {}
};

union REG0_VBATADC_FIFO5_L {
    struct {
        uint32_t VBATADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO5_L()
        : info(ADDR0_VBATADC_FIFO5_L) {}
    REG0_VBATADC_FIFO5_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO5_L) {}
};

union REG0_VBATADC_FIFO6_H {
    struct {
        uint32_t VBATADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO6_H()
        : info(ADDR0_VBATADC_FIFO6_H) {}
    REG0_VBATADC_FIFO6_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO6_H) {}
};

union REG0_VBATADC_FIFO6_L {
    struct {
        uint32_t VBATADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO6_L()
        : info(ADDR0_VBATADC_FIFO6_L) {}
    REG0_VBATADC_FIFO6_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO6_L) {}
};

union REG0_VBATADC_FIFO7_H {
    struct {
        uint32_t VBATADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO7_H()
        : info(ADDR0_VBATADC_FIFO7_H) {}
    REG0_VBATADC_FIFO7_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO7_H) {}
};

union REG0_VBATADC_FIFO7_L {
    struct {
        uint32_t VBATADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO7_L()
        : info(ADDR0_VBATADC_FIFO7_L) {}
    REG0_VBATADC_FIFO7_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO7_L) {}
};

union REG0_VBATADC_FIFO8_H {
    struct {
        uint32_t VBATADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO8_H()
        : info(ADDR0_VBATADC_FIFO8_H) {}
    REG0_VBATADC_FIFO8_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO8_H) {}
};

union REG0_VBATADC_FIFO8_L {
    struct {
        uint32_t VBATADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO8_L()
        : info(ADDR0_VBATADC_FIFO8_L) {}
    REG0_VBATADC_FIFO8_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO8_L) {}
};

union REG0_VBATADC_FIFO9_H {
    struct {
        uint32_t VBATADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO9_H()
        : info(ADDR0_VBATADC_FIFO9_H) {}
    REG0_VBATADC_FIFO9_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO9_H) {}
};

union REG0_VBATADC_FIFO9_L {
    struct {
        uint32_t VBATADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO9_L()
        : info(ADDR0_VBATADC_FIFO9_L) {}
    REG0_VBATADC_FIFO9_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO9_L) {}
};

union REG0_VBATADC_FIFO10_H {
    struct {
        uint32_t VBATADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO10_H()
        : info(ADDR0_VBATADC_FIFO10_H) {}
    REG0_VBATADC_FIFO10_H(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO10_H) {}
};

union REG0_VBATADC_FIFO10_L {
    struct {
        uint32_t VBATADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBATADC_FIFO10_L()
        : info(ADDR0_VBATADC_FIFO10_L) {}
    REG0_VBATADC_FIFO10_L(uint32_t _data)
        : info(_data, ADDR0_VBATADC_FIFO10_L) {}
};

union REG0_VINADC_FIFO1_H {
    struct {
        uint32_t VINADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO1_H()
        : info(ADDR0_VINADC_FIFO1_H) {}
    REG0_VINADC_FIFO1_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO1_H) {}
};

union REG0_VINADC_FIFO1_L {
    struct {
        uint32_t VINADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO1_L()
        : info(ADDR0_VINADC_FIFO1_L) {}
    REG0_VINADC_FIFO1_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO1_L) {}
};

union REG0_VINADC_FIFO2_H {
    struct {
        uint32_t VINADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO2_H()
        : info(ADDR0_VINADC_FIFO2_H) {}
    REG0_VINADC_FIFO2_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO2_H) {}
};

union REG0_VINADC_FIFO2_L {
    struct {
        uint32_t VINADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO2_L()
        : info(ADDR0_VINADC_FIFO2_L) {}
    REG0_VINADC_FIFO2_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO2_L) {}
};

union REG0_VINADC_FIFO3_H {
    struct {
        uint32_t VINADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO3_H()
        : info(ADDR0_VINADC_FIFO3_H) {}
    REG0_VINADC_FIFO3_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO3_H) {}
};

union REG0_VINADC_FIFO3_L {
    struct {
        uint32_t VINADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO3_L()
        : info(ADDR0_VINADC_FIFO3_L) {}
    REG0_VINADC_FIFO3_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO3_L) {}
};

union REG0_VINADC_FIFO4_H {
    struct {
        uint32_t VINADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO4_H()
        : info(ADDR0_VINADC_FIFO4_H) {}
    REG0_VINADC_FIFO4_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO4_H) {}
};

union REG0_VINADC_FIFO4_L {
    struct {
        uint32_t VINADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO4_L()
        : info(ADDR0_VINADC_FIFO4_L) {}
    REG0_VINADC_FIFO4_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO4_L) {}
};

union REG0_VINADC_FIFO5_H {
    struct {
        uint32_t VINADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO5_H()
        : info(ADDR0_VINADC_FIFO5_H) {}
    REG0_VINADC_FIFO5_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO5_H) {}
};

union REG0_VINADC_FIFO5_L {
    struct {
        uint32_t VINADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO5_L()
        : info(ADDR0_VINADC_FIFO5_L) {}
    REG0_VINADC_FIFO5_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO5_L) {}
};

union REG0_VINADC_FIFO6_H {
    struct {
        uint32_t VINADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO6_H()
        : info(ADDR0_VINADC_FIFO6_H) {}
    REG0_VINADC_FIFO6_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO6_H) {}
};

union REG0_VINADC_FIFO6_L {
    struct {
        uint32_t VINADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO6_L()
        : info(ADDR0_VINADC_FIFO6_L) {}
    REG0_VINADC_FIFO6_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO6_L) {}
};

union REG0_VINADC_FIFO7_H {
    struct {
        uint32_t VINADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO7_H()
        : info(ADDR0_VINADC_FIFO7_H) {}
    REG0_VINADC_FIFO7_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO7_H) {}
};

union REG0_VINADC_FIFO7_L {
    struct {
        uint32_t VINADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO7_L()
        : info(ADDR0_VINADC_FIFO7_L) {}
    REG0_VINADC_FIFO7_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO7_L) {}
};

union REG0_VINADC_FIFO8_H {
    struct {
        uint32_t VINADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO8_H()
        : info(ADDR0_VINADC_FIFO8_H) {}
    REG0_VINADC_FIFO8_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO8_H) {}
};

union REG0_VINADC_FIFO8_L {
    struct {
        uint32_t VINADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO8_L()
        : info(ADDR0_VINADC_FIFO8_L) {}
    REG0_VINADC_FIFO8_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO8_L) {}
};

union REG0_VINADC_FIFO9_H {
    struct {
        uint32_t VINADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO9_H()
        : info(ADDR0_VINADC_FIFO9_H) {}
    REG0_VINADC_FIFO9_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO9_H) {}
};

union REG0_VINADC_FIFO9_L {
    struct {
        uint32_t VINADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO9_L()
        : info(ADDR0_VINADC_FIFO9_L) {}
    REG0_VINADC_FIFO9_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO9_L) {}
};

union REG0_VINADC_FIFO10_H {
    struct {
        uint32_t VINADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO10_H()
        : info(ADDR0_VINADC_FIFO10_H) {}
    REG0_VINADC_FIFO10_H(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO10_H) {}
};

union REG0_VINADC_FIFO10_L {
    struct {
        uint32_t VINADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VINADC_FIFO10_L()
        : info(ADDR0_VINADC_FIFO10_L) {}
    REG0_VINADC_FIFO10_L(uint32_t _data)
        : info(_data, ADDR0_VINADC_FIFO10_L) {}
};

union REG0_CADC_FIFO1_H {
    struct {
        uint32_t CADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO1_H()
        : info(ADDR0_CADC_FIFO1_H) {}
    REG0_CADC_FIFO1_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO1_H) {}
};

union REG0_CADC_FIFO1_L {
    struct {
        uint32_t CADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO1_L()
        : info(ADDR0_CADC_FIFO1_L) {}
    REG0_CADC_FIFO1_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO1_L) {}
};

union REG0_CADC_FIFO2_H {
    struct {
        uint32_t CADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO2_H()
        : info(ADDR0_CADC_FIFO2_H) {}
    REG0_CADC_FIFO2_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO2_H) {}
};

union REG0_CADC_FIFO2_L {
    struct {
        uint32_t CADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO2_L()
        : info(ADDR0_CADC_FIFO2_L) {}
    REG0_CADC_FIFO2_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO2_L) {}
};

union REG0_CADC_FIFO3_H {
    struct {
        uint32_t CADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO3_H()
        : info(ADDR0_CADC_FIFO3_H) {}
    REG0_CADC_FIFO3_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO3_H) {}
};

union REG0_CADC_FIFO3_L {
    struct {
        uint32_t CADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO3_L()
        : info(ADDR0_CADC_FIFO3_L) {}
    REG0_CADC_FIFO3_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO3_L) {}
};

union REG0_CADC_FIFO4_H {
    struct {
        uint32_t CADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO4_H()
        : info(ADDR0_CADC_FIFO4_H) {}
    REG0_CADC_FIFO4_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO4_H) {}
};

union REG0_CADC_FIFO4_L {
    struct {
        uint32_t CADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO4_L()
        : info(ADDR0_CADC_FIFO4_L) {}
    REG0_CADC_FIFO4_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO4_L) {}
};

union REG0_CADC_FIFO5_H {
    struct {
        uint32_t CADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO5_H()
        : info(ADDR0_CADC_FIFO5_H) {}
    REG0_CADC_FIFO5_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO5_H) {}
};

union REG0_CADC_FIFO5_L {
    struct {
        uint32_t CADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO5_L()
        : info(ADDR0_CADC_FIFO5_L) {}
    REG0_CADC_FIFO5_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO5_L) {}
};

union REG0_CADC_FIFO6_H {
    struct {
        uint32_t CADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO6_H()
        : info(ADDR0_CADC_FIFO6_H) {}
    REG0_CADC_FIFO6_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO6_H) {}
};

union REG0_CADC_FIFO6_L {
    struct {
        uint32_t CADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO6_L()
        : info(ADDR0_CADC_FIFO6_L) {}
    REG0_CADC_FIFO6_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO6_L) {}
};

union REG0_CADC_FIFO7_H {
    struct {
        uint32_t CADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO7_H()
        : info(ADDR0_CADC_FIFO7_H) {}
    REG0_CADC_FIFO7_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO7_H) {}
};

union REG0_CADC_FIFO7_L {
    struct {
        uint32_t CADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO7_L()
        : info(ADDR0_CADC_FIFO7_L) {}
    REG0_CADC_FIFO7_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO7_L) {}
};

union REG0_CADC_FIFO8_H {
    struct {
        uint32_t CADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO8_H()
        : info(ADDR0_CADC_FIFO8_H) {}
    REG0_CADC_FIFO8_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO8_H) {}
};

union REG0_CADC_FIFO8_L {
    struct {
        uint32_t CADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO8_L()
        : info(ADDR0_CADC_FIFO8_L) {}
    REG0_CADC_FIFO8_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO8_L) {}
};

union REG0_CADC_FIFO9_H {
    struct {
        uint32_t CADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO9_H()
        : info(ADDR0_CADC_FIFO9_H) {}
    REG0_CADC_FIFO9_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO9_H) {}
};

union REG0_CADC_FIFO9_L {
    struct {
        uint32_t CADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO9_L()
        : info(ADDR0_CADC_FIFO9_L) {}
    REG0_CADC_FIFO9_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO9_L) {}
};

union REG0_CADC_FIFO10_H {
    struct {
        uint32_t CADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO10_H()
        : info(ADDR0_CADC_FIFO10_H) {}
    REG0_CADC_FIFO10_H(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO10_H) {}
};

union REG0_CADC_FIFO10_L {
    struct {
        uint32_t CADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_FIFO10_L()
        : info(ADDR0_CADC_FIFO10_L) {}
    REG0_CADC_FIFO10_L(uint32_t _data)
        : info(_data, ADDR0_CADC_FIFO10_L) {}
};

union REG0_TADC_FIFO1_H {
    struct {
        uint32_t TADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO1_H()
        : info(ADDR0_TADC_FIFO1_H) {}
    REG0_TADC_FIFO1_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO1_H) {}
};

union REG0_TADC_FIFO1_L {
    struct {
        uint32_t TADC_FIFO1:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO1_L()
        : info(ADDR0_TADC_FIFO1_L) {}
    REG0_TADC_FIFO1_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO1_L) {}
};

union REG0_TADC_FIFO2_H {
    struct {
        uint32_t TADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO2_H()
        : info(ADDR0_TADC_FIFO2_H) {}
    REG0_TADC_FIFO2_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO2_H) {}
};

union REG0_TADC_FIFO2_L {
    struct {
        uint32_t TADC_FIFO2:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO2_L()
        : info(ADDR0_TADC_FIFO2_L) {}
    REG0_TADC_FIFO2_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO2_L) {}
};

union REG0_TADC_FIFO3_H {
    struct {
        uint32_t TADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO3_H()
        : info(ADDR0_TADC_FIFO3_H) {}
    REG0_TADC_FIFO3_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO3_H) {}
};

union REG0_TADC_FIFO3_L {
    struct {
        uint32_t TADC_FIFO3:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO3_L()
        : info(ADDR0_TADC_FIFO3_L) {}
    REG0_TADC_FIFO3_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO3_L) {}
};

union REG0_TADC_FIFO4_H {
    struct {
        uint32_t TADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO4_H()
        : info(ADDR0_TADC_FIFO4_H) {}
    REG0_TADC_FIFO4_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO4_H) {}
};

union REG0_TADC_FIFO4_L {
    struct {
        uint32_t TADC_FIFO4:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO4_L()
        : info(ADDR0_TADC_FIFO4_L) {}
    REG0_TADC_FIFO4_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO4_L) {}
};

union REG0_TADC_FIFO5_H {
    struct {
        uint32_t TADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO5_H()
        : info(ADDR0_TADC_FIFO5_H) {}
    REG0_TADC_FIFO5_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO5_H) {}
};

union REG0_TADC_FIFO5_L {
    struct {
        uint32_t TADC_FIFO5:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO5_L()
        : info(ADDR0_TADC_FIFO5_L) {}
    REG0_TADC_FIFO5_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO5_L) {}
};

union REG0_TADC_FIFO6_H {
    struct {
        uint32_t TADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO6_H()
        : info(ADDR0_TADC_FIFO6_H) {}
    REG0_TADC_FIFO6_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO6_H) {}
};

union REG0_TADC_FIFO6_L {
    struct {
        uint32_t TADC_FIFO6:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO6_L()
        : info(ADDR0_TADC_FIFO6_L) {}
    REG0_TADC_FIFO6_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO6_L) {}
};

union REG0_TADC_FIFO7_H {
    struct {
        uint32_t TADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO7_H()
        : info(ADDR0_TADC_FIFO7_H) {}
    REG0_TADC_FIFO7_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO7_H) {}
};

union REG0_TADC_FIFO7_L {
    struct {
        uint32_t TADC_FIFO7:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO7_L()
        : info(ADDR0_TADC_FIFO7_L) {}
    REG0_TADC_FIFO7_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO7_L) {}
};

union REG0_TADC_FIFO8_H {
    struct {
        uint32_t TADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO8_H()
        : info(ADDR0_TADC_FIFO8_H) {}
    REG0_TADC_FIFO8_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO8_H) {}
};

union REG0_TADC_FIFO8_L {
    struct {
        uint32_t TADC_FIFO8:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO8_L()
        : info(ADDR0_TADC_FIFO8_L) {}
    REG0_TADC_FIFO8_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO8_L) {}
};

union REG0_TADC_FIFO9_H {
    struct {
        uint32_t TADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO9_H()
        : info(ADDR0_TADC_FIFO9_H) {}
    REG0_TADC_FIFO9_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO9_H) {}
};

union REG0_TADC_FIFO9_L {
    struct {
        uint32_t TADC_FIFO9:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO9_L()
        : info(ADDR0_TADC_FIFO9_L) {}
    REG0_TADC_FIFO9_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO9_L) {}
};

union REG0_TADC_FIFO10_H {
    struct {
        uint32_t TADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO10_H()
        : info(ADDR0_TADC_FIFO10_H) {}
    REG0_TADC_FIFO10_H(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO10_H) {}
};

union REG0_TADC_FIFO10_L {
    struct {
        uint32_t TADC_FIFO10:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TADC_FIFO10_L()
        : info(ADDR0_TADC_FIFO10_L) {}
    REG0_TADC_FIFO10_L(uint32_t _data)
        : info(_data, ADDR0_TADC_FIFO10_L) {}
};

union REG0_IC_TEMP_H {
    struct {
        uint32_t IC_TEMP:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_IC_TEMP_H()
        : info(ADDR0_IC_TEMP_H) {}
    REG0_IC_TEMP_H(uint32_t _data)
        : info(_data, ADDR0_IC_TEMP_H) {}
};

union REG0_IC_TEMP_L {
    struct {
        uint32_t IC_TEMP:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_IC_TEMP_L()
        : info(ADDR0_IC_TEMP_L) {}
    REG0_IC_TEMP_L(uint32_t _data)
        : info(_data, ADDR0_IC_TEMP_L) {}
};

union REG0_VADC_GAIN_REG_H {
    struct {
        uint32_t VADC_GAIN_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_GAIN_REG_H()
        : info(ADDR0_VADC_GAIN_REG_H) {}
    REG0_VADC_GAIN_REG_H(uint32_t _data)
        : info(_data, ADDR0_VADC_GAIN_REG_H) {}
};

union REG0_VADC_GAIN_REG_L {
    struct {
        uint32_t VADC_GAIN_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_GAIN_REG_L()
        : info(ADDR0_VADC_GAIN_REG_L) {}
    REG0_VADC_GAIN_REG_L(uint32_t _data)
        : info(_data, ADDR0_VADC_GAIN_REG_L) {}
};

union REG0_VADC_OFFSET_REG_H {
    struct {
        uint32_t VADC_OFFSET_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_OFFSET_REG_H()
        : info(ADDR0_VADC_OFFSET_REG_H) {}
    REG0_VADC_OFFSET_REG_H(uint32_t _data)
        : info(_data, ADDR0_VADC_OFFSET_REG_H) {}
};

union REG0_VADC_OFFSET_REG_L {
    struct {
        uint32_t VADC_OFFSET_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VADC_OFFSET_REG_L()
        : info(ADDR0_VADC_OFFSET_REG_L) {}
    REG0_VADC_OFFSET_REG_L(uint32_t _data)
        : info(_data, ADDR0_VADC_OFFSET_REG_L) {}
};

union REG0_CADC_GAIN_REG_H {
    struct {
        uint32_t CADC_GAIN_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_GAIN_REG_H()
        : info(ADDR0_CADC_GAIN_REG_H) {}
    REG0_CADC_GAIN_REG_H(uint32_t _data)
        : info(_data, ADDR0_CADC_GAIN_REG_H) {}
};

union REG0_CADC_GAIN_REG_L {
    struct {
        uint32_t CADC_GAIN_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_GAIN_REG_L()
        : info(ADDR0_CADC_GAIN_REG_L) {}
    REG0_CADC_GAIN_REG_L(uint32_t _data)
        : info(_data, ADDR0_CADC_GAIN_REG_L) {}
};

union REG0_CADC_OFFSET_REG_H {
    struct {
        uint32_t CADC_OFFSET_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_OFFSET_REG_H()
        : info(ADDR0_CADC_OFFSET_REG_H) {}
    REG0_CADC_OFFSET_REG_H(uint32_t _data)
        : info(_data, ADDR0_CADC_OFFSET_REG_H) {}
};

union REG0_CADC_OFFSET_REG_L {
    struct {
        uint32_t CADC_OFFSET_REG:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CADC_OFFSET_REG_L()
        : info(ADDR0_CADC_OFFSET_REG_L) {}
    REG0_CADC_OFFSET_REG_L(uint32_t _data)
        : info(_data, ADDR0_CADC_OFFSET_REG_L) {}
};

union REG0_TEMP_HI_THRES_SET {
    struct {
        uint32_t EMP_HI_THRES_SET:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TEMP_HI_THRES_SET()
        : info(ADDR0_TEMP_HI_THRES_SET) {}
    REG0_TEMP_HI_THRES_SET(uint32_t _data)
        : info(_data, ADDR0_TEMP_HI_THRES_SET) {}
};

union REG0_TEMP_HI_THRES_CLEAR {
    struct {
        uint32_t TEMP_HI_THRES_CLEAR:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TEMP_HI_THRES_CLEAR()
        : info(ADDR0_TEMP_HI_THRES_CLEAR) {}
    REG0_TEMP_HI_THRES_CLEAR(uint32_t _data)
        : info(_data, ADDR0_TEMP_HI_THRES_CLEAR) {}
};

union REG0_TEMP_LOW_THRES_SET {
    struct {
        uint32_t TEMP_LOW_THRES_SET:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TEMP_LOW_THRES_SET()
        : info(ADDR0_TEMP_LOW_THRES_SET) {}
    REG0_TEMP_LOW_THRES_SET(uint32_t _data)
        : info(_data, ADDR0_TEMP_LOW_THRES_SET) {}
};

union REG0_TEMP_LOW_THRES_CLEAR {
    struct {
        uint32_t TEMP_LOW_THRES_CLEAR:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_TEMP_LOW_THRES_CLEAR()
        : info(ADDR0_TEMP_LOW_THRES_CLEAR) {}
    REG0_TEMP_LOW_THRES_CLEAR(uint32_t _data)
        : info(_data, ADDR0_TEMP_LOW_THRES_CLEAR) {}
};

union REG0_VBAT_OVP_THRES_SET {
    struct {
        uint32_t VBAT_OVP_THRES_SET:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBAT_OVP_THRES_SET()
        : info(ADDR0_VBAT_OVP_THRES_SET) {}
    REG0_VBAT_OVP_THRES_SET(uint32_t _data)
        : info(_data, ADDR0_VBAT_OVP_THRES_SET) {}
};

union REG0_VBAT_OVP_THRES_CLEAR {
    struct {
        uint32_t VBAT_OVP_THRES_CLEAR:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBAT_OVP_THRES_CLEAR()
        : info(ADDR0_VBAT_OVP_THRES_CLEAR) {}
    REG0_VBAT_OVP_THRES_CLEAR(uint32_t _data)
        : info(_data, ADDR0_VBAT_OVP_THRES_CLEAR) {}
};

union REG0_VBAT_UVP_THRES_SET {
    struct {
        uint32_t VBAT_UVP_THRES_SET:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBAT_UVP_THRES_SET()
        : info(ADDR0_VBAT_UVP_THRES_SET) {}
    REG0_VBAT_UVP_THRES_SET(uint32_t _data)
        : info(_data, ADDR0_VBAT_UVP_THRES_SET) {}
};

union REG0_VBAT_UVP_THRES_CLEAR {
    struct {
        uint32_t VBAT_UVP_THRES_CLEAR:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_VBAT_UVP_THRES_CLEAR()
        : info(ADDR0_VBAT_UVP_THRES_CLEAR) {}
    REG0_VBAT_UVP_THRES_CLEAR(uint32_t _data)
        : info(_data, ADDR0_VBAT_UVP_THRES_CLEAR) {}
};

union REG0_AFE_TSHIPPING_SET {
    struct {
        uint32_t AFE_TSHIPPING_SET:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_TSHIPPING_SET()
        : info(ADDR0_AFE_TSHIPPING_SET) {}
    REG0_AFE_TSHIPPING_SET(uint32_t _data)
        : info(_data, ADDR0_AFE_TSHIPPING_SET) {}
};

union REG0_CC_MAX_THRESHOLD_SET {
    struct {
        uint32_t CC_MAX_THRESHOLD:8;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_CC_MAX_THRESHOLD_SET()
        : info(ADDR0_CC_MAX_THRESHOLD_SET) {}
    REG0_CC_MAX_THRESHOLD_SET(uint32_t _data)
        : info(_data, ADDR0_CC_MAX_THRESHOLD_SET) {}
};

union REG0_AFE_INTS1 {
    struct {
        uint32_t:1;
        uint32_t CC_OVFLOW_INT:1;
        uint32_t:1;
        uint32_t IC_TEMP_INT:1;
        uint32_t VBAT_UVP_INT:1;
        uint32_t VBAT_OVP_INT:1;
        uint32_t TEMP_LOW_INT:1;
        uint32_t TEMP_HI_INT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_INTS1()
        : info(ADDR0_AFE_INTS1) {}
    REG0_AFE_INTS1(uint32_t _data)
        : info(_data, ADDR0_AFE_INTS1) {}
};

union REG0_AFE_INTS2 {
    struct {
        uint32_t:16;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_INTS2()
        : info(ADDR0_AFE_INTS2) {}
    REG0_AFE_INTS2(uint32_t _data)
        : info(_data, ADDR0_AFE_INTS2) {}
};

union REG0_AFE_STATS1 {
    struct {
        uint32_t BAT_STAT:1;
        uint32_t RESET_FLAG_STAT:1;
        uint32_t BAT_PRES_STAT:1;
        uint32_t CALIBRATION_STAT:1;
        uint32_t SHIPPING_STAT:1;
        uint32_t UltraLowPower_STAT:1;
        uint32_t LowPower_STAT:1;
        uint32_t ACT_STAT:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_STATS1()
        : info(ADDR0_AFE_STATS1) {}
    REG0_AFE_STATS1(uint32_t _data)
        : info(_data, ADDR0_AFE_STATS1) {}
};

union REG0_AFE_STATS2 {
    struct {
        uint32_t:16;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_STATS2()
        : info(ADDR0_AFE_STATS2) {}
    REG0_AFE_STATS2(uint32_t _data)
        : info(_data, ADDR0_AFE_STATS2) {}
};

union REG0_AFE_EN_CTL1 {
    struct {
        uint32_t EXIT_UltraLowPower_EN:1;
        uint32_t ENTER_UltraLowPower_EN:1;
        uint32_t EXIT_LowPower_EN:1;
        uint32_t ENTER_LowPower_EN:1;
        uint32_t EXIT_ACT_EN:1;
        uint32_t ENTER_ACT_EN:1;
        uint32_t VADC_CALIBRATION_EN:1;
        uint32_t CADC_CALIBRATION_EN:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_EN_CTL1()
        : info(ADDR0_AFE_EN_CTL1) {}
    REG0_AFE_EN_CTL1(uint32_t _data)
        : info(_data, ADDR0_AFE_EN_CTL1) {}
};

union REG0_AFE_EN_CTL2 {
    struct {
        uint32_t AFE_EN:1;
        uint32_t VIT_RESET_EN:1;
        uint32_t AFE_RESET_EN:1;
        uint32_t CC_RESET_EN:1;
        uint32_t EXIT_SHIPPING_EN:1;
        uint32_t ENTER_SHIPPING_EN:1;
        uint32_t EXIT_CALIBRATION_EN:1;
        uint32_t ENTER_CALIBRATION_EN:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_EN_CTL2()
        : info(ADDR0_AFE_EN_CTL2) {}
    REG0_AFE_EN_CTL2(uint32_t _data)
        : info(_data, ADDR0_AFE_EN_CTL2) {}
};

union REG0_AFE_EN_CTL3 {
    struct {
        uint32_t BAT_PRES_EN:1;
        uint32_t CC_SAMPLE_EN:1;
        uint32_t IC_TEMP_SAMPLE_EN:1;
        uint32_t TADC_NTC_SAMPLE_EN:1;
        uint32_t CADC_SAMPLE_EN:1;
        uint32_t VADC_SAMPLE_EN:1;
        uint32_t BAT_RealtimePRES_EN:1;
        uint32_t AFE_24Hours_EN:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_EN_CTL3()
        : info(ADDR0_AFE_EN_CTL3) {}
    REG0_AFE_EN_CTL3(uint32_t _data)
        : info(_data, ADDR0_AFE_EN_CTL3) {}
};

union REG0_AFE_MASK {
    struct {
        uint32_t:1;
        uint32_t CC_OVFLOW_INT_MASK:1;
        uint32_t:1;
        uint32_t IC_TEMP_INT_MASK:1;
        uint32_t:2;
        uint32_t TEMP_LOW_INT_MASK:1;
        uint32_t TEMP_HI_INT_MASK:1;
        uint32_t:8;
        uint32_t:8;
        uint32_t:16;
        uint32_t:32;
    };
    RegInfo info;
    REG0_AFE_MASK()
        : info(ADDR0_AFE_MASK) {}
    REG0_AFE_MASK(uint32_t _data)
        : info(_data, ADDR0_AFE_MASK) {}
};

#endif