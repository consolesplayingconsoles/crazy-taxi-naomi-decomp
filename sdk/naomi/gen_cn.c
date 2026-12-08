/* Straight-line functions with calls and guards (batch gen_cn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int nlGetMatrix(int);
int nlLoadMatrix(int);
float nlLUDecompose(int a4, int a5, float f4, float f5);

float nlLUDecompose(int a4, int a5, float f4, float f5)
{
    int stk[8];
    register int t14;
    register int t7;
    register float u10;
    register int t8;
    register int t19;
    register int t5;
    register int t18;
    register float u11;
    register int t9;
    register float u12;
    register int t17;
    register int t2;
    register float u21;
    register int t15;
    register float u20;
    register int t39;
    register float u13;
    register int t42;
    register int t6;

    *(unsigned int *)(((int)stk + 12)) = a4;
    t2 = a4;
    if (a4 == 0) {
        t2 = (nlGetMatrix(0x0));
    }
    t7 = t6;
    t8 = 0x0;
    u11 = f4;
    u12 = f5;
    for (;;) {
        if ((int)t8 >= (int)0x4) {
            u13 = *(float *)0xC063990;
            t8 = 0x0;
            t14 = 0xC063990;
            t19 = 0x0;
            u21 = 1.0f;
            for (;;) {
                if ((int)t8 >= (int)0x4) {
                    break;
                }
                t19 = t8;
                t9 = t8;
                u12 = u13;
                t9 = (t9 << 2);
                if ((int)t19 < (int)0x4) {
                    for (;;) {
                        t14 = t19;
                        t18 = (*(signed char *)((a5 + t14)));
                        t5 = t2;
                        t14 = t18;
                        t14 = (t14 << 2);
                        t14 = (t14 << 2);
                        t14 = (t14 + t5);
                        u10 = (*(float *)((t9 + t14)));
                        t14 = t18;
                        t14 = (t14 << 2);
                        u20 = (*(float *)(((((int)stk + 0) + 0x10) + t14)));
                        u10 = _builtin_fabsf(u10);
                        u11 = u10;
                        u11 = (u11 * u20);
                        if (u11 > u12) {
                            t7 = t19;
                            u12 = u11;
                        }
                        t19 = (t19 + 0x1);
                        if ((int)t19 >= (int)0x4) {
                            break;
                        }
                    }
                }
                t17 = t7;
                t17 = (t17 + a5);
                t19 = (*(signed char *)((t17 + 0x0)));
                if (t7 != t8) {
                    t18 = t8;
                    t18 = (t18 + a5);
                    t15 = (*(signed char *)((t18 + 0x0)));
                    u21 = (-u21);
                    *(unsigned char *)((t17 + 0x0)) = t15;
                    *(unsigned char *)((t18 + 0x0)) = t19;
                }
                t17 = t19;
                t17 = (t17 << 2);
                t14 = t2;
                t17 = (t17 << 2);
                t14 = (t14 + t17);
                u10 = 0.0f;
                u11 = (*(float *)((t9 + t14)));
                u21 = (u21 * u11);
                if (u11 != u10) {
                    t18 = t8;
                    t18 = (t18 + 0x1);
                    t5 = t18;
                    t5 = (t5 + a5);
                    *(unsigned int *)(((int)stk + 0)) = t18;
                    *(unsigned int *)(((int)stk + 8)) = t5;
                    for (;;) {
                        if ((int)t18 >= (int)0x4) {
                            break;
                        }
                        t7 = (*(int *)(((int)stk + 8)));
                        t14 = t2;
                        t7 = (t7 + 0x1);
                        *(unsigned int *)(((int)stk + 8)) = t7;
                        t7 = (t7 - 1);
                        t7 = (*(signed char *)((t7 + 0x0)));
                        t19 = t7;
                        t19 = (t19 << 2);
                        t19 = (t19 << 2);
                        t14 = (t14 + t19);
                        u12 = (*(float *)((t9 + t14)));
                        u12 = (u12 / u11);
                        *(float *)((t9 + t14)) = u12;
                        t7 = (*(int *)(((int)stk + 0)));
                        if ((int)t7 < (int)0x4) {
                            for (;;) {
                                t5 = t7;
                                t15 = t17;
                                t15 = (t15 + (t2));
                                t5 = (t5 << 2);
                                t14 = t2;
                                t15 = (t15 + t5);
                                *(unsigned int *)(((int)stk + 4)) = t5;
                                u10 = (*(float *)((t15 + 0x0)));
                                t14 = (t14 + t19);
                                t14 = (t14 + t5);
                                u10 = (u10 * u12);
                                u20 = (*(float *)((t14 + 0x0)));
                                t7 = (t7 + 0x1);
                                u20 = (u20 - u10);
                                *(float *)((t14 + 0x0)) = u20;
                                if ((int)t7 >= (int)0x4) {
                                    break;
                                }
                            }
                        }
                        t18 = (t18 + 0x1);
                    }
                    t8 = (t8 + 0x1);
                    continue;
                }
                return u21;
            }
            if ((*(int *)(((int)stk + 12))) == 0) {
                t5 = 0xC063690;
                nlLoadMatrix(t2);
                return u21;
            }
            return u21;
        }
        t9 = t8;
        t9 = (t9 << 2);
        t7 = 0x0;
        *(unsigned char *)((a5 + t8)) = t8;
        u11 = 0.0f;
        t9 = (t9 << 2);
        t39 = t8;
        for (;;) {
            if ((int)t7 >= (int)0x4) {
                break;
            }
            t5 = t7;
            t39 = t2;
            t5 = (t5 << 2);
            t39 = (t39 + t9);
            u10 = (*(float *)((t5 + t39)));
            u10 = _builtin_fabsf(u10);
            u12 = u10;
            t7 = (t7 + 0x1);
            if (u12 > u11) {
                u11 = u12;
            }
        }
        u10 = 0.0f;
        if (u11 == u10) {
            break;
        }
        u10 = 1.0f;
        u10 = (u10 / u11);
        t42 = (t8 << 2);
        t8 = (t8 + 0x1);
        *(float *)(((((int)stk + 0) + 0x10) + t42)) = u10;
    }
    return 0.0f;
}
