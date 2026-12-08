/* Straight-line functions with calls and guards (batch gen_bf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiInitializeDriver(void);
int kmiFBallocQueue(int, int, int, int);
int FBfree(int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int FUN_0c10a8a0(int, int);
int FUN_0c10b5f2(int);
int kmiInitializeHardware(void);
int kmtex_GetTextureLevel(int, int);
extern int strcmp();
int FUN_0c086ae2(int a4, int a5, int a6);
int kmSetBackGroundRenderState(int a4);
int kmInitDevice(int a4);
int FUN_0c08539e(int a4, int a5);
int kmiFBfree(int a4);
int FUN_0c085c40(int a4, int a5, int a6, int a7);
int FUN_0c085a4e(int a4);
int FUN_0c0898e0(int a4, int a5, int a6);
int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7);
int kmiFBgetfreememEx(int a4, int a5);

int FUN_0c086ae2(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (int)((int)a4 % (int)0x20);
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    if (((*(int *)0xC1FF0D8) & 4) != 0) {
        t0 = 0x0;
        if ((unsigned int)((((struct o0_int *)0xC1B1AE0)->v)) <= (unsigned int)((((struct o14_int *)0xC1B1AE0)->v))) {
            t0 = 0x1;
        }
        t2 = (kmiFBallocQueue(t0, (t1 << 1), a5, 0x8));
    } else {
        t2 = (kmiFBallocQueue(0x0, (t1 << 1), a5, 0x8));
    }
    if (t2 == 0) {
        t0 = *(int *)((a5 + 0x1C));
        *(unsigned int *)((a5 + 0x14)) = t1;
        *(unsigned int *)((a5 + 0x1C)) = (FUN_0c10b5f2(t0));
        *(unsigned int *)((a6 + 0x14)) = t1;
        *(unsigned int *)(((a6 + 0x1C) + 0x0)) = (FUN_0c10b5f2((t0 + 0x4)));
    }
    return t2;
}

int kmSetBackGroundRenderState(int a4)
{
    (((struct o18_uint *)0xC1FF270)->v) = ((((((int)(((((struct o70_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o74_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o78_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o7C_float *)(a4))->v)) * 255.0f));
    (((struct o1C_uint *)0xC1FF270)->v) = ((((((int)(((((struct o80_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o84_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o88_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o8C_float *)(a4))->v)) * 255.0f));
    (((struct o0_uint *)0xC1FF270)->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4_uint *)0xC1FF270)->v) = ((((struct o98_int *)(a4))->v));
    (((struct o8_uint *)0xC1FF270)->v) = ((((struct o9C_int *)(a4))->v));
    return 0x0;
}

int kmInitDevice(int a4)
{
    kmiInitializeDriver();
    if (((int)a4 <= (int)0x2) && ((int)a4 >= 0)) {
        *(unsigned int *)0xC1FF0F0 = (FUN_0c0898e0(0xC15DCE0, 0xC15DCE8, (0x3 & a4)));
        kmiInitializeHardware();
        return 0x0;
    }
    return 0x2;
}

int FUN_0c08539e(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        t0 = *(int *)((a4 + 0xC));
        t1 = kmtex_GetTextureLevel(t0, t0);
        t0 = 0xC15DD30;
        if (((*(int *)((a4 + 0x18))) & 1) != 0) {
            t0 = 0xC15DD4C;
        }
        kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, (*(int *)(((t1 << 2) + t0))));
        return 0x0;
    } else {
        t1 = 0x4;
        if (((*(int *)((a4 + 0x18))) & 8) != 0) {
            kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, 0x800);
            t1 = 0x0;
        }
        return t1;
    }
    return t0;
}

int kmiFBfree(int a4)
{
    int stk[3];
    register int t0;
    register int t11;
    register int t8;
    register int t9;
    register int t39;

    t0 = FUN_0c10a8a0(a4, ((int)stk + 0));
    t39 = 0x7;
    if (t0 == 0) {
    } else {
        if (((unsigned short)(*(short *)((t0 + 0x0))) & 2) != 0) {
            t8 = *(int *)0xC1B1AC4;
            t9 = (a4 - t8);
            if ((*(short *)(((int)stk + 0))) == 0) {
                t9 = (t8 + a4);
            }
            t11 = FUN_0c10a8a0(t9, (((int)stk + 0) + 0x4));
            if (t11 == 0) {
                FBfree((*(short *)(((int)stk + 0))), t0);
                return 0x0;
            } else {
                if (((unsigned short)(*(short *)((t11 + 0x0))) & 4) != 0) {
                    *(unsigned short *)((t0 + 0x0)) = ((*(short *)((t0 + 0x0))) & 0xFFFB);
                    return 0x0;
                } else {
                    FBfree((*(short *)(((int)stk + 0))), t0);
                    return (FBfree((*(short *)(((int)stk + 4))), t11));
                }
            }
        } else {
            return (FBfree((*(short *)(((int)stk + 0))), t0));
        }
    }
    return t39;
}

int FUN_0c085c40(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t7;
    register int t6;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((a7 & 1) != 0) {
        t6 = ((*(int *)(((t0 << 2) + 0xC15DE44))) + 0xA);
        t7 = (*(int *)(((t0 << 2) + 0xC15DD4C)));
    } else {
        t6 = (*(int *)(((t0 << 2) + 0xC15DE18)));
        t7 = (*(int *)(((t0 << 2) + 0xC15DD30)));
    }
    kmiCopyFromFrameBuffer(a4, a5, t7);
    return kmiCopyFromFrameBuffer((a4 + t7), (a5 + 0x800), t6);
}

int FUN_0c085a4e(int a4)
{
    register int t1;
    register int t0;
    register int t3;
    register int t2;
    register int t8;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0xC));
    t2 = (t1 * t0);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)t0 >> 1);
        if ((unsigned int)((unsigned int)t1 >> 1) < (unsigned int)((unsigned int)t0 >> 1)) {
            t3 = ((unsigned int)t1 >> 1);
        }
        t4 = (t1 * t0);
        t5 = ((unsigned int)t1 >> 1);
        t6 = ((unsigned int)t0 >> 1);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = (t1 * t0);
            t8 = ((unsigned int)t1 >> 1);
            t1 = ((unsigned int)t0 >> 1);
            for (;;) {
                t0 = (t8 * t1);
                t8 = ((unsigned int)t8 >> 1);
                t1 = ((unsigned int)t1 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t3 = (t3 + t0);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t1;
        }
        t0 = (t4 + (t5 * t6));
        if (t5 == t6) {
            t0 = (t4 + 0x1);
        }
        t1 = (t0 + 0xB);
        if ((*(int *)((a4 + 0x8))) == 0x28000000) {
            t1 = (t0 + 0x2B);
        }
        t2 = t1;
    }
    t0 = t2;
    if ((*(int *)((a4 + 0x8))) == 0x28000000) {
        t1 = 0x1;
        if (t2 == 1) {
        } else {
            t1 = ((unsigned int)t2 >> 1);
        }
        return t1;
    }
    return t0;
}

int FUN_0c0898e0(int a4, int a5, int a6)
{
    register int t3;
    int t2;
    register int t4;
    register int t9;
    register int t1;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t3 = ((int (*)(int, int))(strcmp))(a4, 0xC15DFF8);
    t4 = a6;
    if (t3 == 0) {
        t3 = ((int (*)(int, int))(strcmp))(a5, 0xC15E004);
        if (t3 == 0) {
            t3 = *(volatile int *)0xA5800000;
            t5 = *(volatile int *)0xA5800004;
            t6 = *(volatile int *)0xA5800008;
            t7 = *(volatile int *)0xA580000C;
            *(volatile unsigned int *)0xA5800000 = 0xA5A5A5A5;
            *(volatile unsigned int *)0xA5800004 = 0xAA55AA55;
            *(volatile unsigned int *)0xA5800008 = 0x12345678;
            *(volatile unsigned int *)0xA580000C = 0xFEDCBA9;
            t8 = *(volatile int *)0xA5800000;
            t9 = 0x0;
            if ((t8 == 0xA5A5A5A5) && ((t4 = *(volatile int *)0xA5800004, t4 == 0xAA55AA55) && ((t1 = *(volatile int *)0xA5800008, t1 == 0x12345678) && (t2 = *(volatile int *)0xA580000C, t2 == 0xFEDCBA9)))) {
                t9 = 0x1;
            }
            *(volatile unsigned int *)0xA5800000 = t3;
            *(volatile unsigned int *)0xA5800004 = t5;
            *(volatile unsigned int *)0xA5800008 = t6;
            *(volatile unsigned int *)0xA580000C = t7;
            return t9;
        }
    }
    return t4;
}

int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o8_uint *)0xC1FF40C)->v) = 0x0;
    (((struct oC_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o1C_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o20_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o2C_uint *)0xC1FF40C)->v) = 0x0;
    if (((((struct o0_int *)0xC1FF2D8)->v)) != 0) {
        for (;;) {
            t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), a5, a6, a7);
            if (((unsigned int)((((struct o2C_int *)0xC1FF40C)->v)) <= (unsigned int)0xA) && (t0 = (((struct o0_int *)0xC1FF2D8)->v), t0 != 0)) continue;
            break;
        }
    }
    t0 = 0xC1FF40C;
    if (((((struct o0_int *)0xC1FF40C)->v)) == 0) {
        (((struct o2C_uint *)0xC1FF40C)->v) = 0x0;
        t1 = 0xC1FF40C;
        if (((((struct o4_int *)0xC1FF2D8)->v)) != 0) {
            for (;;) {
                t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), a5, a6, a7);
                if ((unsigned int)((((struct o2C_int *)0xC1FF40C)->v)) <= (unsigned int)0xA) {
                    if (((((struct o4_int *)0xC1FF2D8)->v)) == 0) {
                        t2 = 0xC1FF2DC; break;
                    }
                    continue;
                }
                t2 = t3; break;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    (((struct o4_uint *)0xC1FF2D8)->v) = 0x0;
    (((struct o0_uint *)0xC1FF2D8)->v) = 0x0;
    return t0;
}

int kmiFBgetfreememEx(int a4, int a5)
{
    int t0;
    register int t3;
    int t2;
    register int t1;
    register int t4;
    register int t6;
    register int t5;

    t3 = (((struct o8_int *)0xC1B1AD0)->v);
    t4 = 0x0;
    if (t3 != 0) {
        t5 = t3;
        t3 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t5 + 0x10))) > (int)t3) {
                t3 = (*(int *)((t5 + 0x10)));
            }
            t5 = (*(int *)((t5 + 0x8)));
            if (t5 == 0) {
                break;
            }
        }
        t4 = t3;
    }
    t3 = (((struct o0_int *)0xC1B1AD0)->v);
    t5 = t4;
    if (t3 != 0) {
        t6 = t3;
        t3 = t4;
        for (;;) {
            if ((((unsigned short)(*(short *)((t6 + 0x0))) & 0x4) == 0) && (t0 = *(int *)((t6 + 0x10)), t1 = t0, (int)t1 > (int)t3)) {
                t3 = (*(int *)((t6 + 0x10)));
            }
            t6 = (*(int *)((t6 + 0x8)));
            if (t6 == 0) {
                break;
            }
        }
        t0 = t1;
        t5 = t3;
    }
    t1 = (((struct o1C_int *)0xC1B1AD0)->v);
    t3 = 0x0;
    if (t1 != 0) {
        t4 = t1;
        t1 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t4 + 0x10))) > (int)t1) {
                t1 = (*(int *)((t4 + 0x10)));
            }
            t4 = (*(int *)((t4 + 0x8)));
            if (t4 == 0) {
                break;
            }
        }
        t3 = t1;
    }
    t1 = (((struct o14_int *)0xC1B1AD0)->v);
    t4 = t3;
    if (t1 != 0) {
        t6 = t0;
        t0 = t1;
        t1 = t3;
        for (;;) {
            if ((((unsigned short)(*(short *)((t0 + 0x0))) & 0x4) == 0) && (t2 = *(int *)((t0 + 0x10)), t6 = t2, (int)t6 > (int)t1)) {
                t1 = (*(int *)((t0 + 0x10)));
            }
            t0 = (*(int *)((t0 + 0x8)));
            if (t0 == 0) {
                break;
            }
        }
        t4 = t1;
    }
    *(unsigned int *)((a4 + 0x0)) = t5;
    *(unsigned int *)((a5 + 0x0)) = t4;
    return 0x0;
}
