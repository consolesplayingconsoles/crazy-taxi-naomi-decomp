/* Straight-line functions with calls and guards (batch gen_cy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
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
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiDMAtoTARequest(int, ...);
int kmiCreateRegionArray(int, int, int, int, int, int);
int kmiCalcTABufferSize(int);
int kmtex_TextureSize(int);
int FUN_0c08f080(void);
int FUN_0c0855c0(int a4, int a5, int a6, int a7);
int FUN_0c083bc0(int a4, float f4);
int FUN_0c08d846(Stk4 s);

int FUN_0c08f080(void)
{
    int stk[10];

    int R5;
    register int v0_1;
    register int v0_3;
    int R10;
    register int v0_0;
    register int R12;
    register int v0_2;
    register int R8;
    register int R9;
    register int v0_4;
    register int v0_5;
    register int R11;
    register int R13;
    v0_0 = R13;
    *(int *)((int)stk + 36) = v0_0;
    v0_1 = R12;
    *(int *)((int)stk + 32) = v0_1;
    v0_2 = R11;
    *(int *)((int)stk + 28) = v0_2;
    v0_3 = R10;
    *(int *)((int)stk + 24) = v0_3;
    v0_4 = R9;
    *(int *)((int)stk + 20) = v0_4;
    v0_5 = R8;
    *(int *)((int)stk + 16) = v0_5;
    *(unsigned int *)(((int)stk + 24)) = v0_0;
    *(unsigned int *)(((int)stk + 20)) = v0_1;
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    R10 = (0xF0FFFFFF);
    R11 = (0xC089410);
    R12 = (0x100);
    R13 = (0x10000000);
    v0_0 = (0x0);
    R5 = (0x1);
    v0_1 = (0x0);
    v0_2 = (0xA05F8144);
    R8 = (0x2);
    R9 = (0x4);
    L_C08F0A6:;
    v0_3 = (*(int *)((0xC1FF414 + (v0_1 << 2)))) == 1;
    if (v0_3) goto L_C08F0B6;
    L_C08F30A:;
    v0_3 = (int)(v0_1 + 0x1) >= (int)R9;
    v0_1 = ((v0_1 + 0x1));
    if (v0_3) goto L_C08F314;
    goto L_C08F0A6;
    L_C08F314:;
    v0_3 = (0x1);
    L_C08F316:;
    *(volatile int *)((int)stk + 12);
    *(volatile int *)((int)stk + 16);
    *(volatile int *)((int)stk + 20);
    *(volatile int *)((int)stk + 24);
    return v0_3;
    L_C08F0B6:;
    v0_3 = (*(int *)0xC1FF2DC) == 0;
    if (v0_3) goto L_C08F0C2;
    goto L_C08F30A;
    L_C08F0C2:;
    *(unsigned int *)0xC1FF2DC = R5;
    *(unsigned int *)(((v0_1 << 2) + 0xC1FF414)) = R8;
    (((struct o0_uint *)0xC1FF42C)->v) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = (v0_1 & R5);
    v0_3 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)0xC22BB4C = v0_3;
    *(volatile unsigned int *)0xA05F8008 = R5;
    *(volatile unsigned int *)0xA05F8008 = v0_0;
    v0_3 = *(int *)(((int)stk + 8));
    *(volatile unsigned int *)0xA05F8124 = (*(int *)(((((v0_3 << 2) << 2) << 1) + 0xC1FF540)));
    *(volatile unsigned int *)0xA05F812C = (*(int *)(((((v0_3 << 2) << 2) << 1) + 0xC1FF544)));
    *(volatile unsigned int *)0xA05F8128 = (*(int *)(((((v0_3 << 2) << 2) << 1) + 0xC1FF54C)));
    *(volatile unsigned int *)0xA05F8130 = (*(int *)(((((v0_3 << 2) << 2) << 1) + 0xC1FF550)));
    *(volatile unsigned int *)0xA05F8164 = (*(int *)(((((v0_3 << 2) << 2) << 1) + 0xC1FF548)));
    *(unsigned int *)((v0_2 + 0x0)) = 0x80000000;
    *(volatile int *)((v0_2 + 0x0));
    (((struct o4_uint *)0xC1FF42C)->v) = v0_0;
    (((struct o8_uint *)0xC1FF42C)->v) = v0_0;
    *(unsigned int *)0xC22BB08 = v0_0;
    v0_2 = (*(int *)(((v0_1 << 2) + 0xC1FF498))) == 0;
    v0_3 = (0xC1FF498);
    v0_0 = ((v0_1 << 2));
    if (v0_2) goto L_C08F154;
    (((struct o4_uint *)0xC1FF42C)->v) = (((((struct o4_int *)0xC1FF42C)->v)) | R5);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(volatile int *)((v0_0 + v0_3));
    *(volatile int *)((v0_0 + 0xC1FF448));
    v0_1 = (kmiDMAtoTARequest(((int)stk + 4))) != R12;
    if (v0_1) goto L_C08F154;
    L_C08F306:;
    v0_3 = (0x0);
    goto L_C08F316;
    L_C08F154:;
    v0_1 = (*(int *)((v0_0 + 0xC1FF4A8))) != 0;
    if (v0_1) goto L_C08F160;
    L_C08F250:;
    v0_1 = (*(int *)((v0_0 + 0xC1FF4B8))) == 0;
    v0_3 = (0xC1FF4B8);
    if (v0_1) goto L_C08F27A;
    (((struct o4_uint *)0xC1FF42C)->v) = (((((struct o4_int *)0xC1FF42C)->v)) | R9);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(volatile int *)((v0_0 + v0_3));
    *(volatile int *)((v0_0 + 0xC1FF468));
    v0_1 = (kmiDMAtoTARequest(((int)stk + 4))) == R12;
    if (v0_1) goto L_C08F306;
    L_C08F27A:;
    v0_1 = (*(int *)((v0_0 + 0xC1FF4C8))) == 0;
    if (v0_1) goto L_C08F2DA;
    (((struct o4_uint *)0xC1FF42C)->v) = (((((struct o4_int *)0xC1FF42C)->v)) | 0x8);
    v0_1 = ((((struct o0_int *)0xC1FF4FC)->v)) != 1;
    if (v0_1) goto L_C08F2BE;
    *(unsigned int *)((((((struct o4_int *)0xC1FF4FC)->v)) + 0x0)) = (((*(int *)((((((struct o4_int *)0xC1FF4FC)->v)) + 0x0))) & R10) | 0x3000000);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(volatile int *)0xC1FF504;
    *(volatile int *)0xC1FF500;
    v0_1 = (kmiDMAtoTARequest(((int)stk + 4))) == R12;
    if (v0_1) goto L_C08F306;
    L_C08F2BE:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(volatile int *)((v0_0 + 0xC1FF4C8));
    *(volatile int *)((v0_0 + 0xC1FF478));
    v0_1 = (kmiDMAtoTARequest(((int)stk + 4))) == R12;
    if (v0_1) goto L_C08F306;
    L_C08F2DA:;
    v0_1 = (*(int *)((v0_0 + 0xC1FF4D8))) == 0;
    if (v0_1) goto L_C08F314;
    (((struct o4_uint *)0xC1FF42C)->v) = (((((struct o4_int *)0xC1FF42C)->v)) | 0x10);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(volatile int *)((v0_0 + 0xC1FF4D8));
    *(volatile int *)((v0_0 + 0xC1FF488));
    v0_0 = (kmiDMAtoTARequest(((int)stk + 4))) != R12;
    if (v0_0) goto L_C08F314;
    goto L_C08F306;
    L_C08F160:;
    (((struct o4_uint *)0xC1FF42C)->v) = (((((struct o4_int *)0xC1FF42C)->v)) | R8);
    v0_1 = ((((struct o0_int *)0xC1FF4FC)->v)) != 1;
    if (v0_1) goto L_C08F1A0;
    *(unsigned int *)((((((struct o4_int *)0xC1FF4FC)->v)) + 0x0)) = (((*(int *)((((((struct o4_int *)0xC1FF4FC)->v)) + 0x0))) & R10) | 0x1000000);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(volatile int *)0xC1FF504;
    *(volatile int *)0xC1FF500;
    v0_1 = (kmiDMAtoTARequest(((int)stk + 4))) != R12;
    if (v0_1) goto L_C08F1A0;
    goto L_C08F306;
    L_C08F1A0:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_1 = *(int *)((v0_0 + 0xC1FF4A8));
    *(unsigned int *)(((int)stk + 0)) = ((int)stk + 4);
    v0_3 = (0xC1FF4A8);
    v0_1 = ((v0_1 + 0x20));
    v0_2 = (0x10);
    *(volatile int *)((v0_0 + (v0_3 - 80)));
    v0_1 = (kmiDMAtoTARequest(*(int *)((int)stk + 0))) == R12;
    if (v0_1) goto L_C08F306;
    goto L_C08F250;
}

int FUN_0c0855c0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if (((0xFF00 & a7) != 0x1000) && ((0xFF00 & a7) != 0x1100)) {
        *(unsigned int *)((a4 + 0x0)) = 0x2;
    } else {
        *(unsigned int *)((a4 + 0x0)) = 0x3;
    }
    if (((0xFF00 & a7) != 0x500) && ((0xFF00 & a7) != 0x600)) {
        if (((0xFF00 & a7) != 0x700) && ((0xFF00 & a7) != 0x800)) {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
            if ((unsigned char)a7 != 0) {
                if ((unsigned char)a7 != 1) {
                    if ((unsigned char)a7 != 2) {
                        if ((unsigned char)a7 != 3) {
                            t0 = 0x4;
                            if ((unsigned char)a7 != 4) {
                            } else {
                                *(unsigned int *)((a4 + 0x8)) = 0x20000000;
                                t0 = 0x0;
                            }
                            t1 = t0;
                        } else {
                            *(unsigned int *)((a4 + 0x8)) = 0x18000000;
                            t1 = 0x0;
                        }
                        t0 = t1;
                    } else {
                        *(unsigned int *)((a4 + 0x8)) = 0x10000000;
                        t0 = 0x0;
                    }
                    t1 = t0;
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x8000000;
                    t1 = 0x0;
                }
                t0 = t1;
            } else {
                *(unsigned int *)((a4 + 0x8)) = 0x0;
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            if (((((struct o9C_int *)((*(int *)0xC1B1AB0)))->v)) == 3) {
                *(unsigned int *)((a4 + 0x4)) = 0x3;
            } else {
                *(unsigned int *)((a4 + 0x4)) = 0x1;
            }
            *(unsigned int *)((a4 + 0x8)) = 0x30000000;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        if (((((struct o9C_int *)((*(int *)0xC1B1AB0)))->v)) == 3) {
            *(unsigned int *)((a4 + 0x4)) = 0x3;
        } else {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
        }
        *(unsigned int *)((a4 + 0x8)) = 0x28000000;
        t0 = 0x0;
    }
    *(unsigned int *)((a4 + 0xC)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a6;
    t1 = t0;
    if ((a5 != 8) && ((a5 != 16) && ((a5 != 32) && ((a5 != 64) && ((a5 != 0x80) && ((a5 != 0x100) && ((a5 != 0x200) && (a5 != 0x400)))))))) {
        t1 = 0x4;
    }
    t0 = t1;
    if ((a6 != 8) && ((a6 != 16) && ((a6 != 32) && ((a6 != 64) && ((a6 != 0x80) && ((a6 != 0x100) && ((a6 != 0x200) && (a6 != 0x400)))))))) {
        t0 = 0x4;
    }
    t1 = t0;
    if (((0xFF00 & a7) != 0x900) && (((0xFF00 & a7) != 0xB00) && (((0xFF00 & a7) != 0xD00) && (((0xFF00 & a7) != 0x500) && (((0xFF00 & a7) != 0x700) && (a5 != a6)))))) {
        t1 = 0x4;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x200) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1100) || (((0xFF00 & a7) == 0x600) || ((0xFF00 & a7) == 0x800)))))) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x1);
    }
    if ((0xFF00 & a7) != 0xE00) {
        if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x100) || (((0xFF00 & a7) == 0x200) || ((0xFF00 & a7) == 0xD00)))) {
            *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
        }
    } else {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
    }
    if (((0xFF00 & a7) == 0x300) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1000) || ((0xFF00 & a7) == 0x1100)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x8) | 0x4);
    }
    if ((0xFF00 & a7) == 0xB00) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x10);
    }
    if (((0xFF00 & a7) == 0x500) || (((0xFF00 & a7) == 0x600) || (((0xFF00 & a7) == 0x700) || ((0xFF00 & a7) == 0x800)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x20) | 0x4);
    }
    kmtex_TextureSize(a4);
    return t1;
}

int FUN_0c083bc0(int a4, float f4)
{
    int t6;
    register float u18;
    register int t97;
    register int t17;
    register int t12;

    (((struct o34_uint *)0xC1FF068)->v) = ((((struct o98_int *)(a4))->v));
    (((struct o38_uint *)0xC1FF068)->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o0_float *)0xC1FF0A8)->v) = ((((struct o70_float *)(a4))->v));
    (((struct o4_float *)0xC1FF0A8)->v) = ((((struct o74_float *)(a4))->v));
    (((struct o8_float *)0xC1FF0A8)->v) = ((((struct o78_float *)(a4))->v));
    (((struct oC_float *)0xC1FF0A8)->v) = ((((struct o7C_float *)(a4))->v));
    t6 = (((struct o3C_int *)0xC1FF01C)->v);
    (((struct o20_uint *)0xC1FF0A8)->v) = (*(int *)((((((((((unsigned int)((unsigned int)(0x20000000 & t6) >> 16) >> 8) | ((unsigned int)((unsigned int)((unsigned int)(0x1000000 & t6) >> 16) >> 2) >> 2)) | ((unsigned int)((unsigned int)(0x40 & t6) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x20 & t6) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x10 & t6) >> 2) >> 1)) | ((unsigned int)(0x4 & t6) >> 2)) << 2) + 0xC1B16E0)));
    (((struct o0_uint *)0xC1B16A0)->v) = ((((struct o3C_int *)0xC1FF01C)->v));
    t12 = (((struct o3C_int *)0xC1FF01C)->v);
    (((struct o0_uint *)0xC1FF01C)->v) = ((unsigned int)((unsigned int)(t12 & 0x7000000) >> 16) >> 8);
    if ((((unsigned int)((unsigned int)(t12 & 0x7000000) >> 16) >> 8) & 1) != 0) {
        (((struct o4_uint *)0xC1B16A0)->v) = ((((struct o30_int *)0xC1FF068)->v));
        t97 = 0xC1B16C0;
    } else {
        (((struct o4_uint *)0xC1B16A0)->v) = ((((struct o0_int *)0xC1FF068)->v));
        (((struct o8_uint *)0xC1B16A0)->v) = ((((struct o4_int *)0xC1FF068)->v));
        (((struct oC_uint *)0xC1B16A0)->v) = ((((struct o8_int *)0xC1FF068)->v));
        t17 = (((struct o20_int *)0xC1FF0A8)->v);
        t97 = 0xC1B16C0;
        if (t17 != 0) {
            if (t17 != 1) {
                if (t17 != 2) {
                    if (t17 != 3) {
                        if (t17 != 4) {
                            t97 = 0xC1B16B0;
                            if (t17 == 16) {
                                u18 = *(float *)0xC083E60;
                                (((struct o10_uint *)0xC1B16A0)->v) = ((((((int)(((((struct o10_float *)0xC1FF068)->v)) * u18) << 16) << 8) | ((int)(((((struct o14_float *)0xC1FF068)->v)) * u18) << 16)) | ((int)(((((struct o18_float *)0xC1FF068)->v)) * u18) << 8)) | (int)(((((struct o1C_float *)0xC1FF068)->v)) * u18));
                                (((struct o14_uint *)0xC1B16A0)->v) = ((((((int)(((((struct o20_float *)0xC1FF068)->v)) * u18) << 16) << 8) | ((int)(((((struct o24_float *)0xC1FF068)->v)) * u18) << 16)) | ((int)(((((struct o28_float *)0xC1FF068)->v)) * u18) << 8)) | (int)(((((struct o2C_float *)0xC1FF068)->v)) * u18));
                                t97 = 0xC1B16C0;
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
                            t97 = 0xC1B16E0;
                        }
                    } else {
                        (((struct o10_uint *)0xC1B16A0)->v) = ((((struct o34_int *)0xC1FF068)->v));
                        (((struct o14_uint *)0xC1B16A0)->v) = ((((struct o38_int *)0xC1FF068)->v));
                        t97 = 0xC1B16C0;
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
                    t97 = 0xC1B16E0;
                }
            } else {
                (((struct o10_uint *)0xC1B16A0)->v) = ((((struct o10_int *)0xC1FF068)->v));
                (((struct o14_uint *)0xC1B16A0)->v) = ((((struct o14_int *)0xC1FF068)->v));
                (((struct o18_uint *)0xC1B16A0)->v) = ((((struct o18_int *)0xC1FF068)->v));
                (((struct o1C_uint *)0xC1B16A0)->v) = ((((struct o1C_int *)0xC1FF068)->v));
                t97 = 0xC1B16C0;
            }
        }
    }
    (((struct o0_uint *)0xC1FEFA8)->v) = ((((struct o0_int *)0xC1FF01C)->v));
    (((struct o4_uint *)0xC1FEFA8)->v) = (t97 - 0xC1B16A0);
    return 0x0;
}

int FUN_0c08d846(Stk4 s)
{
    register int t13;
    register int t10;
    register int t11;
    register int t12;
    register int t0;
    register int t9;
    register int t5;
    register int t21;
    register int t22;
    register int t26;
    register int t27;
    register int t34;
    register int t35;
    register int t30;
    register int t60;
    register int t64;

    *(unsigned int *)0xC1FF138 = s.w[0];
    t0 = 0x1;
    if ((s.w[0] & 0x1) != 0) {
        t0 = 0x0;
    }
    (((struct o0_uint *)0xC1FF574)->v) = ((unsigned int)(0x10000 & s.w[0]) >> 16);
    (((struct o4_uint *)0xC1FF574)->v) = ((unsigned int)((unsigned int)(0x60000 & s.w[0]) >> 16) >> 1);
    (((struct o8_uint *)0xC1FF574)->v) = ((unsigned int)((unsigned int)((unsigned int)(0x180000 & s.w[0]) >> 16) >> 2) >> 1);
    (((struct oC_uint *)0xC1FF574)->v) = ((unsigned int)(0x600000 & s.w[0]) >> 21);
    (((struct o10_uint *)0xC1FF574)->v) = ((unsigned int)(0x1800000 & s.w[0]) >> 23);
    (((struct o14_uint *)0xC1FF574)->v) = ((unsigned int)((unsigned int)((unsigned int)(s.w[0] & 0x6000000) >> 16) >> 8) >> 1);
    t5 = (((struct oC_int *)0xC1FF514)->v);
    (((struct o0_uint *)0xC1FF514)->v) = ((((unsigned int)t5 >> 2) << 1) + ((unsigned int)t5 >> 2));
    t9 = kmiCalcTABufferSize((((((struct o10_int *)0xC1FF514)->v)) * ((((struct o14_int *)0xC1FF514)->v))));
    t10 = 0x0;
    t11 = 0x0;
    t12 = 0x0;
    t13 = 0x0;
    for (;;) {
        *(unsigned int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538)) = ((*(int *)(((((t13 << 2) << 2) << 1) + 0xC1FF534))) + ((((struct oC_int *)0xC1FF514)->v)));
        if (((*(int *)0xC1FF0D8) & 32) != 0) {
            if (((((struct o18_int *)0xC1FF514)->v)) != 0) {
                *(unsigned int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538)) = ((*(int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538))) - 68);
                t21 = (((struct o14_int *)0xC1FF514)->v);
                t22 = (((struct o10_int *)0xC1FF514)->v);
                t30 = ((*(int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538))) - ((((((t22 * t21) << 1) + (t22 * t21)) << 2) << 2) << 1));
            } else {
                t26 = (((struct o14_int *)0xC1FF514)->v);
                t27 = (((struct o10_int *)0xC1FF514)->v);
                t30 = ((*(int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538))) - (((((t27 * t26) << 1) + (t27 * t26)) << 2) << 2));
            }
            *(unsigned int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538)) = t30;
        } else {
            t34 = (((struct o14_int *)0xC1FF514)->v);
            t35 = (((struct o10_int *)0xC1FF514)->v);
            *(unsigned int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538)) = ((*(int *)(((((t13 << 2) << 2) << 1) + 0xC1FF538))) - (((((t35 * t34) << 1) + (t35 * t34)) << 2) << 1));
        }
        if (((((struct o0_int *)0xC1FF574)->v)) == 0) {
            *(unsigned int *)(((0xC1FF540 + t10) + 0x0)) = (((*(int *)((t10 + 0xC1FF534))) + ((((struct o0_int *)0xC1FF514)->v))) & 0xFFFFFFE0);
            *(unsigned int *)((t10 + 0xC1FF544)) = (((*(int *)((t10 + 0xC1FF538))) - t9) & 0xFFFFFF80);
            *(unsigned int *)((t10 + 0xC1FF548)) = ((*(int *)((t10 + 0xC1FF540))) + t9);
        } else {
            *(unsigned int *)((t11 + 0xC1FF540)) = (((*(int *)((t11 + 0xC1FF538))) - t9) & 0xFFFFFF80);
            *(unsigned int *)((t11 + 0xC1FF544)) = (((*(int *)((t11 + 0xC1FF534))) + ((((struct o0_int *)0xC1FF514)->v))) & 0xFFFFFFE0);
            *(unsigned int *)((t11 + 0xC1FF548)) = (*(int *)((t11 + 0xC1FF540)));
        }
        *(unsigned int *)((t12 + 0xC1FF54C)) = (*(int *)((t12 + 0xC1FF534)));
        *(unsigned int *)((t12 + 0xC1FF550)) = (((*(int *)((t12 + 0xC1FF534))) + ((((struct o0_int *)0xC1FF514)->v))) - 256);
        t13 = (t13 + 0x1);
        t11 = (t11 + 0x20);
        t12 = (t12 + 0x20);
        t10 = (t10 + 0x20);
        if ((int)t13 < (int)0x2) continue;
        break;
    }
    t60 = t0;
    kmiCreateRegionArray(((((struct o10_int *)0xC1FF514)->v)), ((((struct o14_int *)0xC1FF514)->v)), 0x0, 0x1, 0x0, t60);
    t64 = t0;
    return (kmiCreateRegionArray(((((struct o10_int *)0xC1FF514)->v)), ((((struct o14_int *)0xC1FF514)->v)), 0x0, 0x1, 0x1, t64));
}
