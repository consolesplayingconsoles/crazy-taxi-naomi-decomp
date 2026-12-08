/* Straight-line functions with calls and guards (batch gen_ca): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
int FUN_0c067ba0(int, int, int, int, int);
int FUN_0c0d7f60(int, int, int);
int nlCommonTextureGetNextTextureIndex(void);
int nlCreateTextureParam(int);
int FUN_0c067030(int a4, int a5, int a6);
int FUN_0c06908a(int a4, int a5, int a6, int a7);
int FUN_0c067ac8(int a4, int a5);

int FUN_0c067030(int a4, int a5, int a6)
{
    register int t4;
    register int t9;
    register int t6;
    register int t1;
    register int t5;
    register int t10;
    register int t2;
    register int t7;
    register int t8;
    register int t11;
    register int t3;
    register int t0;
    register int t12;

    t0 = 0x0;
    if (a4 != 0) {
        t1 = *(int *)((a4 + 0x4));
        t2 = *(int *)((a4 + 0x0));
        t3 = 0x0;
        if (t1 != 0) {
            t4 = a4;
            t5 = a5;
            t6 = a6;
            t7 = 0x0;
            t8 = t2;
            t2 = t1;
            for (;;) {
                t1 = *(int *)((t8 + 0x0));
                t9 = *(int *)0xC2AD9E0;
                if ((*(int *)((((((t9 + t1) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x0))) == 0) {
                    *(unsigned int *)(((0x4 + ((((t9 + t1) << 2) << 1) + (*(int *)0xC2A94F8))) + 0x0)) = (nlCommonTextureGetNextTextureIndex());
                } else {
                    t10 = t5;
                    t11 = t6;
                }
                t4 = (t9 + t1);
                t5 = t10;
                t6 = t11;
                t4 = (t4 << 2);
                t9 = *(int *)0xC2A94F8;
                t4 = (t4 << 1);
                *(unsigned int *)(((t9 + t4) + 0x0)) = ((*(int *)(((t9 + t4) + 0x0))) + 0x1);
                t9 = *(int *)((((*(int *)0xC2A94F8) + t4) + 0x4));
                t10 = *(int *)0xC2AD218;
                if ((*(int *)((((t9 * 0x3C) + t10) + 0x2C))) == 0) {
                    t4 = t1;
                    t4 = (t4 << 2);
                    t4 = (t4 << 2);
                    t4 = (t4 + a5);
                    t6 = ((unsigned int)(*(int *)((t4 + 0x8))) >> 2);
                    t6 = (t6 << 2);
                    t6 = (t6 + a6);
                    t5 = t9;
                    t7 = (t7 | (FUN_0c0d7f60(t4, t5, t6)));
                    t4 = t9;
                    nlCreateTextureParam(t4);
                    *(unsigned int *)((((t9 * 0x3C) + t10) + 0x38)) = t9;
                } else {
                    t1 = t4;
                    t11 = t5;
                    t12 = t6;
                }
                t4 = t1;
                t5 = t11;
                t6 = t12;
                t2 = (t2 - 0x1);
                *(unsigned int *)((((t9 * 0x3C) + t10) + 0x2C)) = ((*(int *)((((t9 * 0x3C) + t10) + 0x2C))) + 0x1);
                t8 = (t8 + 0xC);
                if (t2 == 0) {
                    break;
                }
            }
            t3 = t7;
        }
        return t3;
    }
    return t0;
}

int FUN_0c06908a(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    if (((int)a6 >= 0) && ((int)a6 <= (int)0xC)) {
        t0 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
        if ((int)a6 > 0) {
            t1 = 0x0;
            t2 = (0x0 + a7);
            t3 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
            for (;;) {
                t4 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t1 = (t1 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t4;
                t3 = (t3 + 0x1);
                if ((int)t1 >= (int)a6) {
                    break;
                }
            }
            t0 = t3;
        }
        if ((int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0))) > 0) {
            t1 = 0x0;
            t2 = t0;
            for (;;) {
                t0 = *(signed char *)((((((a5 << 2) << 2) << 1) + 0xC2B3D48) + t1));
                t1 = (t1 + 0x1);
                *(unsigned char *)((t2 + 0x0)) = t0;
                t2 = (t2 + 0x1);
                if ((int)t1 >= (int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0)))) {
                    break;
                }
            }
        }
        (((struct o0_uchar *)0xC2BDBB8)->v) = 0x21;
        (((struct o1_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3F);
        (((struct o2_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3C);
        (((struct o3_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3D);
        (((struct o4_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3E);
        (((struct o5_uchar *)0xC2BDBB8)->v) = a4;
        (((struct o6_uchar *)0xC2BDBB8)->v) = a5;
        (((struct o7_uchar *)0xC2BDBB8)->v) = a6;
        if ((int)a6 > 0) {
            t0 = 0x0;
            t1 = 0xC2BDBC0;
            t2 = a7;
            for (;;) {
                t3 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x1);
                *(unsigned char *)((t1 + 0x0)) = t3;
                t1 = (t1 + 0x1);
                if ((int)t0 >= (int)a6) {
                    break;
                }
            }
        }
        t0 = (a6 + 0x7);
        if ((int)(a6 + 0x7) < 0) {
            t0 = ((a6 + 0x7) + 0x3);
        }
        return (FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, (((t0 >> 1) >> 1) + 0x1)));
    }
    return t1;
}

int FUN_0c067ac8(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t4;
    register int t3;
    register int t0;

    t0 = 0xDEBDEB00;
    if ((unsigned int)0x0 < (unsigned int)a5) {
        t1 = a4;
        t2 = 0xDEBDEB00;
        t3 = 0x0;
        for (;;) {
            t4 = *(signed char *)((t1 + 0x0));
            t1 = (t1 + 0x1);
            t2 = (t2 & 0xFFFFFF00);
            t2 = (t2 + (unsigned char)t4);
            t4 = 0x8;
            for (;;) {
                t4 = (t4 - 1);
                if ((unsigned int)t2 >= (unsigned int)0x80000000) {
                    t2 = (t2 + t2);
                    t2 = (t2 + 0x10210000);
                } else {
                    t2 = (t2 + t2);
                }
                t4 = (t4 - 1);
                if ((unsigned int)t2 >= (unsigned int)0x80000000) {
                    t2 = (t2 + t2);
                    t2 = (t2 + 0x10210000);
                } else {
                    t2 = (t2 + t2);
                }
                t4 = (t4 - 1);
                if ((unsigned int)t2 >= (unsigned int)0x80000000) {
                    t2 = (t2 + t2);
                    t2 = (t2 + 0x10210000);
                } else {
                    t2 = (t2 + t2);
                }
                if ((unsigned int)t2 >= (unsigned int)0x80000000) {
                    t2 = (t2 + t2);
                    t2 = (t2 + 0x10210000);
                } else {
                    t2 = (t2 + t2);
                }
                t4 = (t4 - 0x1);
                if (t4 == 0) {
                    break;
                }
            }
            t3 = (t3 + 0x1);
            if ((unsigned int)t3 >= (unsigned int)a5) {
                break;
            }
        }
        t0 = t2;
    }
    t1 = 0x8;
    t2 = t0;
    for (;;) {
        t1 = (t1 - 1);
        if ((unsigned int)t2 >= (unsigned int)0x80000000) {
            t2 = (t2 + t2);
            t2 = (t2 + 0x10210000);
        } else {
            t2 = (t2 + t2);
        }
        t1 = (t1 - 1);
        if ((unsigned int)t2 >= (unsigned int)0x80000000) {
            t2 = (t2 + t2);
            t2 = (t2 + 0x10210000);
        } else {
            t2 = (t2 + t2);
        }
        t1 = (t1 - 1);
        if ((unsigned int)t2 >= (unsigned int)0x80000000) {
            t2 = (t2 + t2);
            t2 = (t2 + 0x10210000);
        } else {
            t2 = (t2 + t2);
        }
        if ((unsigned int)t2 >= (unsigned int)0x80000000) {
            t2 = (t2 + t2);
            t2 = (t2 + 0x10210000);
        } else {
            t2 = (t2 + t2);
        }
        t1 = (t1 - 0x1);
        if (t1 == 0) {
            break;
        }
    }
    return ((unsigned int)t2 >> 16);
}
