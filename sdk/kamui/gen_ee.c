/* Straight-line functions with calls and guards (batch gen_ee): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c0893a0(void);
int kmiCreateRegionArray(int, int, int, int, int, int);
int FUN_0c08f080(void);
int FUN_0c08f32a(void);
int kmiUpdateRenderStatus(void);
int FUN_0c08f5a0(int a4);

int FUN_0c08f5a0(int a4)
{
    int stk[16];
    register int t43;
    register int t45;
    register int t46;
    register int t47;
    register int t144;
    register int t145;
    register int t29;
    register int t24;
    int t44;
    register int t28;
    register int t186;
    register int t4;
    register int t169;
    register int t33;
    register int t111;
    register int t112;
    register int t94;
    register int t98;
    register int t151;
    register int t152;
    register int t5;
    int t11;
    register int t159;
    register int t3;
    register int t174;

    *(volatile unsigned int *)0xA05F6900 = 0x8;
    (((struct o0_uint *)0xC1FF378)->v) = (((((struct o0_int *)0xC1FF378)->v)) | 0x2);
    (((struct o0_uint *)0xC1FF438)->v) = (((((struct o0_int *)0xC1FF438)->v)) + 0x1);
    if ((((((struct o0_int *)0xC1FF0D8)->v)) & 2) != 0) {
        t3 = *(volatile int *)0xA05F810C;
        t5 = ((unsigned int)((unsigned int)(t3 & 0x400) >> 8) >> 2);
    } else {
        t4 = *(int *)0xC1B1B88;
        *(unsigned int *)0xC1B1B88 = ((t4 + 0x1) & 0x1);
        t5 = ((t4 + 0x1) & 0x1);
    }
    (((struct o8_uint *)0xC22BB54)->v) = t5;
    t28 = 0x1;
    t29 = 0x1;
    if (((((((struct o1C_int *)0xC1FF0D8)->v)) & 0x4) == 4) && (t11 = (((struct o8_int *)0xC22BB54)->v), t11 == 1)) {
        t24 = t11;
    } else {
        (((struct o0_uint *)0xC1FF2B0)->v) = (((((struct o0_int *)0xC1FF2B0)->v)) - 1);
        if ((int)((((struct o0_int *)0xC1FF2B0)->v)) >= 0) {
            t24 = (((struct o0_int *)0xC22BB00)->v);
            t29 = 0x1;
            if (t24 != 0) {
                (((struct o0_uint *)0xC22BB00)->v) = 0x0;
                t29 = 0x0;
            }
        } else {
            (((struct o0_uint *)0xC1FF2B0)->v) = ((((struct o4_int *)0xC1FF2B0)->v));
            t24 = 0xC1FF2B0;
            t29 = 0x0;
        }
        t28 = t29;
    }
    t186 = 0x0;
    if (t28 != 0) {
    } else {
        *(unsigned int *)(((int)stk + 32)) = 0x0;
        t169 = 0x1;
        if (((((struct oC_int *)0xC1FF438)->v)) != 0) {
        } else {
            if (((((struct o8_int *)0xC1FF438)->v)) != 0) {
                t33 = (((struct o1C_int *)0xC22BB00)->v);
                (((struct o1C_uint *)0xC22BB00)->v) = (t33 + 0x1);
                if ((unsigned int)(t33 + 0x1) > (unsigned int)0x10) {
                    *(volatile unsigned int *)0xA05F8048 = ((((struct o1C_int *)0xC1FF378)->v));
                    *(volatile unsigned int *)0xA05F804C = ((((struct o14_int *)0xC1FF378)->v));
                    *(volatile unsigned int *)0xA05F8068 = ((((struct o4_int *)0xC1FF378)->v));
                    *(volatile unsigned int *)0xA05F806C = ((((struct o8_int *)0xC1FF378)->v));
                    (((struct o28_uint *)0xC1FF2B0)->v) = 0x0;
                    (((struct o1C_uint *)0xC22BB00)->v) = 0x0;
                }
                t159 = 0x1;
            } else {
                *(unsigned int *)(((int)stk + 16)) = 0x0;
                *(unsigned int *)(((int)stk + 28)) = 0x0;
                *(unsigned int *)(((int)stk + 20)) = 0x0;
                *(unsigned int *)(((int)stk + 24)) = 0x0;
                t43 = t24;
                t44 = 0xC1FF440;
                t45 = t28;
                t46 = t29;
                for (;;) {
                    if ((int)(*(int *)(((int)stk + 16))) < (int)0x4) {
                        t47 = (*(int *)(((int)stk + 16)));
                        t43 = 0xC1FF414;
                        t47 = (t47 << 2);
                        t44 = (*(int *)((t47 + t43)));
                        t144 = t45;
                        t145 = t46;
                        if ((int)t44 < 0) {
                        } else {
                            t44 = (*(int *)((t47 + t43)));
                            t144 = t45;
                            t145 = t46;
                            if ((t44 & 0x1) != 0) {
                            } else {
                                if (((((struct o0_int *)0xC1FF2F4)->v)) == 0) {
                                    t43 = (*(int *)((t47 + t43)));
                                    if (t43 == 4) {
                                        t43 = 0xC1FF414;
                                        *(unsigned int *)((t47 + t43)) = 0x5;
                                        t44 = ((((struct o28_int *)0xC1FF2B0)->v));
                                        if (t44 != 0) {
                                            t44 = ((((struct oC_int *)0xC22BB00)->v));
                                            t44 = (t44 + 0x1);
                                            (((struct oC_uint *)0xC22BB00)->v) = t44;
                                        }
                                        (((struct o28_uint *)0xC1FF2B0)->v) = 0x0;
                                        t44 = 0x2;
                                        *(volatile unsigned int *)0xA05F8008 = t44;
                                        *(volatile unsigned int *)0xA05F8008 = 0x0;
                                        t144 = t45;
                                        t145 = t46;
                                    } else {
                                        (((struct o0_uint *)0xC22BB00)->v) = 0x1;
                                        *(unsigned int *)(((int)stk + 32)) = 0x1;
                                        t43 = 0xC1FF414;
                                        t43 = (*(int *)((t47 + t43)));
                                        t144 = t45;
                                        t145 = t46;
                                        if (t43 != 2) {
                                        } else {
                                            (((struct o8_uint *)0xC22BB00)->v) = (((((struct o8_int *)0xC22BB00)->v)) + 0x1);
                                            t43 = ((((struct o8_int *)0xC22BB00)->v));
                                            t44 = ((((struct o4_int *)0xC1FF2F4)->v));
                                            if ((unsigned int)t43 <= (unsigned int)t44) {
                                                t144 = t45;
                                                t145 = t46;
                                            } else {
                                                t44 = ((((struct o10_int *)0xC22BB00)->v));
                                                t44 = (t44 + 0x1);
                                                (((struct o10_uint *)0xC22BB00)->v) = t44;
                                                t44 = 0xC0893A0;
                                                t43 = (FUN_0c0893a0());
                                                t43 = 0xC1FF414;
                                                *(unsigned int *)((t47 + t43)) = 0xFFFFFFFF;
                                                t44 = 0xC1FF2DC;
                                                *(unsigned int *)((t44 + 0x0)) = 0x0;
                                                (((struct o8_uint *)0xC22BB00)->v) = 0x0;
                                            }
                                        }
                                    }
                                } else {
                                    (((struct o0_uint *)0xC22BB00)->v) = 0x1;
                                    *(unsigned int *)(((int)stk + 32)) = 0x1;
                                    t43 = 0xC1FF414;
                                    t43 = (*(int *)((t47 + t43)));
                                    t111 = t45;
                                    t112 = t46;
                                    if (t43 == 4) {
                                        (((struct o4_uint *)0xC22BB00)->v) = (((((struct o4_int *)0xC22BB00)->v)) + 0x1);
                                        t43 = ((((struct o4_int *)0xC22BB00)->v));
                                        t44 = ((((struct o0_int *)0xC1FF2F4)->v));
                                        if ((unsigned int)t43 > (unsigned int)t44) {
                                            t44 = ((((struct oC_int *)0xC22BB00)->v));
                                            t44 = (t44 + 0x1);
                                            (((struct oC_uint *)0xC22BB00)->v) = t44;
                                            t44 = 0xFFFFFFFE;
                                            t43 = ((((struct o18_int *)0xC1FF378)->v));
                                            t43 = (t43 & t44);
                                            *(volatile unsigned int *)0xA05F8044 = t43;
                                            *(volatile unsigned int *)0xA05F8008 = 0x6;
                                            *(volatile unsigned int *)0xA05F8008 = 0x0;
                                            *(volatile unsigned int *)0xA05F8044 = ((((struct o18_int *)0xC1FF378)->v));
                                            t43 = (*(int *)0xC1FF138);
                                            t43 = (~t43);
                                            t43 = (t43 & 0x1);
                                            t94 = t43;
                                            *(int *)((int)stk + 12) = t94;
                                            *(int *)((int)stk + 8) = 0x0;
                                            t44 = 0xC1FF528;
                                            t46 = (*(int *)((t44 + 0x0)));
                                            t44 = 0xC08D0E8;
                                            t45 = ((((struct o0_int *)0xC1FF524)->v));
                                            t43 = (kmiCreateRegionArray(t45, t46, 0x0, 0x1, 0x0, t94));
                                            t44 = 0xC1FF138;
                                            t98 = *(int *)((t44 + 0x0));
                                            *(int *)((int)stk + 4) = ((~t98) & 0x1);
                                            *(int *)((int)stk + 0) = 0x1;
                                            t46 = ((((struct o4_int *)0xC1FF524)->v));
                                            t43 = 0xC1FF524;
                                            t45 = (*(int *)((t43 + 0x0)));
                                            t43 = (kmiCreateRegionArray(t45, t46, 0x0, 0x1, 0x1, ((~t98) & 0x1)));
                                            t43 = 0xC1FF414;
                                            t44 = (*(int *)(((int)stk + 24)));
                                            *(unsigned int *)((t44 + t43)) = 0x5;
                                            t44 = 0xC1FF2D8;
                                            *(unsigned int *)((t44 + 0x0)) = 0x0;
                                            (((struct o0_uint *)0xC22BB54)->v) = (((((struct o0_int *)0xC22BB54)->v)) + 0x1);
                                            (((struct o4_uint *)0xC22BB00)->v) = 0x0;
                                        } else {
                                            t111 = t45;
                                            t112 = t46;
                                        }
                                    }
                                    t43 = 0xC1FF414;
                                    t45 = t111;
                                    t46 = t112;
                                    t44 = (*(int *)(((int)stk + 20)));
                                    t43 = (*(int *)((t44 + t43)));
                                    t144 = t45;
                                    t145 = t46;
                                    if (t43 == 2) {
                                        t44 = ((((struct o8_int *)0xC22BB00)->v));
                                        t44 = (t44 + 0x1);
                                        (((struct o8_uint *)0xC22BB00)->v) = t44;
                                        t43 = 0xC1FF2F8;
                                        if ((unsigned int)t44 > (unsigned int)(*(int *)((t43 + 0x0)))) {
                                            t44 = ((((struct o10_int *)0xC22BB00)->v));
                                            t44 = (t44 + 0x1);
                                            (((struct o10_uint *)0xC22BB00)->v) = t44;
                                            t43 = (FUN_0c0893a0());
                                            t43 = 0xC1FF414;
                                            t44 = 0xFFFFFFFF;
                                            *(unsigned int *)(((*(int *)(((int)stk + 28))) + t43)) = t44;
                                            (((struct o2C_uint *)0xC1FF2B0)->v) = 0x0;
                                            (((struct o8_uint *)0xC22BB00)->v) = 0x0;
                                        } else {
                                            t144 = t45;
                                            t145 = t46;
                                        }
                                    }
                                }
                            }
                        }
                        t44 = (*(int *)(((int)stk + 16)));
                        t45 = t144;
                        t46 = t145;
                        t44 = (t44 + 0x1);
                        *(unsigned int *)(((int)stk + 16)) = t44;
                        *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x4);
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x4);
                        t44 = (*(int *)(((int)stk + 24)));
                        t44 = (t44 + 0x4);
                        *(unsigned int *)(((int)stk + 24)) = t44;
                        continue;
                    }
                    break;
                }
                t151 = (((struct o28_int *)0xC1FF2B0)->v);
                t152 = *(int *)(((int)stk + 32));
                *(unsigned int *)(((int)stk + 32)) = (t152 | t151);
                t159 = (t152 | t151);
            }
            t169 = t159;
        }
        t186 = 0x0;
        if (t169 == 0) {
            kmiUpdateRenderStatus();
            t174 = FUN_0c08f080();
            t186 = 0x1;
            if (t174 == 0) {
            } else {
                FUN_0c08f32a();
                (((struct o4_uint *)0xC1FF438)->v) = 0x0;
                return 0x0;
            }
        }
    }
    return t186;
}
