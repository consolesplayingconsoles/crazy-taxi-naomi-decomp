/* Straight-line functions with calls and guards (batch gen_ew): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_0c07e860(int);
int nlLoadDummyTexture(void);
int FUN_0c060960(int a4, int a5, int a6, int a7);

int FUN_0c060960(int a4, int a5, int a6, int a7)
{
    register float u4;
    register int t2;
    register int t7;
    register int t0;
    register int t11;
    register int t53;

    t0 = (((struct o4_int *)0xC2A95A8)->v);
    t2 = (((t0 + a5) + a6) + a7);
    if (((((struct o0_int *)0xC2A95A8)->v)) == 3) {
        t2 = (((((t0 + a5) + a6) + a7) + a4) + ((((t0 + a5) + a6) + a7) + a4));
    }
    (((struct o0_uint *)0xC2A9568)->v) = t2;
    u4 = *(float *)0xC060ADC;
    if (((((struct o0_int *)0xC2A95A8)->v)) == 3) {
        t7 = (int)((unsigned int)((int)((unsigned int)t2 + (unsigned int)0x0)) + ((((int)0x0 > (int)t2)) ? 1u : 0u));
        (((struct o4_float *)0xC2A9568)->v) = (((float)a4 * u4) / (float)(t7 >> 1));
        (((struct o8_float *)0xC2A9568)->v) = (((float)a5 * u4) / (float)(t7 >> 1));
        (((struct oC_float *)0xC2A9568)->v) = (((float)a6 * u4) / (float)(t7 >> 1));
        (((struct o10_float *)0xC2A9568)->v) = (((float)a7 * u4) / (float)(t7 >> 1));
        (((struct o14_float *)0xC2A9568)->v) = (((float)((((struct o4_int *)0xC2A95A8)->v)) * u4) / (float)(t7 >> 1));
    } else {
        t11 = (((struct o34_int *)0xC2A9568)->v);
        if (t11 == 32) {
            (((struct o4_float *)0xC2A9568)->v) = 0.0f;
            (((struct o8_float *)0xC2A9568)->v) = (((float)a5 * u4) / (float)t2);
            (((struct oC_float *)0xC2A9568)->v) = (((float)a6 * u4) / (float)t2);
            (((struct o10_float *)0xC2A9568)->v) = (((float)a7 * u4) / (float)t2);
            (((struct o14_float *)0xC2A9568)->v) = (((float)((((struct o4_int *)0xC2A95A8)->v)) * u4) / (float)t2);
        } else {
            if (t11 == 34) {
                (((struct o4_float *)0xC2A9568)->v) = (((float)a4 * u4) / (float)t2);
                (((struct o8_float *)0xC2A9568)->v) = (((float)a5 * u4) / (float)t2);
                (((struct oC_float *)0xC2A9568)->v) = 0.0f;
                (((struct o10_float *)0xC2A9568)->v) = (((float)a7 * u4) / (float)t2);
                (((struct o14_float *)0xC2A9568)->v) = (((float)((((struct o4_int *)0xC2A95A8)->v)) * u4) / (float)t2);
            } else {
                if (((((struct o34_int *)0xC2A9568)->v)) == 36) {
                    (((struct o4_float *)0xC2A9568)->v) = (((float)a4 * u4) / (float)t2);
                    (((struct o8_float *)0xC2A9568)->v) = (((float)a5 * u4) / (float)t2);
                    (((struct oC_float *)0xC2A9568)->v) = (((float)a6 * u4) / (float)t2);
                    (((struct o10_float *)0xC2A9568)->v) = (((float)a7 * u4) / (float)t2);
                    (((struct o14_float *)0xC2A9568)->v) = 0.0f;
                }
            }
        }
    }
    t53 = FUN_0c07e860(0xC2A9540);
    if ((*(int *)0xC2A9624) == 0) {
        nlLoadDummyTexture();
        *(unsigned int *)0xC2A9624 = 0x1;
    }
    return t53;
}
