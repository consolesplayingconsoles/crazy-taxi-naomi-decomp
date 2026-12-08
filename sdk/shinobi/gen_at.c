/* Straight-line functions with calls and guards (batch gen_at): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
void syCachePurgeAll(void);

void syCachePurgeAll(void)
{
    int stk[1];
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t1;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(volatile int *)0xFF00001C;
    if ((((unsigned int)((unsigned int)((unsigned int)t1 >> 2) >> 2) >> 1) & 0x1) == 1) {
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            t4 = (t4 + 0x1);
            *(unsigned int *)(((t3 | 0xF4000000) + 0x0)) = 0x0;
            t3 = (t3 + 0x20);
            if ((unsigned int)t4 >= (unsigned int)0x80) {
                break;
            }
        }
        t6 = 0x2000;
        t7 = 0x100;
        for (;;) {
            t7 = (t7 + 0x1);
            *(unsigned int *)(((t6 | 0xF4000000) + 0x0)) = 0x0;
            t6 = (t6 + 0x20);
            if ((unsigned int)t7 >= (unsigned int)0x180) {
                break;
            }
        }
    } else {
        t9 = 0x0;
        t10 = 0x0;
        for (;;) {
            t10 = (t10 + 0x1);
            *(unsigned int *)(((t9 | 0xF4000000) + 0x0)) = 0x0;
            t9 = (t9 + 0x20);
            if ((unsigned int)t10 >= (unsigned int)0x200) {
                break;
            }
        }
    }
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 0))));
}
