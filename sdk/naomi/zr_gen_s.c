/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_s): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int ADXSTM_Close(int);
int FUN_0c022e60(int, float);
int FUN_0c02a19a(int);
int FUN_0c034134(int, float);
int FUN_0c034fbc(int, int, int, int);
int FUN_0c0350a4(int, int, int, int);
int FUN_0c04fdb0(int);
int FUN_0c055090(int);
int FUN_0c0685a4(int, int, int, int);
int FUN_0c0a9084(int);
int FUN_0c0bf908(int);
int FUN_0c0bfa90(void);
int FUN_0c0c473c(int);
int FUN_0c0c4898(int, float);
int FUN_0c0cbe74(int, int, int);
int FUN_0c0cc6dc(void);
int FUN_0c0cc752(int);
int FUN_0c0d80c0(int);
float FUN_0c0da410(int);
float FUN_0c0da560(int, float);
float FUN_0c0da610(int, float);
int nlMultiMatrixRevOrder(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int FUN_0c0dcc70(float, float, float);
int nlUnitMatrix(void);
int FUN_0c0de000(float);
int nlObjPut(int);
int FUN_0c0de310(float, float, float);
int FUN_0c0e14c4(int);
int FUN_0c0e1830(int, int);
int FUN_0c0e18ce(int, int);
int FUN_0c0e19aa(int, int, int);
int FUN_0c0e19d0(int);
int FUN_0c0e19f2(void);
int FUN_0c0e49a0(int, int, int);
int FUN_0c0e4ece(int, int, int);
int _divls(void);
int _modls(void);
int _quick_evn_mvn(void);
int _quick_odd_mvn(void);
int FUN_0c2212e0(int);
int FUN_0c22b402(int, int);
int FUN_0c22b6c8(int);
int FUN_0c22b6e0(int);
int FUN_0c22ba6a(void);
int FUN_0c22bece(int, int);
int FUN_0c22bfa2(int, int);
extern void _builtin_set_imask(int);
int check_valid(int);
int mwRnaErrCallFunc(int, int, int, int);
int str_len(int);
int syChainAddHandler(int, int, int, int);
int FUN_0c08ebde(int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int FUN_0c011c6c(void);
int FUN_0c0245ec(int a4);
int FUN_0c030592(int a4);
int FUN_0c01d276(int a4, int a5, int a6, int a7);
int FUN_0c0548cc(int a4);
int FUN_0c054918(int a4);
int FUN_0c032f3e(int a4);
int FUN_0c06ab38(void);
int FUN_0c024170(int a4, float f4);
int FUN_0c06ea7e(int a4, int a5, int a6, int a7);
int FUN_0c07c8ea(int a4);
int FUN_0c08498e(float f4, float f5, float f6);
int FUN_0c086c1e(int a4, int a5, int a6, float f4);
int FUN_0c08f5d0(int a4, int a5);
int FUN_0c0b8590(void);
int FUN_0c04fd64(void);
int FUN_0c0d70c8(int a4);
int FUN_0c0d6592(int a4, int a5);
float FUN_0c0da510(float f4);
int FUN_0c0a92b0(int a4);
float FUN_0c0da5c0(float f4);
int nlObjPutSetSaturate(float f4, float f5);
int FUN_0c0e5008(int a4, int a5, int a6);
int adxf_CloseSjStm(int a4);
int gdFsStrncmpi(int a4, int a5, int a6);
int FUN_0c22c598(int a4, int a5, int a6, int a7);
int FUN_0c2339e8(int a4, int a5, int a6, int a7);
int FUN_0c0a447c(int a4, int a5);
int FUN_0c0ae1ae(void);
int FUN_0c0b70b4(void);
void FUN_0c0bfa46(int a4);
int FUN_0c0c47ae(int a4);
void sys_init(void);
int FUN_0c0e4428(int a4);
int FUN_0c0e631c(int a4, int a5, int a6, int a7);
int FUN_0c0e6490(int a4, int a5);
int FUN_0c0e6550(int a4, int a5);
int ntInfGetProxyPortNum(int a4, int a5);
int buReadFile(int a4, int a5, int a6);
int buWriteFile(int a4, int a5, int a6);
void syChainMasterHandlerPVR_V(void);
int cmp_fname(int a4, int a5);
int FUN_0c22ba6e(int a4, int a5, int a6, int a7);
int FUN_0c23379c(int a4, int a5);
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o210_uint { char p[0x210]; unsigned int v; };
struct o258_float { char p[0x258]; float v; };
struct o260_float { char p[0x260]; float v; };
struct o26C_float { char p[0x26C]; float v; };
struct o2C4_uint { char p[0x2C4]; unsigned int v; };
struct o2CC_uint { char p[0x2CC]; unsigned int v; };
struct o2EC_int { char p[0x2EC]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_short { char p[0x30]; short v; };
struct o32_short { char p[0x32]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3AC_int { char p[0x3AC]; int v; };
struct o3AC_uint { char p[0x3AC]; unsigned int v; };
struct o3B0_int { char p[0x3B0]; int v; };
struct o3B8_int { char p[0x3B8]; int v; };
struct o3B8_uint { char p[0x3B8]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o400_int { char p[0x400]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C4_uint { char p[0x4C4]; unsigned int v; };
struct o4C8_uint { char p[0x4C8]; unsigned int v; };
struct o4F0_int { char p[0x4F0]; int v; };
struct o4F8_int { char p[0x4F8]; int v; };
struct o4F8_uint { char p[0x4F8]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o5B8_uint { char p[0x5B8]; unsigned int v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o62_short { char p[0x62]; short v; };
struct o64_short { char p[0x64]; short v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_short { char p[0x70]; short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };


int FUN_0c0e5008(int a4, int a5, int a6)
{
    int t0;
    int t2;
    int t3;
    int stk[6];
    int R1004;
    int R1008;
    int R1012;
    int R1020;

    R1004 = *(int *)((int)stk + 4);
    R1008 = *(int *)((int)stk + 8);
    R1012 = *(int *)((int)stk + 12);
    R1020 = *(int *)((int)stk + 20);

    R1020 = a4;
    *(unsigned short *)(((((int)stk + 4) + 0xE) + 0x0)) = a5;
    *(unsigned short *)(((((int)stk + 4) + 0xC) + 0x0)) = a6;
    t0 = R1020;
    R1012 = (t0 + 0x33);
    t2 = *(short *)(((int)stk + 16));
    R1004 = ((((*(short *)(((int)stk + 18))) << 2) << 2) | t2);
    R1008 = 0x0;
    t3 = (t0 + 0x33);
    for (;;) {
        if ((int)(R1008) >= (int)0x4) {
            break;
        }
        t3 = (R1004);
        *(unsigned char *)(((R1012) + 0x0)) = t3;
        R1012 = ((R1012) + 0x4);
        t3 = (R1008);
        t3 = (t3 + 0x1);
        R1008 = t3;
    }
    return t2;
}


int FUN_0c0e6490(int a4, int a5)
{
    if (((((struct o0_int *)0x0C2BDFAC)->v)) != 0) {
        (((struct o0_uint *)0x0C2BDFAC)->v) = 0x0;
        FUN_0c08ebde(((((struct o30_int *)0x0C2BDFAC)->v)));
        (((struct o30_uint *)0x0C2BDFAC)->v) = 0xFFFFFFFF;
    }
    if (a5 != 0) {
        (((struct o0_uint *)0x0C2BDFAC)->v) = a5;
        (((struct o30_uint *)0x0C2BDFAC)->v) = (syChainAddHandler(0x900, a5, 0x58, 0x0));
    }
    return 0x1;
}
