/* Carried over from the Dreamcast decomp. */
/* Straight-line functions with calls and guards (batch gen_fa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
typedef struct { int w[4]; } Stk4;
typedef struct { int w[29]; } Stk29;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10B0_uint { char p[0x10B0]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10B4_uint { char p[0x10B4]; unsigned int v; };
struct o10B8_int { char p[0x10B8]; int v; };
struct o10B8_uint { char p[0x10B8]; unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o220_short { char p[0x220]; short v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_short { char p[0x40]; short v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uchar { char p[0x50]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oFAC_int { char p[0xFAC]; int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFB0_uint { char p[0xFB0]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int ADXERR_CallErrFunc(Stk4);
int ADXF_Close(int);
int ADXF_Open(int, int);
int ADXRNA_SetStmHdInfo(int, int);
int ADXSTM_EntryEosFunc(int, int, int);
int ADXSTM_GetFad(int, int);
int ADXSTM_SetEos(int, int);
int FUN_0c0208fc(int);
int FUN_0c0555ca(int, int, int, int);
int FUN_0c05561a(int, int, int, int);
int FUN_0c0d9dc0(int, int, int, int, float, float);
int FUN_0c0db4d0(int, int);
int FUN_0c0dc5a0(void);
int FUN_0c0f2fa8(int, ...);
int FUN_0c0f34e0(int, int, int, int, int, int, int, int, int);
int FUN_0c229e76(void);
int FUN_0c22a06c(int);
int FUN_0c22a080(int, int);
int FUN_0c22a51e(int, int, int);
int FUN_0c22a528(int, int);
int FUN_0c22a530(int, int);
int FUN_0c22a53c(int, int);
int FUN_0c22a548(int);
int FUN_0c22a554(int);
int FUN_0c22a560(int);
int FUN_0c22a56c(int);
int FUN_0c22a578(int);
int FUN_0c22a590(int);
int FUN_0c22a5a8(int);
int FUN_0c22a5d8(int);
int FUN_0c22a5e4(int);
int FUN_0c22a5f0(int);
int FUN_0c22baec(int, int, int, int, int);
int FUN_0c22bbe0(int, int, int, int);
extern int _builtin_tas(char *);
int _ltd(int, ...);
int adxf_ChkPrmPt(int, int);
int adxf_LoadData(int, int, int);
int adxt_set_outpan(int);
int frame_make(void);
int kmiWriteFBRegister(Stk29);
int memset(int, int, int);
int mpdrv_dpf(int, ...);
int mpdrv_v2p(int);
int nlInitTextureSurface(int, int);
int nlPopMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
int thunk_FUN_0c22bece(int, int);
int thunk_FUN_0c22c7fe(int, int);
int thunk_FUN_0c22c884(int, int);
int thunk_FUN_0c22c8bc(int, int);
int thunk_FUN_0c22c8cc(int, int);
int kmiFBControl(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_0c22c05a(int a4, int a5, int a6, int a7);
int mpdrv_frame_send(int a4, int a5, int a6);
int FUN_0c0664c0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_0c22ad80(int a4);
int FUN_0c05a5f0(int a4, int a5, int a6, int a7, int a8, float f4);
int ADXF_LoadPartition(int a4, int a5, int a6, int a7);
int FUN_0c0f2894(int a4, Stk3 s);
int FUN_0c0dab20(int a4, int a5, int a6);
int FUN_0c0dabd0(int a4, int a5);
int FUN_0c0d7fc0(int a4, int a5, int a6);
int FUN_0c0e65a0(int a4, int a5);
int FUN_0c0e66a0(int a4, int a5);



int FUN_0c0664c0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;

    if (a12 == 0) {
        (((struct o54_uint *)((a4 + 0x18)))->v) = a13;
        (((struct o50_uchar *)((a4 + 0x18)))->v) = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) | 0x10);
        t0 = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) & 0xF7);
    } else {
        (((struct o54_uint *)((a4 + 0x18)))->v) = ((int)((int)a13 / (int)0x3));
        (((struct o50_uchar *)((a4 + 0x18)))->v) = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) & 0xEF);
        t0 = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) | 0x8);
    }
    (((struct o50_uchar *)((a4 + 0x18)))->v) = t0;
    t0 = (int)((int)(((a13 << 2) << 2) << 1) / (int)0x4);
    *(unsigned int *)((((t0 << 2) + ((a4 + 0x18) + 0x58)) + 0x0)) = 0x0;
    *(unsigned int *)(((((a4 + 0x18) + 0x58) + (t0 << 2)) + 0x4)) = a13;
    (((struct o4C_uint *)((a4 + 0x18)))->v) = ((((a13 << 2) << 2) << 1) + 0x8);
    (((struct o50_uint *)((a4 + 0x18)))->v) = ((((((struct o50_int *)((a4 + 0x18)))->v)) & 0xFFFFFFBF) | ((unsigned int)((int)((unsigned int)a6 & 0x1)) << 6));
    (((struct o50_uint *)((a4 + 0x18)))->v) = ((((((struct o50_int *)((a4 + 0x18)))->v)) & 0xFFFFFFFC) | ((unsigned int)((int)((unsigned int)a5 & 0x3)) << 0));
    (((struct o28_float *)((a4 + 0x18)))->v) = f4;
    *(unsigned int *)(((a4 + 0x18) + 0x24)) = a7;
    (((struct o2C_float *)((a4 + 0x18)))->v) = f5;
    (((struct o30_float *)((a4 + 0x18)))->v) = f6;
    (((struct o34_float *)((a4 + 0x18)))->v) = f7;
    (((struct o38_float *)((a4 + 0x18)))->v) = f8;
    (((struct o40_float *)((a4 + 0x18)))->v) = f9;
    (((struct o44_float *)((a4 + 0x18)))->v) = f10;
    (((struct o48_float *)((a4 + 0x18)))->v) = f11;
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((((*(int *)(((a4 + 0x18) + 0x8))) & 0x1FFFFFFF) | 0x20000000) & 0xE3FFFFFF);
    *(unsigned int *)(((a4 + 0x18) + 0x0)) = ((*(int *)(((a4 + 0x18) + 0x0))) & 0xF8FFFFFF);
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = (((*(int *)(((a4 + 0x18) + 0x8))) & 0xFFEFFFFF) | 0x80000);
    if ((1.0f > f5) || (a8 != 0)) {
        *(unsigned int *)(((a4 + 0x18) + 0x0)) = ((*(int *)(((a4 + 0x18) + 0x0))) | 0x2000000);
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = (((((*(int *)(((a4 + 0x18) + 0x8))) & 0x1FFFFFFF) | 0x80000000) | 0x14000000) | 0xC0);
    }
    if (1.0f > f5) {
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) | 0x100000);
    }
    if (a8 != 0) {
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) & 0xFFF7FFFF);
    }
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) & 0xFFFF9FFF);
    if (a11 != 0) {
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) | 0x2000);
    }
    t0 = *(int *)(((a4 + 0x18) + 0x8));
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = (t0 & 0xFFF9FFFF);
    if (a9 != 0) {
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) | 0x40000);
    }
    t1 = (t0 & 0xFFF9FFFF);
    if (a10 != 0) {
        t0 = *(int *)(((a4 + 0x18) + 0x8));
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = (t0 | 0x20000);
        t1 = (t0 | 0x20000);
    }
    return t1;
}
