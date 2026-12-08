/* Straight-line functions with calls and guards (batch gen_d): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int _slow_strcmp1(int, int);
int nlLoadMatrix(int, int);
int nlMultiMatrix(int);
int _mvito4b(int a4, int a5);
int __init_dteapi_cc_f(int a4, int a5);
int strcmp(int a4, int a5);

int _mvito4b(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = 0x0;
    t1 = 0x18;
    t2 = (0x0 + a4);
    for (;;) {
        t0 = (t0 + 0x1);
        t4 = ((unsigned int)(*(int *)((a5 + 0x0))) << (int)(-t1));
        t1 = (t1 - 8);
        *(unsigned char *)((t2 + 0x0)) = t4;
        t2 = (t2 + 0x1);
        if ((int)t0 >= (int)0x4) {
            break;
        }
    }
    return 0x4;
}

int __init_dteapi_cc_f(int a4, int a5)
{
    nlLoadMatrix(0xC2ADC70, a5);
    return nlMultiMatrix(0xC2ADC30);
}

int strcmp(int a4, int a5)
{
    return (_slow_strcmp1(a4, a5));
}
