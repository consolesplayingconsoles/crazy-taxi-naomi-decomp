/* Straight-line functions with calls and guards (batch gen_aj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int nlSetBackColor(int, int, int);
int CarSel_SetBackColor(float f4);

int CarSel_SetBackColor(float f4)
{
    register int t0;
    register int t1;

    t0 = (int)((int)(*(int *)(((*(int *)0xC2A4918) + 0x0))) % (int)0x4);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                t1 = t0;
                if (t0 != 3) {
                } else {
                    t1 = (nlSetBackColor(0xFFF3A028, 0xFFF3A028, 0xFFF3A028));
                }
                t0 = t1;
            } else {
                t0 = (nlSetBackColor(0xFF762075, 0xFF762075, 0xFF762075));
            }
            t1 = t0;
        } else {
            t1 = (nlSetBackColor(0xFF8AA028, 0xFF8AA028, 0xFF8AA028));
        }
        return t1;
    } else {
        return (nlSetBackColor(0xFFE64023, 0xFFE64023, 0xFFE64023));
    }
    return t0;
}
