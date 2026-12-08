/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int kmiCopyToFrameBuffer(int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiPurgeCache(int);
int kmtex_GetTextureLevel(int, int);
int FUN_0c085f60(int a4, int a5, int a6);
int kmfSetTimeOutCount(int a4, int a5);

int FUN_0c085f60(int a4, int a5, int a6)
{
    int stk[10];
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    register int t4;
    register int t9;
    register int t0;
    register int t30;
    register int t31;
    register int t32;
    register int t6;
    register int t7;
    register int t11;
    register int t12;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((int)a6 <= (int)0x2) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
        kmiCopyFromFrameBuffer((((int)stk + 0) + 0x4), (*(int *)((a4 + 0x1C))), 0x10);
        if (a6 == 1) {
            t3 = ((0x0 + (((int)stk + 0) + 0x4)) + 0x6);
            t4 = 0x0;
            t5 = a5;
            for (;;) {
                t6 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                t4 = (t4 + 0x2);
                *(unsigned char *)((t3 + 0x0)) = t6;
                t3 = (t3 + 0x1);
                t7 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t7;
                t3 = (t3 + 0x1);
                if ((int)t4 >= (int)0x2) {
                    break;
                }
            }
        } else {
            t8 = ((0x0 + (((int)stk + 0) + 0x4)) + 0x8);
            t9 = 0x0;
            t10 = a5;
            for (;;) {
                t11 = *(signed char *)((t10 + 0x0));
                t10 = (t10 + 0x1);
                t9 = (t9 + 0x2);
                *(unsigned char *)((t8 + 0x0)) = t11;
                t8 = (t8 + 0x1);
                t12 = *(signed char *)((t10 + 0x0));
                t10 = (t10 + 0x1);
                *(unsigned char *)((t8 + 0x0)) = t12;
                t8 = (t8 + 0x1);
                if ((int)t9 >= (int)0x8) {
                    break;
                }
            }
        }
        *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x1C)));
        kmiPurgeCache((((int)stk + 0) + 0x4));
        kmiPurgeCache(((((int)stk + 0) + 0x4) + 0x20));
        t30 = (*(int *)(((int)stk + 0)));
        t31 = (((int)stk + 0) + 0x4);
        t32 = 0x10;
    } else {
        t32 = *(int *)(((t0 << 2) + 0xC15DD94));
        *(unsigned int *)(((int)stk + 0)) = a5;
        t30 = ((*(int *)(((t0 << 2) + 0xC15DD68))) + (*(int *)((a4 + 0x1C))));
        t31 = a5;
    }
    kmiCopyToFrameBuffer(t30, t31, t32);
    return 0x0;
}

int kmfSetTimeOutCount(int a4, int a5)
{
    int t2;

    (((struct o4_uint *)0xC1FF2F4)->v) = a4;
    (((struct o0_uint *)0xC1FF2F4)->v) = a5;
    if (a5 == 0) {
        *(unsigned int *)0xC1FF0D8 = ((*(int *)0xC1FF0D8) | 0x10);
    } else {
        t2 = *(volatile int *)0xA05F689C;
        if ((t2 != 0) && ((t2 != 1) && (t2 != 2))) {
            if ((t2 != 4) && ((t2 != 5) && ((t2 != 6) && (t2 != 8)))) {
                
                *(unsigned int *)0xC1FF0D8 = ((*(int *)0xC1FF0D8) & 0xFFFFFFEF);
            } else {
                *(unsigned int *)0xC1FF0D8 = ((*(int *)0xC1FF0D8) | 0x10);
            }
        } else {
            *(unsigned int *)0xC1FF0D8 = ((*(int *)0xC1FF0D8) & 0xFFFFFFEF);
        }
    }
    return 0x0;
}
