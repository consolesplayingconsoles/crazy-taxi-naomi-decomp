/* Straight-line functions with calls and guards (batch gen_db): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int FUN_0c10c760(Stk63 s);

int FUN_0c10c760(Stk63 s)
{
    int stk[76];
    register int t60;
    register int t46;
    register int t47;

    stk[5] = s.w[0];
    stk[6] = s.w[1];
    stk[7] = s.w[2];
    stk[8] = s.w[3];
    stk[9] = s.w[4];
    stk[10] = s.w[5];
    stk[11] = s.w[6];
    stk[12] = s.w[7];
    stk[13] = s.w[8];
    stk[14] = s.w[9];
    stk[15] = s.w[10];
    stk[16] = s.w[11];
    stk[17] = s.w[12];
    stk[18] = s.w[13];
    stk[19] = s.w[14];
    stk[20] = s.w[15];
    stk[21] = s.w[16];
    stk[22] = s.w[17];
    stk[23] = s.w[18];
    stk[24] = s.w[19];
    stk[25] = s.w[20];
    stk[26] = s.w[21];
    stk[27] = s.w[22];
    stk[28] = s.w[23];
    stk[29] = s.w[24];
    stk[30] = s.w[25];
    stk[31] = s.w[26];
    stk[32] = s.w[27];
    stk[33] = s.w[28];
    stk[34] = s.w[29];
    stk[35] = s.w[30];
    stk[36] = s.w[31];
    stk[37] = s.w[32];
    stk[38] = s.w[33];
    stk[39] = s.w[34];
    stk[40] = s.w[35];
    stk[41] = s.w[36];
    stk[42] = s.w[37];
    stk[43] = s.w[38];
    stk[44] = s.w[39];
    stk[45] = s.w[40];
    stk[46] = s.w[41];
    stk[47] = s.w[42];
    stk[48] = s.w[43];
    stk[49] = s.w[44];
    stk[50] = s.w[45];
    stk[51] = s.w[46];
    stk[52] = s.w[47];
    stk[53] = s.w[48];
    stk[54] = s.w[49];
    stk[55] = s.w[50];
    stk[56] = s.w[51];
    stk[57] = s.w[52];
    stk[58] = s.w[53];
    stk[59] = s.w[54];
    stk[60] = s.w[55];
    stk[61] = s.w[56];
    stk[62] = s.w[57];
    stk[63] = s.w[58];
    stk[64] = s.w[59];
    stk[65] = s.w[60];
    stk[66] = s.w[61];
    stk[67] = s.w[62];
    (((struct o8_uint *)0xC1FF120)->v) = ((((struct oF8_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct oC_uint *)0xC1FF120)->v) = ((((struct oF0_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct o10_uint *)0xC1FF120)->v) = ((((struct oF4_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct o0_uint *)0xC1FF3A8)->v) = ((((((((((((((struct o54_int *)((((int)stk + 4) + 0x10)))->v)) << 1) | ((((struct o50_int *)((((int)stk + 4) + 0x10)))->v))) | (((((struct o5C_int *)((((int)stk + 4) + 0x10)))->v)) << 2)) | ((((((struct o68_int *)((((int)stk + 4) + 0x10)))->v)) << 2) << 1)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x30))) << 2) << 2)) | (((((((struct o60_int *)((((int)stk + 4) + 0x10)))->v)) << 2) << 2) << 1)) | ((((*(int *)(((((int)stk + 4) + 0x10) + 0x28))) << 2) << 2) << 2)) | ((*(int *)(((((int)stk + 4) + 0x10) + 0x2C))) << 7)) | (((((struct o48_int *)((((int)stk + 4) + 0x10)))->v)) << 8)) | ((((((struct o4C_int *)((((int)stk + 4) + 0x10)))->v)) << 8) << 1));
    (((struct oC_uint *)0xC1FF3A8)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x4))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x0))) & 0x7FF) << 16));
    (((struct o4_uint *)0xC1FF3A8)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x4))) & 0x7FF) << 16);
    (((struct o10_uint *)0xC1FF3A8)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x8))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x14))) & 0x7FF) << 16));
    (((struct o14_uint *)0xC1FF3A8)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x10))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0xC))) & 0x7FF) << 16));
    (((struct o8_uint *)0xC1FF3A8)->v) = ((((((struct o74_int *)((((int)stk + 4) + 0x10)))->v)) & 0x7FF) | ((((((struct o78_int *)((((int)stk + 4) + 0x10)))->v)) & 0x7FF) << 16));
    (((struct o18_uint *)0xC1FF3A8)->v) = (((((*(int *)(((((int)stk + 4) + 0x10) + 0x18))) & 0x7F) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x1C))) & 0xF) << 8)) | (((((*(int *)(((((int)stk + 4) + 0x10) + 0x20))) & 0x3FF) << 8) << 2) << 2)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x24))) & 0x7F) << 22));
    (((struct o24_uint *)0xC1FF3A8)->v) = ((((((((*(int *)(((((int)stk + 4) + 0x10) + 0x34))) & 0x1) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x38))) & 0x1) << 1)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x3C))) & 0x1) << 2)) | (((((((struct o40_int *)((((int)stk + 4) + 0x10)))->v)) & 0x1) << 2) << 1)) | (((0xF & ((((struct o44_int *)((((int)stk + 4) + 0x10)))->v))) << 2) << 2)) | ((((((struct o6C_int *)((((int)stk + 4) + 0x10)))->v)) & 0x1) << 8)) | ((((((struct o70_int *)((((int)stk + 4) + 0x10)))->v)) & 0x3F) << 16));
    (((struct o28_uint *)0xC1FF3A8)->v) = (((((struct o8_int *)0xC1FF120)->v)) + ((((struct o0_int *)0xC1FF120)->v)));
    (((struct o2C_uint *)0xC1FF3A8)->v) = ((((((struct oC_int *)0xC1FF120)->v)) + ((((struct o4_int *)0xC1FF120)->v))) | ((((((struct o10_int *)0xC1FF120)->v)) + ((((struct o4_int *)0xC1FF120)->v))) << 16));
    if ((((((struct o0_int *)0xC1FF0D8)->v)) & 2) != 0) {
        for (;;) {
            t46 = kmiReadRegister(0x10C);
            if ((t46 & 0x3FF) != 0) {
                break;
            }
        }
        for (;;) {
            t47 = kmiReadRegister(0x10C);
            if ((t47 & 0x3FF) == 0) {
                break;
            }
        }
    }
    kmiWriteRegister(0xE8, (((((struct o24_int *)0xC1FF3A8)->v)) | 0x8));
    t60 = 0x0;
    if ((((((struct o18_int *)0xC1FF0D8)->v)) & 1) != 0) {
        t60 = 0x800000;
    }
    kmiWriteRegister(0x44, t60);
    kmiWriteRegister(0x5C, 0x0);
    kmiWriteRegister(0xD0, ((((struct o0_int *)0xC1FF3A8)->v)));
    kmiWriteRegister(0xD8, ((((struct o10_int *)0xC1FF3A8)->v)));
    kmiWriteRegister(0xCC, ((((struct o8_int *)0xC1FF3A8)->v)));
    kmiWriteRegister(0xD4, ((((struct oC_int *)0xC1FF3A8)->v)));
    kmiWriteRegister(0xDC, ((((struct o14_int *)0xC1FF3A8)->v)));
    kmiWriteRegister(0xE0, ((((struct o18_int *)0xC1FF3A8)->v)));
    kmiWriteRegister(0xEC, ((((struct o28_int *)0xC1FF3A8)->v)));
    kmiWriteRegister(0xF0, ((((struct o2C_int *)0xC1FF3A8)->v)));
    return (kmiWriteRegister(0xC8, ((((struct o4_int *)0xC1FF3A8)->v))));
}
