/* Straight-line functions with calls and guards (batch gen_fs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_0c045d8c(void);
int Put_Remain_Time_Frame(void);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlSprPut(int);
int Put_Remain_Time_Add(void);
int ResetFadeColor(void);
int Voice_ShutUp(int);
int nlObjPutSetFadeColor(float, float, float);
int Put_Remain_Time(void);

int Put_Remain_Time(void)
{
    int stk[4];
    register int t18;
    register int t86;
    register int t116;
    register int t23;
    register int t92;
    register int t9;
    register int t25;
    register int t35;
    register int t89;
    register int t8;
    register int t20;
    register float u54;
    register int t91;
    register int t85;
    register int t88;
    register int t83;

    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(signed char *)0xC14C188);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (*(signed char *)0xC14C189);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x2)) = (*(signed char *)0xC14C18A);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = (*(signed char *)0xC14C18B);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x4)) = (*(signed char *)0xC14C18C);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x5)) = (*(signed char *)0xC14C18D);
    Put_Remain_Time_Add();
    t8 = *(int *)(((*(int *)0xC2A5D5C) + 0x0));
    t9 = (int)((int)t8 / (int)0x3C);
    if (t8 == 0x293) {
        Voice_ShutUp(0x0);
        Voice_Request(0xC19A168, 0x0, 0x7F, 0x0);
    }
    t18 = t9;
    if ((int)t9 > (int)0x3E7) {
        t18 = 0x3E7;
    }
    t23 = 0x0;
    t25 = t18;
    if ((int)t9 >= (int)0x64) {
        t20 = (int)((int)t18 / (int)0x64);
        t23 = t20;
        t25 = (t18 - (t20 * 0x64));
    }
    *(unsigned int *)(((int)stk + 0)) = ((int)((int)t25 / (int)0xA));
    *(unsigned int *)(((int)stk + 4)) = ((int)((int)t25 % (int)0xA));
    FUN_0c045d8c();
    (((struct o34_uint *)0xC2A5494)->v) = 0x200E;
    (((struct o24_float *)0xC2A5494)->v) = 1.0f;
    (((struct o14_float *)0xC2A5494)->v) = 1.0f;
    (((struct o28_uint *)0xC2A5494)->v) = 0x0;
    if (((*(int *)0xC2A5F9C) != 1) && (((int)t18 < (int)0xB) && ((int)t18 >= (int)0x1))) {
        t35 = *(int *)0xC2A5DB4;
        if ((((int)t35 < (int)0xA) && (((int)t18 < (int)0xB) && ((int)t18 > (int)0x6))) || ((((int)t35 < (int)0x7) && (((int)t18 < (int)0x7) && ((int)t18 > (int)0x3))) || (((int)t35 < (int)0x5) && (((int)t18 < (int)0x4) && ((int)t18 > 0))))) {
            nlObjPutSetFadeColor(1.0f, 0.0f, 0.0f);
            (((struct o4_float *)0xC2A5494)->v) = 32.0f;
            (((struct o8_float *)0xC2A5494)->v) = 84.0f;
            if (t23 != 0) {
                (((struct o0_uint *)0xC2A5494)->v) = (*(int *)((0xC14C4E0 + (t23 << 2))));
                nlSprPut(0xC2A5494);
            }
            (((struct o0_uint *)0xC2A5494)->v) = (*(int *)((0xC14C4E0 + ((*(int *)(((int)stk + 0))) << 2))));
            (((struct o4_float *)0xC2A5494)->v) = ((((struct o0_float *)0xC045DD8)->v));
            nlSprPut(0xC2A5494);
            (((struct o0_uint *)0xC2A5494)->v) = (*(int *)((0xC14C4E0 + ((*(int *)(((int)stk + 4))) << 2))));
            (((struct o4_float *)0xC2A5494)->v) = ((((struct o4_float *)0xC045DD8)->v));
            nlSprPut(0xC2A5494);
        }
    } else {
        u54 = 1.0f;
        if ((int)t18 < (int)0xB) {
            u54 = 0.0f;
        }
        nlObjPutSetFadeColor(1.0f, u54, 0.0f);
        (((struct o4_float *)0xC2A5494)->v) = 32.0f;
        (((struct o8_float *)0xC2A5494)->v) = 84.0f;
        if (t23 != 0) {
            (((struct o0_uint *)0xC2A5494)->v) = (*(int *)((0xC14C4E0 + (t23 << 2))));
            nlSprPut(0xC2A5494);
        }
        (((struct o0_uint *)0xC2A5494)->v) = (*(int *)((0xC14C4E0 + ((*(int *)(((int)stk + 0))) << 2))));
        (((struct o4_float *)0xC2A5494)->v) = ((((struct o0_float *)0xC045DD8)->v));
        nlSprPut(0xC2A5494);
        (((struct o0_uint *)0xC2A5494)->v) = (*(int *)((0xC14C4E0 + ((*(int *)(((int)stk + 4))) << 2))));
        (((struct o4_float *)0xC2A5494)->v) = ((((struct o4_float *)0xC045DD8)->v));
        nlSprPut(0xC2A5494);
    }
    if ((int)t18 < (int)0xB) {
        nlObjPutSetFadeColor(1.0f, 0.0f, 0.0f);
    }
    Put_Remain_Time_Frame();
    t83 = ResetFadeColor();
    t86 = 0;
    if ((int)(*(int *)0xC2A5DB4) > (int)0x14) {
        if (((int)t18 < (int)0xB) && ((int)t18 > (int)0x6)) {
            t92 = 0xB;
            t86 = 2;
        } else {
            t85 = 0xB;
            t86 = 1;
        }
    } else {
        t85 = t83;
        t86 = 1;
    }
    if (t86 == 1) {
        t89 = 0;
        if ((int)(*(int *)0xC2A5DB4) > (int)0xF) {
            if (((int)t18 < (int)0x7) && ((int)t18 > (int)0x3)) {
                t92 = 0x7;
                t86 = 2;
            } else {
                t88 = 0x7;
                t89 = 1;
            }
        } else {
            t88 = t85;
            t89 = 1;
        }
        if (t89) {
            t91 = t88;
            if ((int)(*(int *)0xC2A5DB4) > (int)0xA) {
                if (((int)t18 < (int)0x4) && ((int)t18 > 0)) {
                    t92 = 0x4;
                    t86 = 2;
                }
                t91 = 0x4;
            }
        }
    }
    if (t86 == 2) {
        t116 = t92;
        if ((*(int *)0xC2A5F9C) == 0) {
            t116 = t92;
            if ((int)t18 < (int)0xB) {
                t116 = 0x6;
                if ((int)t18 > (int)0x6) {
                    t116 = (Sound_Request(0x1B05A9, 0x0));
                }
            }
            if (((int)t18 < (int)0x7) && ((int)t18 > (int)0x3)) {
                t116 = (Sound_Request(0x1B05A9, 0x0));
            }
            if (((int)t18 < (int)0x4) && ((int)t18 > 0)) {
                t116 = (Sound_Request(0x1B05A9, 0x0));
            }
        }
        *(unsigned int *)0xC2A5DB4 = 0x0;
    } else {
        t116 = t91;
    }
    *(unsigned int *)0xC2A5DB4 = ((*(int *)0xC2A5DB4) + 0x1);
    return t116;
}
