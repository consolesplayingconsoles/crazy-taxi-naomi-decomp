/* Straight-line functions with calls and guards (batch gen_cq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c07e3d2(int);
int kmiBGPlaneCountWords(int);
int kmiBGPlaneSetPCW(int, int, int);
int kmiWriteRegister_0c08ada4(int, int);
int kmiStartRenderTextureEntry(int a4, int a5, int a6, int a7);
int FUN_0c084bc0(int a4, int a5);
int FUN_0c08c548(int a4);
int FUN_0c08b4c0(int a4);

int kmiStartRenderTextureEntry(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    (((struct o0_uint *)0xC1FF2D8)->v) = 0x1;
    t0 = (((struct o0_int *)0xC1FF42C)->v);
    if (((*(int *)0xC1FF0D8) & 16) != 0) {
        kmiWriteRegister_0c08ada4(0x8, 0x2);
        kmiWriteRegister_0c08ada4(0x8, 0x0);
    }
    kmiWriteRegister_0c08ada4(0x2C, (*(int *)((((((t0 & 0x1) << 2) << 2) << 1) + 0xC1FF538))));
    kmiWriteRegister_0c08ada4(0x20, (*(int *)(((0xC1FF534 + ((((t0 & 0x1) << 2) << 2) << 1)) + 0x18))));
    kmiWriteRegister_0c08ada4(0x60, (*(int *)((a4 + 0x8))));
    kmiWriteRegister_0c08ada4(0x48, (*(int *)((a4 + 0x0))));
    kmiWriteRegister_0c08ada4(0x4C, (*(int *)((a4 + 0x4))));
    kmiWriteRegister_0c08ada4(0x68, (*(int *)((a4 + 0xC))));
    kmiWriteRegister_0c08ada4(0x6C, (*(int *)((a4 + 0x10))));
    (((struct oC_uint *)0xC1FF42C)->v) = 0x0;
    t0 = 0x0;
    if (((((struct o4_int *)0xC1FF2D8)->v)) != 0) {
        for (;;) {
            t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), a5, a6, a7);
            if ((unsigned int)((((struct oC_int *)0xC1FF42C)->v)) > (unsigned int)((((struct o20_int *)0xC1FF2D8)->v))) {
                break;
            }
            if (((((struct o4_int *)0xC1FF2D8)->v)) == 0) {
                if (0x0 != 0) {
                    kmiWriteRegister_0c08ada4(0x48, ((((struct o18_int *)0xC1FF37C)->v)));
                    kmiWriteRegister_0c08ada4(0x4C, ((((struct o10_int *)0xC1FF37C)->v)));
                    kmiWriteRegister_0c08ada4(0x68, ((((struct o0_int *)0xC1FF37C)->v)));
                    kmiWriteRegister_0c08ada4(0x6C, ((((struct o4_int *)0xC1FF37C)->v)));
                    (((struct o4_uint *)0xC1FF2D8)->v) = 0x0;
                    (((struct o14_uint *)0xC1FF42C)->v) = 0x0;
                    return FUN_0c07e3d2((*(int *)0xC1B1604));
                }
                kmiWriteRegister_0c08ada4(0x8C, ((((struct o4_int *)0xC1FF280)->v)));
                kmiWriteRegister_0c08ada4(0x88, (((((struct o0_int *)0xC1FF280)->v)) & 0xFFFFFFF0));
                return (kmiWriteRegister_0c08ada4(0x14, 0xFFFFFFFF));
            }
        }
        t0 = 0x1;
    }
    if (t0 != 0) {
        kmiWriteRegister_0c08ada4(0x48, ((((struct o18_int *)0xC1FF37C)->v)));
        kmiWriteRegister_0c08ada4(0x4C, ((((struct o10_int *)0xC1FF37C)->v)));
        kmiWriteRegister_0c08ada4(0x68, ((((struct o0_int *)0xC1FF37C)->v)));
        kmiWriteRegister_0c08ada4(0x6C, ((((struct o4_int *)0xC1FF37C)->v)));
        (((struct o4_uint *)0xC1FF2D8)->v) = 0x0;
        (((struct o14_uint *)0xC1FF42C)->v) = 0x0;
        return FUN_0c07e3d2((*(int *)0xC1B1604));
    }
    kmiWriteRegister_0c08ada4(0x8C, ((((struct o4_int *)0xC1FF280)->v)));
    kmiWriteRegister_0c08ada4(0x88, (((((struct o0_int *)0xC1FF280)->v)) & 0xFFFFFFF0));
    return (kmiWriteRegister_0c08ada4(0x14, 0xFFFFFFFF));
}

int FUN_0c084bc0(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;

    if (((int)(((((struct o1C_int *)0xC1FF10C)->v)) + a4) > (int)0xA) && (t0 = (((struct o14_int *)0xC1FF10C)->v), t0 != a4)) {
        (((struct o14_uint *)0xC1FF10C)->v) = a4;
        (((struct o0_uint *)0xC1FF3D0)->v) = (((((struct o1C_int *)0xC1FF10C)->v)) + ((((struct o14_int *)0xC1FF10C)->v)));
        kmiWriteRegister_0c08ada4(0xEC, ((((struct o0_int *)0xC1FF3D0)->v)));
    }
    if (((int)(((((struct o20_int *)0xC1FF10C)->v)) + a5) <= 0) && (t1 = (((struct o24_int *)0xC1FF10C)->v), (int)(t1 + a5) <= 0)) {
    } else {
        if (((((struct o18_int *)0xC1FF10C)->v)) == a5) {
        } else {
            (((struct o18_uint *)0xC1FF10C)->v) = a5;
            (((struct o4_uint *)0xC1FF3D0)->v) = ((((((struct o20_int *)0xC1FF10C)->v)) + ((((struct o18_int *)0xC1FF10C)->v))) | ((((((struct o24_int *)0xC1FF10C)->v)) + ((((struct o18_int *)0xC1FF10C)->v))) << 16));
            kmiWriteRegister_0c08ada4(0xF0, ((((struct o4_int *)0xC1FF3D0)->v)));
            if ((int)a5 > 0) {
                t0 = (((struct o0_int *)0xC1FF388)->v);
                t1 = (((struct o8_int *)0xC1FF10C)->v);
                t2 = 0xC1FF10C;
                if ((int)((((struct o0_int *)0xC1FF10C)->v)) < (int)((((struct o18_int *)0xC1FF10C)->v))) {
                    t2 = 0xC1FF124;
                }
                t3 = *(int *)((t2 + 0x0));
                t2 = (t1 - t3);
                if ((unsigned int)(((((struct o18_int *)0xC1FF10C)->v)) + (t1 - t3)) > (unsigned int)((((struct o8_int *)0xC1FF10C)->v))) {
                    t2 = (((((struct o8_int *)0xC1FF10C)->v)) - ((((struct o0_int *)0xC1FF10C)->v)));
                }
                if ((unsigned int)((((struct o8_int *)0xC1FF10C)->v)) < (unsigned int)t2) {
                    (((struct o8_uint *)0xC1FF10C)->v) = t2;
                }
                (((struct o0_uint *)0xC1FF388)->v) = ((((t2 & 0x3FF) << 8) << 2) | (t0 & 0xFFF003FF));
                kmiWriteRegister_0c08ada4(0x44, (((((struct o8_int *)0xC1FF388)->v)) & 0xFFFFFFFE));
                kmiWriteRegister_0c08ada4(0x5C, ((((struct o0_int *)0xC1FF388)->v)));
                kmiWriteRegister_0c08ada4(0x44, ((((struct o8_int *)0xC1FF388)->v)));
            }
        }
    }
    return 0x0;
}

int FUN_0c08c548(int a4)
{
    int stk[6];
    register float u14;
    register float u22;
    register float u30;
    register int t3;
    register int t5;
    register int t31;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0xC1FF26C)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0xC1FF26C)->v));
    t5 = (((struct oC_int *)0xC1FF26C)->v);
    (((struct o0_uint *)0xC1FF174)->v) = t3;
    (((struct o4_uint *)0xC1FF174)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0xC1FF174)->v) = t5;
    (((struct oC_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    u14 = (((struct o10_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    (((struct o18_uint *)0xC1FF174)->v) = ((((((int)(u14 * 255.0f) << 16) << 8) | ((int)(u14 * 255.0f) << 16)) | ((int)(u14 * 255.0f) << 8)) | (int)(u14 * 255.0f));
    (((struct o1C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    u22 = (((struct o10_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    (((struct o28_uint *)0xC1FF174)->v) = ((((((int)(u22 * 255.0f) << 16) << 8) | ((int)(u22 * 255.0f) << 16)) | ((int)(u22 * 255.0f) << 8)) | (int)(u22 * 255.0f));
    (((struct o2C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    u30 = (((struct o10_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o38_uint *)0xC1FF174)->v) = ((((((int)(u30 * 255.0f) << 16) << 8) | ((int)(u30 * 255.0f) << 16)) | ((int)(u30 * 255.0f) << 8)) | (int)(u30 * 255.0f));
    (((struct o0_uint *)0xC1FF26C)->v) = 0x3C;
    t31 = kmiBGPlaneCountWords(t3);
    kmiBGPlaneSetPCW(t31, 0x0, 0x0);
    (((struct o14_uint *)0xC1FF26C)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_0c08b4c0(int a4)
{
    int stk[6];
    register float u14;
    register float u15;
    register float u23;
    register float u31;
    register int t3;
    register int t5;
    register int t32;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0xC1FF26C)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0xC1FF26C)->v));
    t5 = (((struct oC_int *)0xC1FF26C)->v);
    (((struct o0_uint *)0xC1FF174)->v) = t3;
    (((struct o4_uint *)0xC1FF174)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0xC1FF174)->v) = t5;
    (((struct oC_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    u14 = *(float *)0xC08B7B0;
    u15 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    (((struct o18_uint *)0xC1FF174)->v) = ((((((int)(u15 * u14) << 16) << 8) | ((int)(u15 * u14) << 16)) | ((int)(u15 * u14) << 8)) | (int)(u15 * u14));
    (((struct o1C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    u23 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    (((struct o28_uint *)0xC1FF174)->v) = ((((((int)(u23 * u14) << 16) << 8) | ((int)(u23 * u14) << 16)) | ((int)(u23 * u14) << 8)) | (int)(u23 * u14));
    (((struct o2C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    u31 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o38_uint *)0xC1FF174)->v) = ((((((int)(u31 * u14) << 16) << 8) | ((int)(u31 * u14) << 16)) | ((int)(u31 * u14) << 8)) | (int)(u31 * u14));
    (((struct o0_uint *)0xC1FF26C)->v) = 0x3C;
    t32 = kmiBGPlaneCountWords(t3);
    kmiBGPlaneSetPCW(t32, 0x0, 0x0);
    (((struct o14_uint *)0xC1FF26C)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}
