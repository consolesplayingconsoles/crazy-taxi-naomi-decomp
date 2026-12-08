/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_eu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o18_int { char p[0x18]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o58_int { char p[0x58]; int v; };
int FUN_0c0f7b60(int, int, int, int, int);
int kmCreateVertexBuffer(int, int, int, int, int);
int FUN_0c0f9a20(int, int);
int kmiPurgeCache(int);
int kmActivateFrameBuffer(int, int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int FUN_0c0fac00(int a4);
int FUN_0c10ab6c(int a4, int a5, int a6);


int FUN_0c10ab6c(int a4, int a5, int a6)
{
    int stk[514];
    register int t11;
    register int t18;
    register int t0;
    register int t1;
    register int t4;
    register int t5;
    register int t20;
    register int t23;
    register int t24;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t11 = a6;
    t18 = a4;
    if ((unsigned int)a6 > (unsigned int)0x800) {
        t0 = a4;
        t1 = a6;
        for (;;) {
            kmiCopyFromFrameBuffer((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), 0x800);
            t4 = 0x40;
            t5 = (((int)stk + 0) + 0x8);
            for (;;) {
                kmiPurgeCache(t5);
                t5 = (t5 + 0x20);
                kmiPurgeCache(t5);
                t4 = (t4 - 2);
                t5 = (t5 + 0x20);
                if (t4 == 0) {
                    break;
                }
            }
            kmiCopyToFrameBuffer(t0, (((int)stk + 0) + 0x8), 0x800);
            t1 = (t1 - 0x800);
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x800);
            t0 = (t0 + 0x800);
            if ((unsigned int)t1 <= (unsigned int)0x800) {
                break;
            }
        }
        t11 = t1;
        t18 = t0;
    }
    t20 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x8);
    kmiCopyFromFrameBuffer((((int)stk + 0) + 0x8), t20, t11);
    t23 = 0x40;
    t24 = (*(int *)(((int)stk + 4)));
    for (;;) {
        kmiPurgeCache(t24);
        t24 = (t24 + 0x20);
        kmiPurgeCache(t24);
        t23 = (t23 - 2);
        t24 = (t24 + 0x20);
        if (t23 == 0) {
            break;
        }
    }
    return (kmiCopyToFrameBuffer(t18, (*(int *)(((int)stk + 4))), t11));
}
