/* Straight-line functions with calls and guards (batch gen_cl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
int _duchek(float, float);
int _lsft(int, int);
int _mvito4b(int, int);
float FUN_0c07d272(int a4, float f4, float f5);

float FUN_0c07d272(int a4, float f4, float f5)
{
    int stk[7];
    register int t22;
    register int t1;
    register int t13;
    register int t15;
    register int t45;
    register int t47;
    register float u75;
    register float u61;
    register int t10;
    register float u12;
    register int t17;
    register int t27;
    register int t28;
    register int t31;

    (((struct o14_float *)(((int)stk + 0)))->v) = f5;
    (((struct o18_float *)(((int)stk + 0)))->v) = f4;
    t1 = _duchek(f4, (*(float *)(((int)stk + 20))));
    if (t1 != 0) {
        if (t1 == 1) {
            *(unsigned int *)0xC2BE4C0 = 0x4B8;
        }
        if (t1 == 2) {
            *(unsigned int *)0xC2BE4C0 = 0x44C;
        }
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = 0xFFFFFFFF;
        *(volatile float *)(((int)stk + 20));
        u75 = (*(float *)(((int)stk + 24)));
    } else {
        t10 = _builtin_get_fpscr();
        *(volatile float *)(((int)stk + 20));
        u12 = *(float *)(((int)stk + 24));
        _builtin_set_fpscr((t10 | 0x80000));
        if (u12 == 0.0f) {
            *(unsigned int *)((a4 + 0x0)) = 0x0;
            u61 = 0.0f;
        } else {
            *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x14) + 0x6);
            t13 = *(short *)((((((int)stk + 0) + 0x14) + 0x6) + 0x0));
            *(unsigned int *)((a4 + 0x0)) = ((((unsigned int)((unsigned int)(unsigned short)t13 >> 2) >> 2) & 0x7FF) - 1022);
            if ((((((unsigned int)((unsigned int)(unsigned short)t13 >> 2) >> 2) & 0x7FF) - 1022) + 0x3FE) == 0) {
                *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) + 0x1);
                t15 = *(int *)(((int)stk + 0));
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) & 0x800F);
                t17 = _builtin_get_fpscr();
                *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0x14) + 0x4);
                _builtin_set_fpscr((t17 & 0xFFE7FFFF));
                _mvito4b((((int)stk + 0) + 0xC), ((((int)stk + 0) + 0x14) + 0x4));
                _builtin_set_fpscr(((_builtin_get_fpscr()) & 0xFFE7FFFF));
                _mvito4b(((((int)stk + 0) + 0xC) + 0x4), (((int)stk + 0) + 0x14));
                for (;;) {
                    if (((unsigned char)(*(signed char *)((((((int)stk + 0) + 0xC) + 0x1) + 0x0))) & 0x10) != 0) {
                        break;
                    }
                    t22 = (_builtin_get_fpscr());
                    t22 = (t22 & 0xFFE7FFFF);
                    _builtin_set_fpscr(t22);
                    _lsft(((((int)stk + 0) + 0xC) + 0x1), 0x7);
                    t22 = (*(int *)((a4 + 0x0)));
                    t22 = (t22 - 1);
                    *(unsigned int *)((a4 + 0x0)) = t22;
                }
                t27 = _builtin_get_fpscr();
                *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0xC);
                t28 = *(int *)(((int)stk + 4));
                _builtin_set_fpscr((t27 & 0xFFE7FFFF));
                _mvito4b(t28, (((int)stk + 0) + 0xC));
                t31 = *(int *)(((int)stk + 8));
                _builtin_set_fpscr(((_builtin_get_fpscr()) & 0xFFE7FFFF));
                _mvito4b((((int)stk + 0) + 0x14), (t31 + 0x4));
            }
            t45 = *(int *)(((int)stk + 0));
            *(unsigned short *)((t45 + 0x0)) = ((*(short *)((t45 + 0x0))) & 0x800F);
            t47 = *(int *)(((int)stk + 0));
            *(unsigned short *)((t47 + 0x0)) = ((*(short *)((t47 + 0x0))) | 0x3FE0);
            *(volatile float *)(((int)stk + 20));
            u61 = (*(float *)(((int)stk + 24)));
        }
        u75 = u61;
    }
    return u75;
}
