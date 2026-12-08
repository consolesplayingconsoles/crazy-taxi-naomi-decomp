/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_bk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kmiMemCopy8(int, int, int);
extern void _builtin_prefetch(void *);
int kmGetCurrentVertexOffset(int);
int nl_objput_mv_send_p0(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
void nlMvEndList(void);
int kmiSetOpaqueDummy(void);
int kmStartVertexStrip(int a4);
int nlMvSendTriangle(int a4, int a5, int a6);
int kmSetUserClipping(int a4, int a5, int a6, int a7, int a8, int a9);
int nlPuts(int a4);
int nlCharacter(int a4, int a5, int a6, int a7);
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };





int nl_objput_mv_send_p0(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    _builtin_prefetch((void *)a6);
    *(float *)((((a6 - 4) - 0x4) + 0x0)) = f7;
    *(float *)(((((a6 - 4) - 0x4) - 0x4) + 0x0)) = (f6 * f7);
    *(float *)((((((a6 - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = (f5 * f7);
    _builtin_prefetch((void *)((((a6 - 4) - 0x4) - 0x4) - 0x4));
    return ((((a6 - 4) - 0x4) - 0x4) - 0x4);
}


void nlMvEndList(void)
{
    int t0;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;

    t0 = (((struct o0_int *)0x0C2BE06C)->v);
    if (t0 != 0) {
        t1 = (((struct o10_int *)0x0C2BE06C)->v);
        _builtin_prefetch((void *)t1);
        _builtin_prefetch((void *)(t1 + 0x20));
        t2 = (((struct o20_int *)0x0C2BE06C)->v);
        *(unsigned int *)((((t1 + 0x20) - 96) + 0x0)) = t2;
        t3 = (((struct o24_int *)0x0C2BE06C)->v);
        *(unsigned int *)((((t1 + 0x20) - 96) + 0x4)) = t3;
        _builtin_prefetch((void *)((t1 + 0x20) - 96));
        t4 = (((struct o28_int *)0x0C2BE06C)->v);
        *(unsigned int *)(((((t1 + 0x20) - 96) + 0x20) + 0x0)) = t4;
        t5 = (((struct o2C_int *)0x0C2BE06C)->v);
        *(unsigned int *)(((((t1 + 0x20) - 96) + 0x20) + 0x4)) = t5;
        _builtin_prefetch((void *)(((t1 + 0x20) - 96) + 0x20));
        t6 = *(int *)0x0C1FEFBC;
        t7 = *(int *)(((t6 + 0x4) + 0x0));
        *(unsigned int *)(((t6 + 0x4) + 0x0)) = ((t7 & 0xFC000000) | (((((t1 + 0x20) - 96) + 0x20) + 0x60) & 0x3FFFFFF));
    }
}
