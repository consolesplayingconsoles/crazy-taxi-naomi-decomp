/* Straight-line functions with calls and guards (batch gen_cm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiFatalErrorEntry(int, int, int, int);
int kmiWriteFBRegister(Stk29 s);
int kmiErrorRecover(int a4, int a5, int a6, int a7);

int kmiWriteFBRegister(Stk29 s)
{
    int stk[40];
    register int t10;
    register int t11;
    register int t12;

    stk[3] = s.w[0];
    stk[4] = s.w[1];
    stk[5] = s.w[2];
    stk[6] = s.w[3];
    stk[7] = s.w[4];
    stk[8] = s.w[5];
    stk[9] = s.w[6];
    stk[10] = s.w[7];
    stk[11] = s.w[8];
    stk[12] = s.w[9];
    stk[13] = s.w[10];
    stk[14] = s.w[11];
    stk[15] = s.w[12];
    stk[16] = s.w[13];
    stk[17] = s.w[14];
    stk[18] = s.w[15];
    stk[19] = s.w[16];
    stk[20] = s.w[17];
    stk[21] = s.w[18];
    stk[22] = s.w[19];
    stk[23] = s.w[20];
    stk[24] = s.w[21];
    stk[25] = s.w[22];
    stk[26] = s.w[23];
    stk[27] = s.w[24];
    stk[28] = s.w[25];
    stk[29] = s.w[26];
    stk[30] = s.w[27];
    stk[31] = s.w[28];
    (((struct o0_uint *)0xC1FF37C)->v) = ((((((struct o58_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o54_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o4_uint *)0xC1FF37C)->v) = ((((((struct o60_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o5C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o8_uint *)0xC1FF37C)->v) = (((((((struct o48_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) | (((((((struct o4C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1F) << 2) << 2)) | (((((((struct o50_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) << 8) << 1));
    (((struct o0_uint *)0xC1FF110)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
    (((struct o4_uint *)0xC1FF110)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x4)));
    t10 = *(int *)(((((int)stk + 4) + 0x8) + 0x8));
    t11 = *(int *)(((((int)stk + 4) + 0x8) + 0x0));
    t12 = *(int *)(((((int)stk + 4) + 0x8) + 0x4));
    if ((int)((((struct o14_int *)0xC1FF110)->v)) > 0) {
        (((struct oC_uint *)0xC1FF37C)->v) = (((t11 & 0x3FF) | ((((t12 - ((((struct o14_int *)0xC1FF110)->v))) & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    } else {
        (((struct oC_uint *)0xC1FF37C)->v) = (((t11 & 0x3FF) | (((t12 & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    }
    (((struct o0_uint *)0xC1FF3C4)->v) = ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x14))) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x18))) << 8));
    (((struct o4_uint *)0xC1FF3C4)->v) = (((unsigned short)(*(int *)(((((int)stk + 4) + 0x8) + 0x10))) | (((*(int *)(((((int)stk + 4) + 0x8) + 0xC))) & 0x1) << 16)) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x1C))) & 0x1) << 16) << 2));
    (((struct o10_uint *)0xC1FF37C)->v) = (((((struct o44_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1FF);
    (((struct o18_uint *)0xC1FF37C)->v) = (((((*(int *)(((((int)stk + 4) + 0x8) + 0x30))) & 0x7) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x2C))) & 0x1) << 2) << 1)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x34))) << 8)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x38))) << 16));
    (((struct o14_uint *)0xC1FF37C)->v) = (((((((((*(int *)(((((int)stk + 4) + 0x8) + 0x20))) & 0x1) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x28))) & 0x1) << 1)) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x3C))) & 0x3) << 2)) | (((0x7 & ((((struct o40_int *)((((int)stk + 4) + 0x8)))->v))) << 2) << 2)) | ((unsigned char)(*(signed char *)(((((int)stk + 4) + 0x8) + 0x70))) << 8)) | ((0x1F & ((((struct o68_int *)((((int)stk + 4) + 0x8)))->v))) << 16)) | ((((((struct o64_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 22)) | ((((((struct o6C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 23));
    return 0x6C;
}

int kmiErrorRecover(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t1;
    register int t46;
    register int t43;
    register int t44;
    register int t45;
    register int t0;
    register int t2;
    register int t33;
    register int t66;
    register int t61;
    register int t64;

    if (a4 != 0) {
        if (a4 == 1) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = 0x0;
            t0 = 0x0;
            t1 = 0x0;
            for (;;) {
                t2 = *(int *)(((int)stk + 0));
                if ((unsigned int)((*(int *)(((((t2 << 2) << 2) << 1) + 0xC1FF544))) - 2048) > (unsigned int)((*(int *)(((((t2 << 2) << 2) << 1) + 0xC1FF54C))) + 0x140)) {
                    if ((unsigned int)(*(int *)(((0xC22BB28 + t0) + 0x0))) < (unsigned int)((*(int *)(((0xC1FF534 + (*(int *)(((int)stk + 4)))) + 0x10))) - 2048)) {
                        *(unsigned int *)((t1 + 0xC1FF544)) = ((*(int *)((t1 + 0xC1FF544))) - 0x800);
                        *(unsigned int *)(((0xC1FF550 + t1) + 0x0)) = ((*(int *)((t1 + 0xC1FF544))) - 192);
                    }
                    (((struct o0_uint *)0xC22BB14)->v) = 0x0;
                } else {
                    if ((unsigned int)((((struct o0_int *)0xC22BB14)->v)) > (unsigned int)0xA) {
                        kmiFatalErrorEntry(0x3, a5, a6, a7);
                    }
                }
                t33 = *(int *)(((int)stk + 0));
                t1 = (t1 + 0x20);
                *(unsigned int *)(((int)stk + 0)) = (t33 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x20);
                t0 = (t0 + 0x4);
                if ((int)(t33 + 0x1) >= (int)0x2) {
                    break;
                }
            }
        }
    } else {
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        t44 = a4;
        t45 = 0x0;
        t46 = 0x0;
        for (;;) {
            if ((unsigned int)((*(int *)((t45 + 0xC1FF550))) + 0x2000) < (unsigned int)((*(int *)((t45 + 0xC1FF540))) - 192)) {
                *(unsigned int *)((t46 + 0xC1FF550)) = ((*(int *)((t46 + 0xC1FF550))) + 0x2000);
                t43 = (*(int *)((t46 + 0xC1FF550)));
                t43 = (t43 + 0xC0);
                *(unsigned int *)((t46 + 0xC1FF544)) = t43;
                (((struct o4_uint *)0xC22BB14)->v) = 0x0;
                t61 = t43;
                t64 = t44;
            } else {
                if ((unsigned int)((((struct o4_int *)0xC22BB14)->v)) > (unsigned int)0x0) {
                    t44 = 0x3;
                    kmiFatalErrorEntry(t44, a5, a6, a7);
                } else {
                    t61 = t43;
                    t64 = t44;
                }
            }
            t66 = *(int *)(((int)stk + 0));
            t43 = t61;
            t44 = t64;
            t46 = (t46 + 0x20);
            *(unsigned int *)(((int)stk + 0)) = (t66 + 0x1);
            t45 = (t45 + 0x20);
            if ((int)(t66 + 0x1) >= (int)0x2) {
                break;
            }
        }
    }
    return 0x0;
}
