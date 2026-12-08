/* Straight-line functions with calls and guards (batch gen_ek): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int kmiFatalErrorEntry(int, int, int, int);
int FUN_0c08835c(int, int, int);
int kmiDMAtoTARequest(int, int, int, int, int);
int FUN_0c10aa20(void);
int FUN_0c10aa80(int);
int FUN_0c10c760(Stk63);
extern void _builtin_prefetch(void *);
int kmiReadRegister(int);
int kmiReqRestOfDMA(int);
int kmiWriteRegister_0c08ada4(int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int memcpy4(int, int, int);
int FUN_0c080c20(int a4, int a5, int a6, int a7);
int kmiVQallocFB(int a4, int a5, int a6, int a7, int a8, int a9);
int kmSetVertexRenderState(int a4, int a5, float f4);
int FUN_0c08a964(void);

int FUN_0c080c20(int a4, int a5, int a6, int a7)
{
    int stk[9];

    register int v0_4;
    register int v0_0;
    register int v0_3;
    register int R12;
    register int R11;
    int R14;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_1;
    register int v0_2;
    register int R9;
    register int R10;
    register int v0_8;
    register int R8;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    v0_3 = R12;
    *(int *)((int)stk + 32) = v0_3;
    v0_5 = R11;
    *(int *)((int)stk + 28) = v0_5;
    v0_6 = R10;
    *(int *)((int)stk + 24) = v0_6;
    v0_7 = R9;
    *(int *)((int)stk + 20) = v0_7;
    v0_8 = R8;
    *(int *)((int)stk + 16) = v0_8;
    v0_4 = (*(int *)0xC1B1608) == 0;
    *(unsigned int *)(((int)stk + 20)) = v0_3;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 4)) = v0_8;
    v0_3 = (0x0);
    R14 = (0x1);
    if (v0_4) goto L_C080C42;
    L_C080D6A:;
    (((struct o2C_uint *)0xC1FF40C)->v) = v0_3;
    v0_4 = ((((struct o30_int *)0xC1FF40C)->v)) == 0;
    R12 = (v0_3);
    if (v0_4) goto L_C080DA0;
    L_C080D78:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), v0_0, v0_1, v0_2, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_4 = (unsigned int)((((struct o2C_int *)0xC1FF40C)->v)) <= (unsigned int)((((((struct o20_int *)0xC1FF2D8)->v)) + ((((struct o1C_int *)0xC1FF2D8)->v))) + 0x1);
    if (v0_4) goto L_C080D98;
    R12 = (R14);
    L_C080DA0:;
    if ((R12 == 0)) goto L_C080E32;
    (((struct o0_uint *)0xC1FF2D8)->v) = v0_3;
    (((struct o2C_uint *)0xC1FF40C)->v) = v0_3;
    v0_4 = ((((struct o30_int *)0xC1FF40C)->v)) == 0;
    R12 = (v0_3);
    if (v0_4) goto L_C080E28;
    R11 = (0x14);
    L_C080DB8:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), v0_0, v0_1, v0_2, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_4 = (unsigned int)((((struct o2C_int *)0xC1FF40C)->v)) <= (unsigned int)R11;
    if (v0_4) goto L_C080E20;
    R12 = (R14);
    L_C080E28:;
    if ((R12 == 0)) goto L_C080E32;
    kmiFatalErrorEntry(0x4, v0_0, v0_1, v0_2);
    L_C080E32:;
    (((struct o18_uint *)0xC1FF40C)->v) = (((((struct o18_int *)0xC1FF40C)->v)) + 0x1);
    (((struct o18_uint *)0xC1FF40C)->v) = (((((struct o18_int *)0xC1FF40C)->v)) & 0x3);
    *(unsigned int *)(((((((struct o18_int *)0xC1FF40C)->v)) << 2) + 0xC1FF414)) = v0_3;
    v0_0 = ((((struct o0_int *)0xC1FF40C)->v)) == 1;
    if (v0_0) goto L_C080E58;
    v0_0 = (*(int *)0xC1B1608) != 1;
    if (v0_0) goto L_C080EE0;
    L_C080E58:;
    *(unsigned int *)(((int)stk + 8)) = (((((struct o18_int *)0xC1FF40C)->v)) & R14);
    kmiWriteRegister_0c08ada4(0x8, 0x1);
    kmiWriteRegister_0c08ada4(0x8, 0x0);
    v0_0 = *(int *)(((int)stk + 8));
    kmiWriteRegister_0c08ada4(0x124, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0xC1FF540))));
    kmiWriteRegister_0c08ada4(0x12C, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0xC1FF544))));
    kmiWriteRegister_0c08ada4(0x128, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0xC1FF54C))));
    kmiWriteRegister_0c08ada4(0x130, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0xC1FF550))));
    kmiWriteRegister_0c08ada4(0x164, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0xC1FF548))));
    kmiWriteRegister_0c08ada4(0x144, 0x80000000);
    kmiReadRegister(0x144);
    (((struct o28_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o24_uint *)0xC1FF40C)->v) = (*(int *)0xC1FF530);
    v0_0 = (*(int *)0xC1B1608) == 0;
    if (v0_0) goto L_C080EE0;
    (((struct o20_uint *)0xC1FF40C)->v) = ((((struct o18_int *)0xC1FF40C)->v));
    *(unsigned int *)(((((((struct o18_int *)0xC1FF40C)->v)) << 2) + 0xC1FF414)) = 0x2;
    (((struct o4_uint *)0xC1FF2D8)->v) = R14;
    (((struct o38_uint *)0xC1FF40C)->v) = R14;
    L_C080EE0:;
    *(volatile int *)((int)stk + 12);
    *(volatile int *)((int)stk + 16);
    *(volatile int *)((int)stk + 20);
    return 0x0;
    L_C080E20:;
    v0_4 = ((((struct o30_int *)0xC1FF40C)->v)) != 0;
    if (v0_4) goto L_C080DB8;
    goto L_C080E28;
    L_C080D98:;
    v0_4 = ((((struct o30_int *)0xC1FF40C)->v)) != 0;
    if (v0_4) goto L_C080D78;
    goto L_C080DA0;
    L_C080C42:;
    v0_4 = ((((struct o0_int *)0xC1FF40C)->v)) != 0;
    if (v0_4) goto L_C080C5A;
    *(unsigned int *)(((((((struct o18_int *)0xC1FF40C)->v)) << 2) + 0xC1FF414)) = R14;
    (((struct o30_uint *)0xC1FF40C)->v) = R14;
    goto L_C080D6A;
    L_C080C5A:;
    v0_4 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)0xC22BB4C = v0_4;
    v0_4 = (((struct o18_int *)0xC1FF40C)->v);
    (((struct o20_uint *)0xC1FF40C)->v) = v0_4;
    (((struct o4_uint *)0xC1FF2D8)->v) = R14;
    (((struct o28_uint *)0xC1FF40C)->v) = v0_3;
    (((struct o24_uint *)0xC1FF40C)->v) = (*(int *)0xC1FF530);
    (((struct o30_uint *)0xC1FF40C)->v) = R14;
    *(unsigned int *)0xC22BB08 = v0_3;
    *(unsigned int *)(((v0_4 << 2) + 0xC1FF414)) = 0x2;
    v0_4 = (((((struct o0_int *)0xC1FF4E8)->v)) & 32) == 0;
    if (v0_4) goto L_C080D20;
    *(volatile unsigned int *)0xFF000038 = 0x10;
    *(volatile unsigned int *)0xFF00003C = 0x10;
    memcpy4(0xE0000000, 0xC15DC60, 0x4);
    _builtin_prefetch((void *)0xE0000000);
    kmiReqRestOfDMA(((((struct o4_int *)0xC1FF4E8)->v)));
    goto L_C080D6A;
    L_C080D20:;
    v0_4 = (((struct o18_int *)0xC1FF40C)->v);
    v0_5 = (((struct o18_int *)0xC1FF40C)->v);
    v0_6 = (((struct o4_int *)0xC1FF4E8)->v);
    v0_7 = (((struct o4_int *)0xC1FF4E8)->v);
    R10 = ((((v0_4 << 2) + 0xC1FF448) + ((v0_7 << 2) << 2)));
    R11 = (0x10000000);
    R12 = (0x100);
    R8 = (0xC089410);
    R9 = ((((v0_5 << 2) + 0xC1FF498) + ((v0_6 << 2) << 2)));
    L_C080D4E:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_4 = (kmiDMAtoTARequest(R11, (*(int *)((R10 + 0x0))), ((*(int *)((R9 + 0x0))) + 0x20), 0x10, ((int)stk + 4))) == R12;
    if (v0_4) goto L_C080D4E;
    kmiReqRestOfDMA(((((struct o4_int *)0xC1FF4E8)->v)));
    goto L_C080D6A;
}

int kmiVQallocFB(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[11];
    register int t4;
    register int t14;
    register int t104;
    register int t48;
    register int t78;
    register int t1;
    register int t8;
    register int t7;
    register int t10;
    register int t176;
    register int t6;
    register int t0;
    register int t5;
    register int t9;
    register int t105;
    register int t108;
    register int t11;
    int t12;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = (int)((int)a6 % (int)0x20);
    t1 = a6;
    if (t0 != 0) {
        t1 = (a6 + (0x20 - t0));
    }
    t4 = *(short *)(((int)stk + 4));
    t5 = *(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x8));
    t14 = 0x0;
    if (t5 != 0) {
        t7 = t4;
        t8 = t5;
        t9 = 0x0;
        for (;;) {
            t10 = *(int *)((t8 + 0xC));
            if (((int)t10 <= (int)a5) && ((t11 = *(int *)((t8 + 0x10)), t7 = t11, t7 = (t7 + t10), (int)t7 > (int)a5) && (((int)t10 <= (int)(a5 + a6)) && (t12 = *(int *)((t8 + 0x10)), t6 = t12, t6 = (t6 + t10), (int)t6 >= (int)(a5 + a6))))) {
                t9 = t8;
                t8 = 0x0;
            } else {
                t8 = (*(int *)((t8 + 0x8)));
            }
            if (t8 == 0) {
                break;
            }
        }
        t14 = t9;
    }
    t176 = 0x3;
    if (t14 == 0) {
    } else {
        if ((*(int *)((t14 + 0x10))) == t1) {
            FUN_0c08835c((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x8), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0xC), t14);
            kmytex_FBEnQueueTop(((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t14);
            *(unsigned int *)((a7 + 0x8)) = (*(int *)((t14 + 0xC)));
            *(unsigned int *)((t14 + 0x14)) = a7;
            *(unsigned short *)((t14 + 0x0)) = 0x1;
            if ((*(short *)(((int)stk + 4))) == 0) {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x800);
            } else {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x1000);
            }
            if (a8 != 0) {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x2);
            }
            if (a9 != 0) {
                *(unsigned short *)((t14 + 0x0)) = ((*(short *)((t14 + 0x0))) | 0x4);
            }
            *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t14 + 0x10))));
            return 0x0;
        } else {
            if ((*(int *)((t14 + 0xC))) == a5) {
                t48 = FUN_0c10aa20();
                t176 = 0x3;
                if (t48 == 0) {
                } else {
                    *(unsigned int *)((t48 + 0xC)) = (*(int *)((t14 + 0xC)));
                    *(unsigned int *)((t48 + 0x10)) = t1;
                    *(unsigned int *)((t14 + 0x10)) = ((*(int *)((t14 + 0x10))) - t1);
                    *(unsigned int *)((t14 + 0xC)) = ((*(int *)((t14 + 0xC))) + t1);
                    *(unsigned int *)(((int)stk + 0)) = ((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t48);
                    *(unsigned int *)((a7 + 0x8)) = (*(int *)((t48 + 0xC)));
                    *(unsigned int *)((t48 + 0x14)) = a7;
                    if ((*(short *)(((int)stk + 4))) == 0) {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x800);
                    } else {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x1000);
                    }
                    if (a8 != 0) {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x2);
                    }
                    if (a9 != 0) {
                        *(unsigned short *)((t48 + 0x0)) = ((*(short *)((t48 + 0x0))) | 0x4);
                    }
                    *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t48 + 0x10))));
                    return 0x0;
                }
            } else {
                if (((*(int *)((t14 + 0xC))) + (*(int *)((t14 + 0x10)))) == (a5 + a6)) {
                    t78 = FUN_0c10aa20();
                    t176 = 0x3;
                    if (t78 != 0) {
                        *(unsigned int *)((t14 + 0x10)) = ((*(int *)((t14 + 0x10))) - t1);
                        *(unsigned int *)((t78 + 0xC)) = a5;
                        *(unsigned int *)((t78 + 0x10)) = t1;
                        *(unsigned int *)(((int)stk + 0)) = ((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0);
                        kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t78);
                        *(unsigned int *)((a7 + 0x8)) = (*(int *)((t78 + 0xC)));
                        *(unsigned int *)((t78 + 0x14)) = a7;
                        if ((*(short *)(((int)stk + 4))) == 0) {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x800);
                        } else {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x1000);
                        }
                        if (a8 != 0) {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x2);
                        }
                        if (a9 != 0) {
                            *(unsigned short *)((t78 + 0x0)) = ((*(short *)((t78 + 0x0))) | 0x4);
                        }
                        *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t78 + 0x10))));
                        return 0x0;
                    }
                } else {
                    t104 = FUN_0c10aa20();
                    t176 = 0x3;
                    if (t104 != 0) {
                        t105 = FUN_0c10aa20();
                        *(unsigned int *)(((int)stk + 0)) = t105;
                        if (t105 == 0) {
                            FUN_0c10aa80(t104);
                            return 0x3;
                        } else {
                            *(unsigned int *)(((int)stk + 12)) = (*(int *)((t14 + 0x10)));
                            t108 = *(int *)((t14 + 0xC));
                            *(unsigned int *)(((int)stk + 8)) = (a5 - t108);
                            *(unsigned int *)((t14 + 0x10)) = (a5 - t108);
                            *(unsigned int *)((t104 + 0xC)) = a5;
                            *(unsigned int *)((t104 + 0x10)) = t1;
                            kmytex_FBEnQueueTop(((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0), (((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x4), t104);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = (a5 + t1);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x10)) = (((*(int *)(((int)stk + 12))) - t1) - (*(int *)(((int)stk + 8))));
                            kmytex_FBEnQueueEntry((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0xC), (*(int *)(((int)stk + 0))), (*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0xC))));
                            *(unsigned int *)((a7 + 0x8)) = (*(int *)((t104 + 0xC)));
                            *(unsigned int *)((t104 + 0x14)) = a7;
                            if ((*(short *)(((int)stk + 4))) == 0) {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x800);
                            } else {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x1000);
                            }
                            if (a8 != 0) {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x2);
                            }
                            if (a9 != 0) {
                                *(unsigned short *)((t104 + 0x0)) = ((*(short *)((t104 + 0x0))) | 0x4);
                            }
                            *(unsigned int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((t4 << 2) + t4) << 2) + 0xC1B1AD0) + 0x10))) - (*(int *)((t104 + 0x10))));
                            return 0x0;
                        }
                    }
                }
            }
        }
    }
    return t176;
}

int kmSetVertexRenderState(int a4, int a5, float f4)
{
    int t19;
    register int t109;
    register int t30;
    register int t25;

    (((struct o3C_uint *)0xC1FF01C)->v) = ((((struct o90_int *)(a4))->v));
    (((struct o0_uint *)0xC1FF068)->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4_uint *)0xC1FF068)->v) = ((((struct o98_int *)(a4))->v));
    if ((((unsigned int)((unsigned int)((((struct o3C_int *)0xC1FF01C)->v)) >> 16) >> 8) & 7) == 0) {
        (((struct o4_uint *)0xC1FF068)->v) = ((((((struct o4_int *)0xC1FF068)->v)) & 0x3FFFFFF) | 0x20000000);
    }
    (((struct o8_uint *)0xC1FF068)->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o10_float *)0xC1FF068)->v) = ((((struct o70_float *)(a4))->v));
    (((struct o14_float *)0xC1FF068)->v) = ((((struct o74_float *)(a4))->v));
    (((struct o18_float *)0xC1FF068)->v) = ((((struct o78_float *)(a4))->v));
    (((struct o1C_float *)0xC1FF068)->v) = ((((struct o7C_float *)(a4))->v));
    (((struct o20_float *)0xC1FF068)->v) = ((((struct o80_float *)(a4))->v));
    (((struct o24_float *)0xC1FF068)->v) = ((((struct o84_float *)(a4))->v));
    (((struct o28_float *)0xC1FF068)->v) = ((((struct o88_float *)(a4))->v));
    (((struct o2C_float *)0xC1FF068)->v) = ((((struct o8C_float *)(a4))->v));
    (((struct o30_uint *)0xC1FF068)->v) = ((((struct oA0_int *)(a4))->v));
    t19 = (((struct o3C_int *)0xC1FF01C)->v);
    (((struct o20_uint *)0xC1FF0A8)->v) = (*(int *)((((((((((unsigned int)((unsigned int)(0x20000000 & t19) >> 16) >> 8) | ((unsigned int)((unsigned int)((unsigned int)(0x1000000 & t19) >> 16) >> 2) >> 2)) | ((unsigned int)((unsigned int)(0x40 & t19) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x20 & t19) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x10 & t19) >> 2) >> 1)) | ((unsigned int)(0x4 & t19) >> 2)) << 2) + 0xC1B16E0)));
    (((struct o0_uint *)0xC1B16A0)->v) = ((((struct o3C_int *)0xC1FF01C)->v));
    t25 = (((struct o3C_int *)0xC1FF01C)->v);
    (((struct o0_uint *)0xC1FF01C)->v) = ((unsigned int)((unsigned int)(t25 & 0x7000000) >> 16) >> 8);
    if ((((unsigned int)((unsigned int)(t25 & 0x7000000) >> 16) >> 8) & 1) != 0) {
        (((struct o4_uint *)0xC1B16A0)->v) = ((((struct o30_int *)0xC1FF068)->v));
        t109 = 0xC1B16C0;
    } else {
        (((struct o4_uint *)0xC1B16A0)->v) = ((((struct o0_int *)0xC1FF068)->v));
        (((struct o8_uint *)0xC1B16A0)->v) = ((((struct o4_int *)0xC1FF068)->v));
        (((struct oC_uint *)0xC1B16A0)->v) = ((((struct o8_int *)0xC1FF068)->v));
        t30 = (((struct o20_int *)0xC1FF0A8)->v);
        t109 = 0xC1B16C0;
        if (t30 != 0) {
            if (t30 != 1) {
                if (t30 != 2) {
                    if (t30 != 3) {
                        if (t30 != 4) {
                            t109 = 0xC1B16B0;
                            if (t30 == 16) {
                                (((struct o10_uint *)0xC1B16A0)->v) = ((((((int)(((((struct o10_float *)0xC1FF068)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)0xC1FF068)->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)0xC1FF068)->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)0xC1FF068)->v)) * 255.0f));
                                (((struct o14_uint *)0xC1B16A0)->v) = ((((((int)(((((struct o20_float *)0xC1FF068)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o24_float *)0xC1FF068)->v)) * 255.0f) << 16)) | ((int)(((((struct o28_float *)0xC1FF068)->v)) * 255.0f) << 8)) | (int)(((((struct o2C_float *)0xC1FF068)->v)) * 255.0f));
                                t109 = 0xC1B16C0;
                            }
                        } else {
                            (((struct o10_uint *)0xC1B16A0)->v) = ((((struct o34_int *)0xC1FF068)->v));
                            (((struct o14_uint *)0xC1B16A0)->v) = ((((struct o38_int *)0xC1FF068)->v));
                            (((struct o20_uint *)0xC1B16A0)->v) = ((((struct o10_int *)0xC1FF068)->v));
                            (((struct o24_uint *)0xC1B16A0)->v) = ((((struct o14_int *)0xC1FF068)->v));
                            (((struct o28_uint *)0xC1B16A0)->v) = ((((struct o18_int *)0xC1FF068)->v));
                            (((struct o2C_uint *)0xC1B16A0)->v) = ((((struct o1C_int *)0xC1FF068)->v));
                            (((struct o30_uint *)0xC1B16A0)->v) = ((((struct o0_int *)0xC1FF0A8)->v));
                            (((struct o34_uint *)0xC1B16A0)->v) = ((((struct o4_int *)0xC1FF0A8)->v));
                            (((struct o38_uint *)0xC1B16A0)->v) = ((((struct o8_int *)0xC1FF0A8)->v));
                            (((struct o3C_uint *)0xC1B16A0)->v) = ((((struct oC_int *)0xC1FF0A8)->v));
                            t109 = 0xC1B16E0;
                        }
                    } else {
                        (((struct o10_uint *)0xC1B16A0)->v) = ((((struct o34_int *)0xC1FF068)->v));
                        (((struct o14_uint *)0xC1B16A0)->v) = ((((struct o38_int *)0xC1FF068)->v));
                        t109 = 0xC1B16C0;
                    }
                } else {
                    (((struct o20_uint *)0xC1B16A0)->v) = ((((struct o10_int *)0xC1FF068)->v));
                    (((struct o24_uint *)0xC1B16A0)->v) = ((((struct o14_int *)0xC1FF068)->v));
                    (((struct o28_uint *)0xC1B16A0)->v) = ((((struct o18_int *)0xC1FF068)->v));
                    (((struct o2C_uint *)0xC1B16A0)->v) = ((((struct o1C_int *)0xC1FF068)->v));
                    (((struct o30_uint *)0xC1B16A0)->v) = ((((struct o20_int *)0xC1FF068)->v));
                    (((struct o34_uint *)0xC1B16A0)->v) = ((((struct o24_int *)0xC1FF068)->v));
                    (((struct o38_uint *)0xC1B16A0)->v) = ((((struct o28_int *)0xC1FF068)->v));
                    (((struct o3C_uint *)0xC1B16A0)->v) = ((((struct o2C_int *)0xC1FF068)->v));
                    t109 = 0xC1B16E0;
                }
            } else {
                (((struct o10_uint *)0xC1B16A0)->v) = ((((struct o10_int *)0xC1FF068)->v));
                (((struct o14_uint *)0xC1B16A0)->v) = ((((struct o14_int *)0xC1FF068)->v));
                (((struct o18_uint *)0xC1B16A0)->v) = ((((struct o18_int *)0xC1FF068)->v));
                (((struct o1C_uint *)0xC1B16A0)->v) = ((((struct o1C_int *)0xC1FF068)->v));
                t109 = 0xC1B16C0;
            }
        }
    }
    (((struct o0_uint *)0xC1FEFA8)->v) = ((((struct o0_int *)0xC1FF01C)->v));
    (((struct o4_uint *)0xC1FEFA8)->v) = (t109 - 0xC1B16A0);
    return 0x0;
}

int FUN_0c08a964(void)
{
    int stk[127];
    register int t61;
    register int t63;
    register int t13;
    register int t54;
    register int t62;
    register int t1;
    register int t7;
    register int t16;
    register int t22;
    register int t28;
    register int t64;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x353;
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0xC1FF0D4)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x218;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x10C;
    }
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x8C;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x334;
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t7 = (((struct o20_int *)0xC1FF0D4)->v), (t7 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x24;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x214;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x12;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x10A;
    }
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x57;
    t13 = 0x102;
    if ((((((struct o20_int *)0xC1FF0D4)->v)) & 32) != 0) {
        t13 = 0x104;
    }
    (((struct o74_uint *)(((int)stk + 252)))->v) = t13;
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t16 = (((struct o20_int *)0xC1FF0D4)->v), (t16 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0xC;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x6;
    }
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t22 = (((struct o20_int *)0xC1FF0D4)->v), (t22 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x16C;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x319;
    }
    if (((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) != 1) && ((t28 = (((struct o20_int *)0xC1FF0D4)->v), (t28 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0x1F;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0xF;
    }
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x1;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x0;
    if ((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
        } else {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
        }
    } else {
        if ((((((struct o20_int *)0xC1FF0D4)->v)) & 44) != 0) {
            if (0x1 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        } else {
            if (0x0 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        }
    }
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
    if (((((struct o0_int *)0xC1FF0D4)->v)) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x1F;
    }
    if ((((((struct o20_int *)0xC1FF0D4)->v)) & 16) != 0) {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x1;
    }
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xA0;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0x1E0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((((((struct o20_int *)0xC1FF0D4)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x17;
        } else {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x16;
        }
    } else {
        if ((((((struct o20_int *)0xC1FF0D4)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x17;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x16;
            }
        } else {
            if (0x0 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x17;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x16;
            }
        }
    }
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x17;
    (((struct o8_uint *)0xC1FF3E0)->v) = 0xF0;
    t54 = *(int *)((((int)stk + 252) + 0xC));
    (((struct o0_uint *)0xC1FF3E0)->v) = ((((int)((unsigned int)((int)((unsigned int)t54 + (unsigned int)0x0)) + ((((int)0x0 > (int)t54)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0xC1FF3E0)->v)));
    (((struct o4_uint *)0xC1FF3E0)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t61 = ((int)stk + 252);
    t62 = (((int)stk + 252) + 252);
    t63 = ((int)stk + 0);
    for (;;) { t64 = *(int *)t61; t61 = (t61 + 4); if ((unsigned int)t62 < (unsigned int)t61) break; *(unsigned int *)t63 = t64; t63 = (t63 + 4); }
    return (FUN_0c10c760(*(Stk63 *)((int)stk + 0)));
}
