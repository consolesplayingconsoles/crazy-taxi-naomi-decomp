/* Straight-line functions with calls and guards (batch gen_fn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_short { char p[0x8]; short v; };
struct oC_short { char p[0xC]; short v; };
int nlObjPut(int);
int ResetFadeColor(void);
int dbg_set_cursor_cell(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlScale(float, float, float);
int nlTranslate(float, float, float);
int nlTranslateNV(int);
int nlTranslateV(int);
int FUN_0c03d58a(int a4);

int FUN_0c03d58a(int a4)
{
    int stk[8];
    register int t87;
    register int t84;
    register int t85;
    register int t90;
    register int t32;
    register int t89;
    register int t38;
    register int t68;
    register int t10;
    register int t15;
    register int t18;
    register int t20;
    register int t25;
    register int t28;
    register int t43;
    register int t47;
    int t88;
    register int t52;
    register int t54;
    register int t58;
    register int t63;
    register int t76;
    register int t131;
    register int t134;
    register int t136;
    int t11;
    int t16;
    int t21;
    int t26;
    register int t139;
    int t44;
    int t49;
    int t55;
    int t60;
    register int t141;
    register int t126;
    register int t128;
    register int t97;
    register int t99;
    register int t123;
    register int t110;
    register int t143;
    register int t86;
    int t111;
    register int t112;

    if (a4 == 0) {
        (((struct o4_uint *)0xC2A3304)->v) = 0x0;
        (((struct o0_uint *)0xC2A3304)->v) = 0x0;
    } else {
        if ((int)(*(int *)0xC2A1EB4) < (int)0x1E) {
            t10 = (((struct oC_short *)0xC288B74)->v);
            t15 = 0x0;
            if (((0x20 & (unsigned short)t10) != 0) && (t11 = (((struct o0_int *)0xC2A3304)->v), (int)t11 < (int)0x123)) {
                t15 = 0x1;
            }
            t18 = 0x0;
            if (((0x10 & (unsigned short)t10) != 0) && (t16 = (((struct o0_int *)0xC2A3304)->v), (int)t16 > 0)) {
                t18 = 0x1;
            }
            t32 = (((((struct o0_int *)0xC2A3304)->v)) + (t15 - t18));
        } else {
            t20 = (((struct o8_short *)0xC288B74)->v);
            t25 = 0x0;
            if (((0x20 & (unsigned short)t20) != 0) && (t21 = (((struct o0_int *)0xC2A3304)->v), (int)t21 < (int)0x123)) {
                t25 = 0x1;
            }
            t28 = 0x0;
            if (((0x10 & (unsigned short)t20) != 0) && (t26 = (((struct o0_int *)0xC2A3304)->v), (int)t26 > 0)) {
                t28 = 0x1;
            }
            t32 = (((((struct o0_int *)0xC2A3304)->v)) + (t25 - t28));
        }
        (((struct o0_uint *)0xC2A3304)->v) = t32;
        *(unsigned int *)(((int)stk + 24)) = (*(int *)((((((t32 << 1) + t32) << 2) + 0xC14640C) + 0x0)));
        t38 = *(int *)((((((t32 << 1) + t32) << 2) + 0xC14640C) + 0x4));
        if ((int)(*(int *)0xC2A1EB4) < (int)0x1E) {
            t43 = (((struct oC_short *)0xC288B74)->v);
            t47 = 0x0;
            if (((0x4 & (unsigned short)t43) != 0) && (t44 = (((struct o4_int *)0xC2A3304)->v), (int)t44 < (int)(t38 - 1))) {
                t47 = 0x1;
            }
            t52 = 0x0;
            if (((0x8 & (unsigned short)t43) != 0) && (t49 = (((struct o4_int *)0xC2A3304)->v), (int)t49 > 0)) {
                t52 = 0x1;
            }
            t68 = (((((struct o4_int *)0xC2A3304)->v)) + (t47 - t52));
        } else {
            t54 = (((struct o8_short *)0xC288B74)->v);
            t58 = 0x0;
            if (((0x4 & (unsigned short)t54) != 0) && (t55 = (((struct o4_int *)0xC2A3304)->v), (int)t55 < (int)(t38 - 1))) {
                t58 = 0x1;
            }
            t63 = 0x0;
            if (((0x8 & (unsigned short)t54) != 0) && (t60 = (((struct o4_int *)0xC2A3304)->v), (int)t60 > 0)) {
                t63 = 0x1;
            }
            t68 = (((((struct o4_int *)0xC2A3304)->v)) + (t58 - t63));
        }
        (((struct o4_uint *)0xC2A3304)->v) = t68;
        (((struct o4_uint *)0xC2A3304)->v) = ((int)((int)t68 % (int)t38));
        nlPushUnitMatrix();
        nlTranslate(0.0f, 0.0f, -10.0f);
        nlRotateAX(0x4000);
        if (((unsigned short)((((struct o0_short *)0xC288B74)->v)) & 128) != 0) {
            nlScale(0.0014999999f, 0.0014999999f, 0.0014999999f);
            t76 = (((struct o4_int *)0xC2A3304)->v);
            nlTranslateNV(((((t76 << 1) + t76) << 2) + (*(int *)(((int)stk + 24)))));
        } else {
            nlScale(0.00039999999f, 0.00039999999f, 0.00039999999f);
        }
        *(unsigned int *)(((int)stk + 28)) = 0xC288B74;
        t84 = 0xC03D788;
        t87 = t86;
        t88 = 0x0;
        t90 = 0xC288B74;
        for (;;) {
            if ((int)t88 >= (int)0x124) {
                break;
            }
            t87 = ((((struct o0_int *)0xC2A3304)->v));
            t85 = 0x3;
            if (((int)t87 < (int)t85) && (t88 != t87)) {
                t126 = t85;
                t128 = t87;
            } else {
                t85 = 0xC14640C;
                *(unsigned int *)(((int)stk + 24)) = (*(int *)((((((t88 << 1) + t88) << 2) + t85) + 0x0)));
                t89 = (*(int *)((((((t88 << 1) + t88) << 2) + t85) + 0x4)));
                if (t88 == t87) {
                    t84 = (nlObjPutSetFadeColor(1.0f, 0.0f, 0.0f));
                } else {
                    t97 = t85;
                    t99 = t87;
                }
                t85 = t97;
                t87 = t99;
                t90 = 0x0;
                if ((int)t89 > 0) {
                    for (;;) {
                        t85 = 0xC063E00;
                        t87 = 0x0;
                        t84 = (nlPushMatrix(t87));
                        t87 = t90;
                        t87 = (t87 << 1);
                        t87 = (t87 + t90);
                        t87 = (t87 << 2);
                        t85 = (*(int *)(((int)stk + 24)));
                        t87 = (t87 + t85);
                        t84 = (nlTranslateV(t87));
                        t84 = (nlScale(5.0f, 5.0f, 5.0f));
                        t85 = 0xC065710;
                        t87 = 0xD0EC8B8;
                        t84 = (nlObjPut(t87));
                        t84 = (*(int *)(((int)stk + 28)));
                        t84 = (*(short *)((t84 + 0x0)));
                        t84 = (unsigned short)t84;
                        if (((t84 & 128) == 0) && ((t110 = (((struct o4_int *)0xC2A3304)->v), t85 = t110, t90 == t85) && (t111 = *(int *)0xC288BE8, t112 = ((t84 & 128) == 0), t84 = t111, (t84 & 24) == 0))) {
                            t85 = 0xC064560;
                            t84 = (nlTranslate(0.0f, 0.099999994f, 0.0f));
                            t84 = (nlScale((1.0f + 1.0f), (1.0f + 1.0f), (1.0f + 1.0f)));
                            t87 = 0xD0EC8B8;
                            t84 = (nlObjPut(t87));
                        }
                        t85 = 0xC063DB0;
                        t87 = 0x1;
                        t84 = (nlPopMatrix(t87));
                        if ((int)t89 > (int)0xBB8) {
                            t90 = (t90 + 0x2);
                        }
                        if ((int)t89 > (int)0x7D0) {
                            t90 = (t90 + 0x2);
                        }
                        if ((int)t89 > (int)0x3E8) {
                            t90 = (t90 + 0x2);
                        }
                        if ((int)t89 > (int)0x1F4) {
                            t90 = (t90 + 0x2);
                        }
                        t90 = (t90 + 0x5);
                        if ((int)t90 >= (int)t89) {
                            break;
                        }
                    }
                } else {
                    t123 = t87;
                }
                t85 = 0xC02D7B6;
                t87 = t123;
                t84 = (ResetFadeColor());
            }
            t88 = (t88 + 0x1);
            t85 = t126;
            t87 = t128;
        }
        nlPopMatrix(0x1);
        dbg_set_cursor_cell(0x1E, 0x28);
        t131 = (((struct o0_int *)0xC2A3304)->v);
        *(int *)((int)stk + 20) = ((((t131 << 2) << 2) << 1) + 0xC0F1470);
        t134 = ((((struct o0_int *)0xC2A3304)->v));
        *(int *)((int)stk + 16) = t134;
        *(int *)((int)stk + 12) = 0xC0F3960;
        nlPrintf(0xC0F3960, t134, ((((t131 << 2) << 2) << 1) + 0xC0F1470));
        t136 = (((struct o0_int *)0xC2A3304)->v);
        t139 = (*(int *)(((((t136 << 1) + t136) << 2) + 0xC146410)));
        *(int *)((int)stk + 8) = t139;
        t141 = ((((struct o4_int *)0xC2A3304)->v));
        *(int *)((int)stk + 4) = t141;
        *(int *)((int)stk + 0) = 0xC0F3970;
        return (nlPrintf(0xC0F3970, t141, t139));
    }
    return t143;
}
