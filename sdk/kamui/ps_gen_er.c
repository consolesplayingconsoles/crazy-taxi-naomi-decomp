/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_er): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_int { char p[0x14]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ADXF_Close(int);
int ADXF_Open(int);
int ADXSJD_GetLpStartOfst(int);
int ADXSTM_GetFad(int, int);
int FUN_0c0e6102(int, int);
int FUN_0c0e64c4(int);
int FUN_0c0e6668(int, int, int);
int FUN_0c0e6afc(int, int);
int FUN_0c0e6b60(int, int);
int FUN_0c106688(int, int);
int FUN_0c107432(int, int, int, int, int);
int FUN_0c108734(void);
int FUN_0c10874c(int, int);
int FUN_0c109e20(int, int);
int FUN_0c109fae(int, int, int, int, int, int);
int FUN_0c10a2e0(int, int, int, int);
int FUN_0c10a7e0(int, int, int);
int FUN_0c10b5f2(int);
int FUN_0c10c760(Stk63);
int FUN_0c115174(int, int);
int adxf_ChkPrmPt(int, int);
int adxf_LoadData(int, int, int, int, int, int, int, int, int, int, int);
int gdFsLoadDir(void);
int nlInitMatrixStack(int, int, int);
int nlLoadMatrix(int);
int nlGetMatrix(int);
int syRtcDateToCount(void);
int thunk_FUN_0c115240(int, int, int);
int FUN_0c0f50dc(int a4, int a5, int a6, int a7);
int FUN_0c1076ba(int a4, int a5, int a6, int a7);
int FUN_0c11574c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_0c107abc(int a4);
int FUN_0c10cf60(void);
int FUN_0c1095c2(int a4, int a5);
int FUN_0c1089f4(int a4, int a5, int a6, int a7);
int FUN_0c113e3c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_0c1092e0(int a4, int a5);
int FUN_0c1077d4(int a4);
int FUN_0c109382(int a4, int a5, int a6);
int set_vmstime(int a4, int a5);
int FUN_0c106436(int a4, int a5, int a6, int a7);
int FUN_0c115032(int a4, int a5, int a6);
int FUN_0c0ffbac(int a4, int a5);
int FUN_0c109f4c(int a4, int a5, int a6);
int FUN_0c109440(int a4, int a5, int a6);
int FUN_0c0ffb56(int a4, int a5);
int nlSelectMatrixStack(int a4);
int FUN_0c115128(int a4, int a5);
int nlInitMatrix(int a4, int a5);
int syRtcMakeAgeOfMoon(void);
int FUN_0c114d44(int a4, int a5, int a6);
int syRtcMakeDayOfWeek(int a4, int a5, int a6);
int FUN_0c0ff8ba(int a4);
int ADXSTM_GetFsizeSct(int a4, int a5);
int adxt_eos_entry(int a4);
int DECtoBCD(int a4);
int FUN_0c0e4960(int a4, int a5);


int FUN_0c109f4c(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t3 = *(int *)(((signed char)(((a4 << 2) + a4) << 2) + 0x0C1B1AD8));
    t4 = 0x0;
    if (t3 != 0) {
        t5 = 0x0;
        t6 = a4;
        t7 = t3;
        for (;;) {
            t3 = *(int *)((t7 + 0xC));
            if (((int)t3 <= (int)a5) && ((t0 = *(int *)((t7 + 0x10)), t6 = t0, t6 = (t6 + t3), (int)t6 > (int)a5) && (((int)t3 <= (int)(a5 + a6)) && (t1 = *(int *)((t7 + 0x10)), t2 = t1, t2 = (t2 + t3), (int)t2 >= (int)(a5 + a6))))) {
                t5 = t7;
                t7 = 0x0;
            } else {
                t7 = (*(int *)((t7 + 0x8)));
            }
            if (t7 == 0) {
                break;
            }
        }
        t4 = t5;
    }
    if (t4 == 0) {
        return 0x3;
    }
    return 0x0;
}
