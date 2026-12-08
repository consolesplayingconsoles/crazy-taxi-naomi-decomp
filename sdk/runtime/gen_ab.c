/* Straight-line functions with calls and guards (batch gen_ab): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int memmove(int, int, int);
void FUN_0c071030(int a4, int a5);
int FUN_0c07c394(int a4, int a5, int a6, int a7);

void FUN_0c071030(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t4;
    register int t3;
    register int t6;

    t1 = ((int)a4 >> 4);
    t2 = ((int)0x1 << (int)(a4 & 0xF));
    t3 = ((int)(a5 + 0xF) >> 4);
    t4 = ((((int)a4 >> 4) << 1) + 0xC2BE220);
    for (;;) {
        t6 = (int)t3 <= 0;
        t3 = (t3 - 1);
        if (t6) {
            break;
        }
        t1 = (*(short *)((t4 + 0x0)));
        t1 = (t1 | t2);
        t2 = (t2 + t2);
        *(unsigned short *)((t4 + 0x0)) = t1;
        if ((int)t2 >= (int)0x10000) {
            t2 = 0x1;
            t4 = (t4 + 0x2);
        }
    }
}

int FUN_0c07c394(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t2;

    t0 = *(int *)((a6 + 0x0));
    if (t0 == 1) {
        t1 = memmove((*(int *)((a6 + 0x4))), a4, a5);
        *(unsigned int *)((a6 + 0x4)) = ((*(int *)((a6 + 0x4))) + a5);
        *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + a5);
        return t1;
    } else {
        t1 = t0;
        if ((int)a5 > 0) {
            t0 = a4;
            t3 = 0x0;
            for (;;) {
                t5 = *(signed char *)((t0 + 0x0));
                t0 = (t0 + 0x1);
                t4 = ((int (*)(int, int, int, int))((*(int *)((a6 + 0xC)))))(t5, (*(int *)((a6 + 0x4))), a6, a7);
                if (t4 != -1) {
                    t3 = (t3 + 0x1);
                    *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + 0x1);
                    if ((int)t3 >= (int)a5) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t1 = t4;
        }
        return t1;
    }
    return t2;
}
