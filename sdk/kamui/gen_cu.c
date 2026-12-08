/* Straight-line functions with calls and guards (batch gen_cu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c08835c(int, int, int);
int FUN_0c10aa80(int);
int kmiReadRegister(int);
int kmytex_FBEnQueueTop(int, int, int);
int FBfree(int a4, int a5);
int kmiGetDisplayData(int a4, int a5, int a6);
int kmGetCurrentScanline(int a4);
int FUN_0c089680(void);

int FBfree(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) & 0xFFFB);
    FUN_0c08835c(((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0), (((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x4), a5);
    *(unsigned int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10)) = ((*(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x10))) + (*(int *)((a5 + 0x10))));
    t2 = *(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x8));
    t3 = 0x0;
    if (t2 != 0) {
        t4 = t2;
        t2 = 0x0;
        for (;;) {
            t5 = *(int *)((a5 + 0xC));
            t6 = *(int *)((t4 + 0xC));
            if ((t6 != ((*(int *)((a5 + 0x10))) + t5)) && (t0 = *(int *)((t4 + 0x10)), t5 != (t0 + t6))) {
                t4 = (*(int *)((t4 + 0x8)));
            } else {
                t2 = t4;
                t4 = 0x0;
            }
            if (t4 == 0) {
                break;
            }
        }
        t3 = t2;
    }
    t0 = a5;
    if (t3 != 0) {
        t2 = t3;
        t3 = a5;
        for (;;) {
            if ((*(int *)((t2 + 0xC))) == ((*(int *)((t3 + 0xC))) + (*(int *)((t3 + 0x10))))) {
                *(unsigned int *)((t2 + 0xC)) = (*(int *)((t3 + 0xC)));
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) + (*(int *)((t3 + 0x10))));
            } else {
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) + (*(int *)((t3 + 0x10))));
            }
            FUN_0c10aa80(t3);
            FUN_0c08835c((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x8), (((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0xC), t2);
            t4 = *(int *)((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x8));
            t3 = t2;
            t2 = 0x0;
            if (t4 != 0) {
                t5 = t4;
                for (;;) {
                    t4 = *(int *)((t3 + 0xC));
                    t6 = *(int *)((t5 + 0xC));
                    if ((t6 != ((*(int *)((t3 + 0x10))) + t4)) && (t1 = *(int *)((t5 + 0x10)), t4 != (t1 + t6))) {
                        t5 = (*(int *)((t5 + 0x8)));
                    } else {
                        t2 = t5;
                        t5 = 0x0;
                    }
                    if (t5 == 0) {
                        break;
                    }
                }
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    kmytex_FBEnQueueTop((((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0x8), (((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0) + 0xC), t0);
    return 0x0;
}

int kmiGetDisplayData(int a4, int a5, int a6)
{
    int stk[6];
    register int t46;
    register int t10;
    int t7;
    register int t49;
    register int t24;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0xC15DCA8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = ((((struct o4_int *)0xC15DCA8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0xC15DCA8)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = ((((struct oC_int *)0xC15DCA8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0xC15DCA8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = ((((struct o14_int *)0xC15DCA8)->v));
    t10 = 0x280;
    if ((((((struct o0_int *)0xC1FF0F0)->v)) != 1) && (t7 = (((struct o4_int *)0xC1FF0F0)->v), (t7 & 16) == 0)) {
        t10 = 0x140;
    }
    if (a5 == 1) {
        *(unsigned int *)0xC1FF390 = ((((*(int *)0xC1FF390) & 0xFFA0FFFF) | (a5 << 22)) | ((((unsigned int)((unsigned int)((unsigned int)((a6 + 0x1F) & 0xFFFFFFE0) >> 2) >> 2) >> 1) & 0x1F) << 16));
        t46 = ((a6 + 0x1F) & 0xFFFFFFE0);
    } else {
        t46 = 0x1E0;
        if (((((struct o0_int *)0xC1FF0F0)->v)) != 1) {
            t46 = 0xF0;
            if (((((((struct o4_int *)0xC1FF0F0)->v)) & 0x1) != 1) && ((t24 = (((struct o4_int *)0xC1FF0F0)->v), (t24 & 0x2C) == 32) && (0x1 != 0))) {
            } else {
                t46 = 0xF0;
                if ((((((struct o4_int *)0xC1FF0F0)->v)) & 32) != 0) {
                    t46 = 0x1E0;
                }
            }
        }
    }
    (((struct o0_uint *)0xC1FEF88)->v) = t10;
    (((struct o4_uint *)0xC1FEF88)->v) = t46;
    t49 = a4;
    if (a4 != 0xFF) {
    } else {
        t49 = ((((struct o8_int *)0xC1FF0F0)->v));
    }
    (((struct o8_uint *)0xC1FEF88)->v) = ((unsigned int)((unsigned int)(*(int *)((((int)stk + 0) + (t49 << 2)))) >> 2) >> 1);
    (((struct o18_uint *)0xC1FEF88)->v) = ((((((struct o0_int *)0xC1FEF88)->v)) * ((((struct o4_int *)0xC1FEF88)->v))) * ((((struct o8_int *)0xC1FEF88)->v)));
    return 0x60;
}

int kmGetCurrentScanline(int a4)
{
    register int t38;
    register int t7;
    int t1;
    register int t8;
    register int t36;
    register float u39;
    register int t46;
    register int t5;
    register int t4;
    register float u34;
    register float u28;
    register int t48;
    register int t40;
    register int t21;
    register int t42;

    t4 = a4;
    t5 = 0x0;
    if ((((((struct o0_int *)0xC1FF0D8)->v)) & 2) != 0) {
        t1 = kmiReadRegister(0x10C);
        t4 = t1;
        t5 = (0x3FF & t1);
    }
    t7 = (((struct o0_int *)0xC1FF124)->v);
    t8 = (((struct o8_int *)0xC1FF124)->v);
    t36 = 0x1E0;
    t38 = (t8 + t7);
    u39 = 1.0f;
    if (((((((struct o1C_int *)0xC1FF0D8)->v)) & 0x1) != 1) || (0x1 == 0)) {
        t36 = 0xF0;
        t38 = (t8 + t7);
        u34 = 1.0f;
        if (((((((struct o1C_int *)0xC1FF0D8)->v)) & 0x1) != 1) && ((t21 = (((struct o1C_int *)0xC1FF0D8)->v), (t21 & 44) != 0) && (0x1 != 0))) {
            t36 = 0xF0;
            u28 = 0.5f;
            if ((((((struct o1C_int *)0xC1FF0D8)->v)) & 32) != 0) {
                t36 = 0x1E0;
                u28 = 1.0f;
            }
            t38 = ((t8 + t7) + (t8 + t7));
            u34 = u28;
        }
        u39 = u34;
    }
    t40 = *(int *)0xC1FF3B8;
    t46 = t5;
    if (((((((struct o1C_int *)0xC1FF0D8)->v)) & 0x1) != 1) && ((t42 = (((struct o1C_int *)0xC1FF0D8)->v), (t42 & 44) != 0) && ((0x1 != 0) && ((t4 & 0x40000) != 0)))) {
        t46 = (t5 + 0x1);
    }
    t48 = ((int)((float)(t46 - t38) * u39) - ((unsigned int)t40 >> 16));
    if ((int)(int)((float)(t46 - t38) * u39) <= (int)t36) {
        t48 = (int)((float)(t46 - t38) * u39);
    }
    *(unsigned int *)((a4 + 0x0)) = t48;
    return 0x0;
}

int FUN_0c089680(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0xC22A7CC)->v);
    t1 = (((struct o4_int *)0xC22A7CC)->v);
    *(unsigned int *)(((((t1 << 8) + 0xC22A5B8) + (((t0 << 2) << 2) << 1)) + 0x18)) = ((*(int *)(((((t1 << 8) + 0xC22A5B8) + (((t0 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC);
    t0 = 0x0;
    for (;;) {
        t1 = *(int *)((0xC22A7C4 + (t0 << 2)));
        if (((*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 0x3) == 1) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)0x2) {
            return 0x0;
        }
    }
    *(unsigned int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x18)) = (((*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC) | 0x2);
    *(volatile unsigned int *)0xFFA00020 = (*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x4)));
    *(volatile unsigned int *)0xFFA00024 = (((*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0xC))) + 0xF0000000) << 1);
    *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x14))) >> 2) >> 2) >> 1);
    t2 = 0x241;
    if (((*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 4) == 0) {
        t2 = 0x2C1;
    }
    t3 = t2;
    if (((*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 16) != 0) {
        t3 = (t2 | 0x1000);
    }
    *(volatile unsigned int *)0xFFA0002C = t3;
    *(volatile unsigned int *)0xA05F6800 = (*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0xC)));
    *(volatile unsigned int *)0xA05F6804 = (*(int *)(((((t0 << 8) + 0xC22A5B8) + (((t1 << 2) << 2) << 1)) + 0x14)));
    *(volatile unsigned int *)0xA05F6808 = 0x1;
    (((struct o0_uint *)0xC22A7CC)->v) = t1;
    (((struct o4_uint *)0xC22A7CC)->v) = t0;
    *(unsigned int *)((((t0 << 2) + 0xC22A7C4) + 0x0)) = (((*(int *)((((t0 << 2) + 0xC22A7C4) + 0x0))) + 0x1) & 0x7);
    return 0x1;
}
