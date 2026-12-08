/* The generator's C, finished by hand. */

void FUN_0c05d032(int a4, int a5, int a6, int a7);

void FUN_0c05d032(int a4, int a5, int a6, int a7)
{
    register int t4;
    register int t9;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t17;
    register int t3;
    register int t19;

    if ((*(int *)0xC1A9F7C) == 0) {
        t3 = *(int *)(((*(int *)(((*(int *)0xC1AB2C8) + 0x4))) + 0x4));
        t4 = 0xC1A9F7C;
        t6 = 0x0;
        t7 = 0xC1A9F64;
        t8 = 0x0;
        for (;;) {
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)(*(int *)((t7 + 0x0)))) {
                    break;
                }
                t4 = t9;
                t4 = (t4 << 1);
                t5 = t9;
                t4 = (t4 + t5);
                t4 = (t4 << 2);
                t4 = (t4 << 1);
                t4 = (t4 + (*(int *)(((t6 + 0xC1A9F70) + 0x0))));
                t5 = (*(int *)(((t6 + 0xC1A9F58) + 0x0)));
                t17 = *(int *)((t5 + (t9 << 2)));
                t5 = t17;
                t19 = ((t17 << 1) + t5);
                t5 = 0xC070C0C;
                { struct mv6 { int w[6]; }; *(struct mv6 *)(t4) = *(struct mv6 *)((((t19 << 2) << 1) + t3)); }
                t9 = (t9 + 0x1);
            }
            t8 = (t8 + 0x1);
            t6 = (t6 + 0x4);
            t7 = (t7 + 0x4);
            if ((int)t8 >= (int)0x3) {
                break;
            }
        }
        *(unsigned int *)0xC1A9F7C = 0x1;
    }
}
