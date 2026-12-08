/* Straight-line functions with calls and guards (batch gen_bq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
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
extern void _builtin_prefetch(void *);
int kmGetCurrentVertexOffset(int);
int kmiBGPlaneCountWords(int);
int kmiBGPlaneSetPCW(int, int, int);
int kmiMemCopy8(int, int, int);
int kmiWriteRegister_0c08ada4(int, int);
int kmSetUserClipping(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c08c440(int a4);
int FUN_0c08cf7c(int a4, int a5, int a6);
int FUN_0c08b1c0(int a4);

int kmSetUserClipping(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[18];
    register int t14;
    int t4;
    register int t12;
    register int t8;
    register int t13;
    register int t29;
    register int t5;
    register int t11;
    register int t31;
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t0 = kmGetCurrentVertexOffset(a5);
    if (t0 != 8) {
        t4 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
        t5 = 0xA0000000;
        if ((a5 & 0x1) != 0) {
            t5 = 0x81000040;
        }
        *(unsigned int *)0xC1B17E0 = ((0x830000 & t4) | t5);
        t8 = *(int *)(((a5 << 2) + (*(int *)((a4 + 0x0)))));
        *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t8 >> 16) >> 8);
        *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t8 >> 16) >> 8);
        kmiMemCopy8(((t8 & 0x3FFFFFF) | 0xE0000000), 0xC1B17E0, 0x20);
        _builtin_prefetch((void *)((t8 & 0x3FFFFFF) | 0xE0000000));
        t12 = *(int *)((a4 + 0x0));
        t11 = *(int *)(((a5 << 2) + t12));
        *(unsigned int *)(((a5 << 2) + t12)) = (t11 + 0x20);
        *(unsigned int *)(((int)stk + 0)) = 0x2;
        t13 = (t11 + 0x20);
        t14 = ((t8 & 0x3FFFFFF) | 0xE0000000);
        for (;;) {
            if ((*(int *)(((int)stk + 0))) == 0) {
                break;
            }
            t12 = (*(int *)((a4 + 0x0)));
            t14 = *(int *)(((a5 << 2) + t12));
            *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t14 >> 16) >> 8);
            *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t14 >> 16) >> 8);
            t13 = 0xC089240;
            t14 = (t14 & 0x3FFFFFF);
            t14 = (t14 | 0xE0000000);
            t12 = (kmiMemCopy8(t14, 0xC1B1800, 0x40));
            _builtin_prefetch((void *)t14);
            t14 = (t14 + 0x20);
            _builtin_prefetch((void *)t14);
            t12 = (*(int *)((a4 + 0x0)));
            *(unsigned int *)(((a5 << 2) + t12)) = ((*(int *)(((a5 << 2) + t12))) + 0x40);
            t13 = (*(int *)(((int)stk + 0)));
            t13 = (t13 - 1);
            *(unsigned int *)(((int)stk + 0)) = t13;
        }
    }
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0x20000000;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x10)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x14)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x18)) = a8;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x1C)) = a9;
    t29 = *(int *)(((a5 << 2) + (*(int *)((a4 + 0x0)))));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t29 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t29 >> 16) >> 8);
    kmiMemCopy8(((t29 & 0x3FFFFFF) | 0xE0000000), (((int)stk + 0) + 0xC), 0x20);
    _builtin_prefetch((void *)((t29 & 0x3FFFFFF) | 0xE0000000));
    t31 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((a5 << 2) + t31)) = ((*(int *)(((a5 << 2) + t31))) + 0x20);
    return 0x0;
}

int FUN_0c08c440(int a4)
{
    int stk[6];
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
    (((struct o18_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x10)));
    (((struct o1C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    (((struct o28_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x10)));
    (((struct o2C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    (((struct o38_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x10)));
    (((struct o0_uint *)0xC1FF26C)->v) = 0x3C;
    t31 = kmiBGPlaneCountWords(t3);
    kmiBGPlaneSetPCW(t31, 0x0, 0x0);
    (((struct o14_uint *)0xC1FF26C)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_0c08cf7c(int a4, int a5, int a6)
{
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t22;

    kmiWriteRegister_0c08ada4(0x124, (*(int *)(((((a6 << 2) << 2) << 1) + 0xC1FF540))));
    kmiWriteRegister_0c08ada4(0x12C, (*(int *)(((((a6 << 2) << 2) << 1) + 0xC1FF544))));
    kmiWriteRegister_0c08ada4(0x128, (*(int *)(((((a6 << 2) << 2) << 1) + 0xC1FF54C))));
    kmiWriteRegister_0c08ada4(0x130, (*(int *)(((((a6 << 2) << 2) << 1) + 0xC1FF550))));
    kmiWriteRegister_0c08ada4(0x13C, ((((a5 - 1) << 16) + a4) - 1));
    t10 = (((struct o4_int *)0xC1FF574)->v);
    t11 = (((struct o8_int *)0xC1FF574)->v);
    t12 = (((struct oC_int *)0xC1FF574)->v);
    t13 = (((struct o10_int *)0xC1FF574)->v);
    if ((*(int *)0xC1FF0D4) == 6) {
        t22 = ((((((t10 & 0x3) | (((t11 & 0x3) << 2) << 2)) | ((t12 & 0x3) << 8)) | ((((t13 & 0x3) << 8) << 2) << 2)) | ((((0x1 & ((((struct o0_int *)0xC1FF574)->v))) << 16) << 2) << 2)) | ((0x3 & ((((struct o14_int *)0xC1FF574)->v))) << 16));
    } else {
        t22 = (((((t10 & 0x3) | (((t11 & 0x3) << 2) << 2)) | ((t12 & 0x3) << 8)) | ((((t13 & 0x3) << 8) << 2) << 2)) | ((0x1 & ((((struct o0_int *)0xC1FF574)->v))) << 16));
    }
    kmiWriteRegister_0c08ada4(0x140, t22);
    return (kmiWriteRegister_0c08ada4(0x144, 0x80000000));
}

int FUN_0c08b1c0(int a4)
{
    int stk[6];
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
    (((struct o18_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    (((struct o1C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    (((struct o28_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x18)));
    (((struct o2C_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    (((struct o38_uint *)0xC1FF174)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0xC1FF26C)->v) = 0x3C;
    t31 = kmiBGPlaneCountWords(t3);
    kmiBGPlaneSetPCW(t31, 0x0, 0x0);
    (((struct o14_uint *)0xC1FF26C)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}
