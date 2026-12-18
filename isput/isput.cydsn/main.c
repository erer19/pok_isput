#include "project.h"

#define BIT_LT  (1u << 0)
#define BIT_EQ  (1u << 1)
#define BIT_GT  (1u << 2)

int test_74hc85(void) {
    for (uint8 casc = 0; casc < 8; casc++) {
        uint8 i_lt = (casc & BIT_LT) != 0;
        uint8 i_eq = (casc & BIT_EQ) != 0;
        uint8 i_gt = (casc & BIT_GT) != 0;

        CASC_OUT_Write(casc);

        for (uint8 b = 0; b < 16; b++) {
            B_OUT_Write(b);

            for (uint8 a = 0; a < 16; a++) {
                A_OUT_Write(a);
                CyDelayUs(1);

                uint8 expected = 0;
                if (a > b) {
                    expected = BIT_GT;
                } else if (a < b) {
                    expected = BIT_LT;
                } else {
                    if (i_eq)           expected |= BIT_EQ;
                    if (!i_lt && !i_eq) expected |= BIT_GT;
                    if (!i_gt && !i_eq) expected |= BIT_LT;
                }

                uint8 actual = CMP_IN_Read();
                if (actual != expected) {
                    return 0;
                }
            }
        }
    }

    return 1;
}

int main(void) {
    for (;;) {
        if (test_74hc85()) {
            LED_OK_Write(0u);
            LED_ERR_Write(1u);
        } else {
            LED_OK_Write(1u);
            LED_ERR_Write(0u);
        }

        CyDelay(100);
    }
}