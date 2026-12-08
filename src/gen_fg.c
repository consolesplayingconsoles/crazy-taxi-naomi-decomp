/* Straight-line functions with calls and guards (batch gen_fg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
int Put_Remain_Time_Flash(int a4, int a5, int a6);

int Put_Remain_Time_Flash(int a4, int a5, int a6)
{
    int t0;
    int t1;
    register int t3;

    if ((((((struct o8_int *)0xC2A5DB8)->v)) == 2) && (t0 = (((struct o4_int *)0xC2A5DB8)->v), (int)t0 < (int)0x30)) {
        t0 = (((struct o4_int *)0xC2A5DB8)->v);
        (((struct o4_uint *)0xC2A5DB8)->v) = (t0 + 0x1);
        if (((int)(t0 + 0x1) > 0) && (t1 = (((struct o4_int *)0xC2A5DB8)->v), (int)t1 <= (int)0x3)) {
            (((struct o0_uint *)0xC2A5DB8)->v) = 0x1;
        } else {
            if (((int)(t0 + 0x1) > (int)0x3) && ((int)(t0 + 0x1) <= (int)0x5)) {
                (((struct o0_uint *)0xC2A5DB8)->v) = 0x2;
            } else {
                if ((((int)(t0 + 0x1) > (int)0x5) && ((int)(t0 + 0x1) <= (int)0x8)) || (((int)(t0 + 0x1) > (int)0xC) && ((int)(t0 + 0x1) <= (int)0xF))) {
                    (((struct o0_uint *)0xC2A5DB8)->v) = 0x1;
                } else {
                    if (((int)(t0 + 0x1) > (int)0xF) && ((int)(t0 + 0x1) <= (int)0x11)) {
                        (((struct o0_uint *)0xC2A5DB8)->v) = 0x2;
                    } else {
                        if (((int)(t0 + 0x1) > (int)0x11) && ((int)(t0 + 0x1) <= (int)0x14)) {
                            (((struct o0_uint *)0xC2A5DB8)->v) = 0x1;
                        } else {
                            if ((int)(t0 + 0x1) >= (int)0x30) {
                                (((struct o0_uint *)0xC2A5DB8)->v) = 0x2;
                            } else {
                                (((struct o0_uint *)0xC2A5DB8)->v) = 0x0;
                            }
                        }
                    }
                }
            }
        }
    }
    t0 = (((struct o8_int *)0xC2A5FAC)->v);
    t1 = t0;
    if (t0 == 2) {
        t0 = 0xC2A5FB0;
        if ((int)((((struct o4_int *)0xC2A5FAC)->v)) < (int)0x30) {
            t3 = (((struct o4_int *)0xC2A5FAC)->v);
            (((struct o4_uint *)0xC2A5FAC)->v) = (t3 + 0x1);
            if (((int)(t3 + 0x1) > 0) && (t0 = (((struct o4_int *)0xC2A5FAC)->v), (int)t0 <= (int)0x3)) {
                (((struct o0_uint *)0xC2A5FAC)->v) = 0x1;
                t0 = 0xC2A5FB0;
            } else {
                if (((int)(t3 + 0x1) > (int)0x3) && ((int)(t3 + 0x1) <= (int)0x5)) {
                    (((struct o0_uint *)0xC2A5FAC)->v) = 0x2;
                } else {
                    if ((((int)(t3 + 0x1) > (int)0x5) && ((int)(t3 + 0x1) <= (int)0x8)) || (((int)(t3 + 0x1) > (int)0xC) && ((int)(t3 + 0x1) <= (int)0xF))) {
                        (((struct o0_uint *)0xC2A5FAC)->v) = 0x1;
                    } else {
                        if (((int)(t3 + 0x1) > (int)0xF) && ((int)(t3 + 0x1) <= (int)0x11)) {
                            (((struct o0_uint *)0xC2A5FAC)->v) = 0x2;
                        } else {
                            if (((int)(t3 + 0x1) > (int)0x11) && ((int)(t3 + 0x1) <= (int)0x14)) {
                                (((struct o0_uint *)0xC2A5FAC)->v) = 0x1;
                            } else {
                                if ((int)(t3 + 0x1) >= (int)0x30) {
                                    (((struct o0_uint *)0xC2A5FAC)->v) = 0x2;
                                } else {
                                    (((struct o0_uint *)0xC2A5FAC)->v) = 0x0;
                                }
                            }
                        }
                    }
                }
                t0 = 0x3;
            }
        }
        return t0;
    }
    return t1;
}
