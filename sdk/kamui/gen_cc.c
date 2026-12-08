/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiBGPlaneCountWords(int);
int kmiBGPlaneSetPCW(int, int, int);
int kmiWriteRegister_0c08ada4(int, int);
int FUN_0c08046c(int a4, int a5);
int FUN_0c08b2c4(int a4);

int FUN_0c08046c(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((((struct o14_int *)0xC1FF0F4)->v)) == 1) {
        t1 = (((struct o4_int *)0xC1FF388)->v);
        t2 = (((struct o18_int *)0xC1FF0F4)->v);
        (((struct o0_uint *)0xC1FF2E8)->v) = (((((struct o0_int *)0xC1FF2E8)->v)) - (((t2 * t1) << 2) << 1));
        (((struct o4_uint *)0xC1FF2E8)->v) = (((((struct o4_int *)0xC1FF2E8)->v)) - (((t2 * t1) << 2) << 1));
    }
    if (a4 != 0) {
        if (a4 != 1) {
        } else {
            t1 = 0x0;
            if ((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) == 1) {
                t1 = 0x1;
            }
            if ((t1 != 1) && (t0 = (((struct o0_int *)0xC1FF0F4)->v), (t0 & 32) == 0)) {
                (((struct o18_uint *)0xC1FF0F4)->v) = 0x8;
            } else {
                (((struct o18_uint *)0xC1FF0F4)->v) = 0x10;
            }
            t0 = (((struct o4_int *)0xC1FF388)->v);
            t1 = (((struct o18_int *)0xC1FF0F4)->v);
            (((struct o0_uint *)0xC1FF2E8)->v) = (((((struct o0_int *)0xC1FF2E8)->v)) + (((t1 * t0) << 2) << 1));
            (((struct o4_uint *)0xC1FF2E8)->v) = ((((t1 * t0) << 2) << 1) + ((((struct o4_int *)0xC1FF2E8)->v)));
        }
    } else {
        (((struct o18_uint *)0xC1FF0F4)->v) = 0x0;
    }
    t0 = (((struct o0_int *)0xC1FF388)->v);
    t1 = (((struct o20_int *)0xC1FF0F4)->v);
    t2 = 0xC1FF10C;
    if ((int)((((struct o18_int *)0xC1FF0F4)->v)) < (int)((((struct o30_int *)0xC1FF0F4)->v))) {
        t2 = 0xC1FF124;
    }
    t3 = *(int *)((t2 + 0x0));
    t2 = (t1 - t3);
    if ((unsigned int)(((((struct o30_int *)0xC1FF0F4)->v)) + (t1 - t3)) > (unsigned int)((((struct o20_int *)0xC1FF0F4)->v))) {
        t2 = (((((struct o20_int *)0xC1FF0F4)->v)) - ((((struct o18_int *)0xC1FF0F4)->v)));
    }
    if ((unsigned int)((((struct o20_int *)0xC1FF0F4)->v)) < (unsigned int)t2) {
        (((struct o20_uint *)0xC1FF0F4)->v) = t2;
    }
    (((struct o0_uint *)0xC1FF388)->v) = ((((t2 & 0x3FF) << 8) << 2) | (t0 & 0xFFF003FF));
    kmiWriteRegister_0c08ada4(0x44, 0x0);
    kmiWriteRegister_0c08ada4(0x5C, ((((struct o0_int *)0xC1FF388)->v)));
    kmiWriteRegister_0c08ada4(0x44, ((((struct o8_int *)0xC1FF388)->v)));
    (((struct o14_uint *)0xC1FF0F4)->v) = a4;
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = ((((struct o18_int *)0xC1FF0F4)->v));
    }
    return 0x0;
}

int FUN_0c08b2c4(int a4)
{
    int stk[6];
    register int t13;
    register int t24;
    register int t35;
    register int t3;
    register int t5;
    register int t40;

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
    t13 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    (((struct o18_uint *)0xC1FF174)->v) = ((((((int)(((((struct o10_float *)(t13))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t13))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t13))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t13))->v)) * 255.0f));
    (((struct o1C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t24 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    (((struct o28_uint *)0xC1FF174)->v) = ((((((int)(((((struct o10_float *)(t24))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t24))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t24))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t24))->v)) * 255.0f));
    (((struct o2C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t35 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    (((struct o38_uint *)0xC1FF174)->v) = ((((((int)(((((struct o10_float *)(t35))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t35))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t35))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t35))->v)) * 255.0f));
    (((struct o0_uint *)0xC1FF26C)->v) = 0x3C;
    t40 = kmiBGPlaneCountWords(t3);
    kmiBGPlaneSetPCW(t40, 0x0, 0x0);
    (((struct o14_uint *)0xC1FF26C)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}
