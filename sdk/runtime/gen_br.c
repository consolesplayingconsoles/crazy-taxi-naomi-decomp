/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
int _duchek(float, float);
float FUN_0c07d3f4(int a4, float f4, float f5);

float FUN_0c07d3f4(int a4, float f4, float f5)
{
    int stk[2];
    register int t9;
    register int t1;
    register float u10;
    register float u35;
    register float u36;
    register float u37;

    *(float *)(((int)stk + 0)) = f5;
    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    t1 = _duchek(f4, (*(float *)(((int)stk + 0))));
    if (t1 != 0) {
        if (t1 == 1) {
            *(unsigned int *)0xC2BE4C0 = 0x4B8;
        }
        if (t1 == 2) {
            *(unsigned int *)0xC2BE4C0 = 0x44C;
        }
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((((int)stk + 0) + 0x4)) = 0xFFFFFFFF;
    } else {
        t9 = *(short *)((((int)stk + 0) + 0x6));
        if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < 0) {
            (((struct o4_float *)(a4))->v) = 0.0f;
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = 0.0f;
        } else {
            u10 = *(float *)(((int)stk + 0));
            (((struct o4_float *)(a4))->v) = (*(float *)(((int)stk + 4)));
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = u10;
            if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < (int)0x34) {
                if ((int)((int)((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) / (int)0x20)) > 0) {
                    *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x0;
                }
                *(unsigned int *)((((int)stk + 0) + 0x4)) = ((*(int *)((((int)stk + 0) + 0x4))) & ((unsigned int)0xFFFFFFFF << (int)((int)((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) % (int)0x20))));
            }
        }
        *(volatile float *)((a4 + 0x0));
        u35 = (((struct o4_float *)(a4))->v);
        u36 = *(float *)(((int)stk + 0));
        u37 = *(float *)(((int)stk + 4));
        _builtin_set_fpscr(((_builtin_get_fpscr()) | 0x80000));
        *(float *)(((int)stk + 0)) = u36;
        *(float *)(((int)stk + 4)) = (u37 - u35);
        *(volatile float *)((a4 + 0x0));
        if (0.0f > ((((struct o4_float *)(a4))->v))) {
            *(unsigned char *)((((int)stk + 0) + 0x7)) = ((*(signed char *)((((int)stk + 0) + 0x7))) | 0x80);
        }
    }
    *(volatile float *)(((int)stk + 0));
    return (*(float *)(((int)stk + 4)));
}
