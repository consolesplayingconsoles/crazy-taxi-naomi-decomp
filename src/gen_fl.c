/* Straight-line functions with calls and guards (batch gen_fl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int dbg_set_cursor_cell(int, int);
int getGoiToolSelect(int);
int nlPrintf(int, ...);
int FUN_0c03bdfe(int a4, int a5);

int FUN_0c03bdfe(int a4, int a5)
{
    int stk[6];
    register int t8;
    register int t1;
    register int t9;
    register int t6;
    register int t7;
    int t2;
    register int t4;
    register int t5;
    register int t16;
    register int t3;
    register int t22;
    register int t23;
    register int t25;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    t1 = (getGoiToolSelect((((int)stk + 8) + 0x4)));
    t6 = 0x0;
    t7 = 0xC0F13A4;
    t9 = 0x0;
    for (;;) {
        if ((int)t9 >= (int)(*(int *)(((int)stk + 12)))) {
            break;
        }
        *(unsigned int *)(((int)stk + 8)) = (t9 + 0x1);
        t1 = (getGoiToolSelect(((int)stk + 8)));
        t4 = t1;
        t1 = (dbg_set_cursor_cell(((((t9 << 2) + t9) << 1) + 0xB), (t6 + 0xA)));
        t3 = (*(int *)((t7 + 0x4)));
        t8 = 0x0;
        t5 = 0x0;
        t8 = (t8 + (*(int *)((t7 + 0x0))));
        if ((int)t3 > 0) {
            for (;;) {
                t16 = t8;
                *(int *)((int)stk + 4) = t16;
                *(int *)((int)stk + 0) = 0xC0F38F4;
                t1 = (nlPrintf(0xC0F38F4, t16));
                t5 = (t5 + 0x1);
                t8 = (t8 + 0x20);
                if ((int)t5 >= (int)t3) {
                    break;
                }
            }
        }
        t1 = (dbg_set_cursor_cell(((((t9 << 2) + t9) << 1) + 0xA), ((t4 + t6) + 0xA)));
        t8 = t4;
        t8 = (t8 << 2);
        t8 = (t8 + t7);
        t8 = (t8 + 0x8);
        if (((*(int *)((t8 + 0x0))) == 0) && ((t22 = *(int *)0xC2A1EC4, t1 = t22, (t1 & 1) != 0) && (t2 = 0xC288BE8, t23 = *(int *)((t2 + 0x0)), t1 = t23, (t1 & 8) == 0))) {
            t25 = t2;
        } else {
            *(int *)((int)stk + 4) = 0xC0F38F8;
            t1 = (nlPrintf(0xC0F38F8));
        }
        t2 = t25;
        t7 = (*(int *)((t8 + 0x0)));
        t9 = (t9 + 0x1);
        t6 = (t6 + t4);
    }
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = ((((t9 << 2) + t9) << 1) + 0xA);
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (t6 + 0xA);
    return t1;
}
