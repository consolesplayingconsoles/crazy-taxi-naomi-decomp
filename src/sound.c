/* The generator's C, finished by hand. */

int snd_stream_setup(int, int, int);
int FUN_0c0e6364(int);
int FUN_0c0e6620(int);
int FUN_0c0e669e(int, int);
int FUN_0c0e6668(int, int, int);
int FUN_0c0e66f4(int, int, int);
int FUN_0c0e6726(int, int, int);
int FUN_0c0e6212(int, int, int);
struct o42_short { char p[0x42]; short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_short { char p[0x44]; short v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };

int Sound_InitStreams(int a4, int a5)
{
    int stk[7];
    register int t37;
    register int t11;
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t2;
    register int t25;
    register int t57;
    register int t30;
    register int t5;
    register int t66;
    int t53;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    t2 = (snd_stream_setup((*(int *)(((int)stk + 4))), a5, 0x0));
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)0x8) {
            break;
        }
        t3 = 0x8C;
        t2 = 0x40;
        t5 = ((short)t4 * (short)t3);
        t4 = (t4 + 0x1);
        t3 = t5;
        t3 = (short)t3;
        t3 = (t3 + 0xC22BB98);
        *(unsigned short *)((t3 + t2)) = 0xFFFFFFFF;
    }
    t6 = 0xC22BB68;
    t7 = 0x0;
    for (;;) {
        if ((int)t7 >= (int)0x4) {
            break;
        }
        *(unsigned int *)((t6 + 0x0)) = 0xFFFFFFFF;
        t6 = (t6 + 0x4);
        t7 = (t7 + 0x1);
    }
    t8 = 0xC22BB78;
    t9 = 0x0;
    for (;;) {
        if ((int)t9 >= (int)0x8) {
            break;
        }
        *(unsigned int *)((t8 + 0x0)) = 0xFFFFFFFF;
        t8 = (t8 + 0x4);
        t9 = (t9 + 0x1);
    }
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) > 0) {
        t11 = 0x0;
        for (;;) {
            (((struct o42_ushort *)(((short)((short)t11 * (short)0x8C) + 0xC22BB98)))->v) = 0x1;
            (((struct o44_ushort *)(((short)((short)t11 * (short)0x8C) + 0xC22BB98)))->v) = (FUN_0c0e6364(((((struct o42_short *)(((short)((short)t11 * (short)0x8C) + 0xC22BB98)))->v))));
            FUN_0c0e6620(((short)((short)t11 * (short)0x8C) + 0xC22BB98));
            FUN_0c0e669e(((short)((short)t11 * (short)0x8C) + 0xC22BB98), ((((struct o42_short *)(((short)((short)t11 * (short)0x8C) + 0xC22BB98)))->v)));
            FUN_0c0e6668(((short)((short)t11 * (short)0x8C) + 0xC22BB98), 0x0, 0x0);
            FUN_0c0e66f4(((short)((short)t11 * (short)0x8C) + 0xC22BB98), 0x0, 0x7F);
            FUN_0c0e6726(((short)((short)t11 * (short)0x8C) + 0xC22BB98), 0x0, 0x0);
            *(int *)((int)stk + 0) = (((short)((short)t11 * (short)0x8C) + 0xC22BB98) + 0x48);
            (((struct o48_uint *)(((short)((short)t11 * (short)0x8C) + 0xC22BB98)))->v) = (FUN_0c0e6212(((((struct o44_short *)(((short)((short)t11 * (short)0x8C) + 0xC22BB98)))->v)), 0x0, (((int)stk + 0) + 0xC)));
            if ((*(int *)(((int)stk + 12))) == 0x4000) {
                *(unsigned int *)(((((short)((short)t11 * (short)0x8C) + 0xC22BB98) + 0x48) + 0x4)) = (((((struct o48_int *)(((short)((short)t11 * (short)0x8C) + 0xC22BB98)))->v)) + 0x2000);
                *(unsigned int *)((((*(int *)(((int)stk + 8))) << 2) + 0xC22BB78)) = t11;
                t25 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t25 + 0x1);
                t11 = (t11 + 0x1);
                if ((int)(t25 + 0x1) >= (int)(*(int *)(((int)stk + 4)))) {
                    break;
                }
                continue;
            }
            return 0xFFFFFFFF;
        }
        t30 = t11;
    } else {
        t30 = 0x0;
    }
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    if ((int)(*(int *)(((int)stk + 16))) > 0) {
        t37 = t30;
        for (;;) {
            (((struct o42_ushort *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v) = 0x2;
            (((struct o44_ushort *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v) = (FUN_0c0e6364(((((struct o42_short *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v))));
            FUN_0c0e6620(((short)((short)t37 * (short)0x8C) + 0xC22BB98));
            FUN_0c0e669e(((short)((short)t37 * (short)0x8C) + 0xC22BB98), ((((struct o42_short *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v)));
            FUN_0c0e6668(((short)((short)t37 * (short)0x8C) + 0xC22BB98), 0x0, 0x0);
            FUN_0c0e66f4(((short)((short)t37 * (short)0x8C) + 0xC22BB98), 0x0, 0x7F);
            FUN_0c0e66f4(((short)((short)t37 * (short)0x8C) + 0xC22BB98), 0x1, 0x7F);
            FUN_0c0e6726(((short)((short)t37 * (short)0x8C) + 0xC22BB98), 0x0, 0x1F);
            FUN_0c0e6726(((short)((short)t37 * (short)0x8C) + 0xC22BB98), 0x1, 0xF);
            *(int *)((int)stk + 0) = (((short)((short)t37 * (short)0x8C) + 0xC22BB98) + 0x48);
            (((struct o48_uint *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v) = (FUN_0c0e6212(((((struct o44_short *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v)), 0x0, (((int)stk + 0) + 0x18)));
            *(int *)((int)stk + 0) = (((short)((short)t37 * (short)0x8C) + 0xC22BB98) + 0x50);
            (((struct o50_uint *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v) = (FUN_0c0e6212(((((struct o44_short *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v)), 0x1, (((int)stk + 0) + 0x14)));
            if (((*(int *)(((int)stk + 24))) == 0x4000) && (t53 = *(int *)(((int)stk + 20)), t53 == 0x4000)) {
                *(unsigned int *)(((((short)((short)t37 * (short)0x8C) + 0xC22BB98) + 0x48) + 0x4)) = (((((struct o48_int *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v)) + 0x2000);
                *(unsigned int *)(((((short)((short)t37 * (short)0x8C) + 0xC22BB98) + 0x50) + 0x4)) = (((((struct o50_int *)(((short)((short)t37 * (short)0x8C) + 0xC22BB98)))->v)) + 0x2000);
                *(unsigned int *)((((*(int *)(((int)stk + 4))) << 2) + 0xC22BB68)) = t37;
                t57 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 4)) = (t57 + 0x1);
                t37 = (t37 + 0x1);
                if ((int)(t57 + 0x1) >= (int)(*(int *)(((int)stk + 16)))) {
                    return (((*(int *)(((int)stk + 4))) << 8) | (*(int *)(((int)stk + 8))));
                }
                continue;
            }
            break;
        }
        return 0xFFFFFFFF;
    } else {
        return (((*(int *)(((int)stk + 4))) << 8) | (*(int *)(((int)stk + 8))));
    }
    return t66;
}
