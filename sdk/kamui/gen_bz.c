/* Straight-line functions with calls and guards (batch gen_bz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o38_int { char p[0x38]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c085b8a(int, int, int);
int FUN_0c085c40(int, int, int, int);
int kmytex_GetSmallVQprofile(int, int);
int kmiCopyFromPVRMemory(int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int FUN_0c10b3e0(int);
int VQDeQueueEntry(int, int);
int kmiFBfree(int);
int kmiWriteRegister_0c08ada4(int, int);
int FUN_0c087040(int a4);
int kmSetHSyncLine(int a4);
int FUN_0c07ef8e(int a4, int a5, int a6, int a7, int a8);
int FUN_0c0fcb28(int a4, int a5);

int FUN_0c087040(int a4)
{
    int stk[9];
    register int t3;
    register int t4;
    register int t27;
    register int t33;
    int t6;
    register int t2;
    register int t8;
    register int t59;
    register int t1;
    register int t32;
    register int t42;
    register int t34;
    register int t44;
    register int t35;
    register int t26;
    register int t7;
    register int t5;

    kmytex_GetSmallVQprofile(((int)stk + 0), a4);
    t1 = *(int *)0xC1B1AF8;
    t2 = *(int *)(((int)stk + 16));
    t27 = 0x0;
    if (t1 != 0) {
        t4 = t1;
        t6 = t5;
        t8 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t4 + 0x0))) & 0xF000) == (*(int *)(((int)stk + 0)))) && (t6 = 0x0, (unsigned int)0x0 < (unsigned int)t2)) {
                for (;;) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t3 = (t3 + (t4 + 0xC));
                    if ((*(int *)((t3 + 0x0))) != 0) {
                        t3 = (*(int *)(((int)stk + 4)));
                        t3 = ((unsigned int)t3 >> 2);
                        t3 = (t6 * t3);
                        t3 = (t3 << 2);
                        t3 = (t3 + (*(int *)((t4 + 0x8))));
                        if (t3 == (*(int *)((a4 + 0x1C)))) {
                            t7 = t6;
                            t8 = t4;
                            t4 = 0x0;
                            t6 = t2;
                        }
                    }
                    t6 = (t6 + 0x1);
                    if ((unsigned int)t6 >= (unsigned int)t2) {
                        break;
                    }
                }
            }
            if (t8 == 0) {
                t4 = (*(int *)((t4 + 0x4)));
            }
            if (t4 == 0) {
                break;
            }
        }
        t26 = t7;
        t27 = t8;
    }
    t59 = 0x7;
    if (t27 != 0) {
        *(unsigned int *)((((t26 << 2) + (t27 + 0xC)) + 0x0)) = 0x0;
        t32 = *(int *)(((int)stk + 16));
        t42 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)t32) {
            t33 = 0x0;
            t34 = 0x0;
            for (;;) {
                t35 = *(int *)((((t33 << 2) + (t27 + 0xC)) + 0x0));
                t33 = (t33 + 0x1);
                if (t35 != 0) {
                    t34 = 0x1;
                }
                if ((unsigned int)t33 >= (unsigned int)t32) {
                    break;
                }
            }
            t42 = t34;
        }
        t59 = 0x0;
        if (t42 == 0) {
            t44 = kmiFBfree((*(int *)((t27 + 0x8))));
            t59 = t44;
            if (t44 != 0) {
            } else {
                VQDeQueueEntry(0xC1B1AF8, t27);
                FUN_0c10b3e0(t27);
                return 0x0;
            }
        }
    }
    return t59;
}

int kmSetHSyncLine(int a4)
{
    register int t25;
    register int t9;
    register int t0;
    register int t1;
    register int t26;
    int t30;
    register int t28;
    register int t32;
    register int t3;

    t0 = (((struct o30_int *)0xC1FF0F4)->v);
    t1 = (((struct o38_int *)0xC1FF0F4)->v);
    if (((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) != 1) && ((t3 = (((struct o0_int *)0xC1FF0F4)->v), (t3 & 44) != 0) && (0x1 != 0))) {
        t9 = ((unsigned int)((unsigned int)((((struct oC_int *)0xC1FF3AC)->v)) >> 16) >> 1);
    } else {
        t9 = ((unsigned int)((((struct oC_int *)0xC1FF3AC)->v)) >> 16);
    }
    t25 = (a4 + (t1 + t0));
    if (((((((struct o0_int *)0xC1FF0F4)->v)) & 0x1) != 1) || (0x1 == 0)) {
        t25 = (a4 + (t1 + t0));
        if ((((((struct o0_int *)0xC1FF0F4)->v)) & 32) != 0) {
            t25 = ((((int)((unsigned int)((int)((unsigned int)a4 + (unsigned int)0x0)) + ((((int)0x0 > (int)a4)) ? 1u : 0u))) >> 1) + (t1 + t0));
        }
    }
    t26 = t25;
    if ((int)t25 < 0) {
        t26 = (t25 + t9);
    }
    t28 = t26;
    if ((int)t26 > (int)t9) {
        t28 = t9;
    }
    t30 = t28;
    if ((int)t28 < 0) {
        t30 = 0x0;
    }
    t32 = (((struct o0_int *)0xC1FF3AC)->v);
    (((struct o0_uint *)0xC1FF3AC)->v) = ((t32 & 0x3FF0000) | (0x3FF & t30));
    kmiWriteRegister_0c08ada4(0xC8, ((t32 & 0x3FF0000) | (0x3FF & t30)));
    return 0x0;
}

int FUN_0c07ef8e(int a4, int a5, int a6, int a7, int a8)
{
    int stk[20];
    register int t0;
    register int t1;
    register int t29;
    register int t33;
    register int t38;
    register int t43;
    register int t26;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t48;

    stk[11] = a8;
    t0 = 0x0;
    t1 = ((int)stk + 4);
    for (;;) {
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x5) {
            break;
        }
    }
    if ((*(int *)0xC1FF40C) == 1) {
        if ((*(int *)0xC1FF4E8) == 32) {
            *(unsigned int *)((((int)stk + 4) + 0x0)) = 0x1;
        }
        if ((*(int *)0xC1FF4E8) == 33) {
            *(unsigned int *)((((int)stk + 4) + 0x4)) = 0x1;
        }
        if ((*(int *)0xC1FF4E8) == 34) {
            *(unsigned int *)((((int)stk + 4) + 0x8)) = 0x1;
        }
        if ((*(int *)0xC1FF4E8) == 35) {
            *(unsigned int *)((((int)stk + 4) + 0xC)) = 0x1;
        }
        if ((*(int *)0xC1FF4E8) == 36) {
            *(unsigned int *)((((int)stk + 4) + 0x10)) = 0x1;
        }
    }
    t21 = *(int *)((((int)stk + 4) + 0x4));
    t22 = *(int *)((((int)stk + 4) + 0x0));
    t23 = *(int *)((((int)stk + 4) + 0xC));
    t24 = *(int *)((((int)stk + 4) + 0x8));
    t26 = (a8 + (*(int *)((((int)stk + 4) + 0x10))));
    *(unsigned int *)(((int)stk + 44)) = t26;
    *(unsigned int *)0xC1FF530 = 0x0;
    t29 = 0x0;
    if ((a4 + t22) != 0) {
        *(unsigned int *)0xC1FF530 = ((*(int *)0xC1FF530) | 0x1);
        t29 = 0x1;
    }
    t33 = t29;
    if ((a5 + t21) != 0) {
        *(unsigned int *)0xC1FF530 = ((*(int *)0xC1FF530) | 0x2);
        t33 = (t29 + 0x1);
    }
    t38 = t33;
    if ((a6 + t24) != 0) {
        *(unsigned int *)0xC1FF530 = ((*(int *)0xC1FF530) | 0x4);
        t38 = (t33 + 0x1);
    }
    t43 = t38;
    if ((a7 + t23) != 0) {
        *(unsigned int *)0xC1FF530 = ((*(int *)0xC1FF530) | 0x8);
        t43 = (t38 + 0x1);
    }
    t48 = t43;
    if (t26 != 0) {
        *(unsigned int *)0xC1FF530 = ((*(int *)0xC1FF530) | 0x10);
        return (t43 + 0x1);
    }
    return t48;
}

int FUN_0c0fcb28(int a4, int a5)
{
    int t12;

    if (((*(int *)((a5 + 0x0))) & 0x3) == 1) {
        kmiCopyFromPVRMemory(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0x14))));
    } else {
        if ((unsigned short)(*(int *)((a5 + 0x0))) == 3) {
            FUN_0c085c40(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0xC))), (*(int *)((a5 + 0x18))));
        } else {
            t12 = *(int *)((a5 + 0x18));
            if (((0x4 & t12) != 0) && (((0x1 & t12) != 0) && (((0x8 & t12) == 0) && ((0x20 & t12) == 0)))) {
                FUN_0c085b8a(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0xC))));
            } else {
                kmiCopyFromFrameBuffer(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0x14))));
            }
        }
    }
    return 0x0;
}
