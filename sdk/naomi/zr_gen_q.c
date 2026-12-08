/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int ADXF_GetFileRange(int, int, int);
int ADXSTM_GetCurOfst(int, int);
int ADXSTM_GetStat(int);
int ADXT_Stop(int);
int FUN_0c016c10(int);
int FUN_0c016c5e(int);
int FUN_0c01d984(int);
int FUN_0c01ecb4(int);
int FUN_0c03bd28(int, int, int, int, int);
int FUN_0c04994c(int);
int FUN_0c052064(int);
int FUN_0c052328(void);
int FUN_0c054ccc(int);
int FUN_0c054e1c(int);
int FUN_0c05518c(int, int, int);
int FUN_0c056000(int);
int FUN_0c062eb4(void);
int FUN_0c0685a4(int, int, int, int);
int FUN_0c06f3f6(int, int);
int FUN_0c07e38c(void);
int FUN_0c085534(void);
int FUN_0c0a7714(int, int, float, float, float);
int FUN_0c0b719e(int);
int FUN_0c0b8b42(int);
int FUN_0c0b96a4(void);
int FUN_0c0b976e(void);
int FUN_0c0b9b8e(int);
int FUN_0c0bb1a8(int, int);
int FUN_0c0bfb5c(void);
int FUN_0c0c465c(int);
int FUN_0c0c55da(void);
int FUN_0c0c62d0(int);
int FUN_0c0c90d6(int, int, int, float, float);
int FUN_0c0cbafc(int, int, int, int);
int FUN_0c0cbe74(int, int, int);
int FUN_0c0cc008(int);
int FUN_0c0cc3c8(void);
int FUN_0c0cc3f8(int);
int FUN_0c0cc6ac(void);
int FUN_0c0cead0(int);
int FUN_0c0d0648(void);
int FUN_0c0d26a8(void);
int FUN_0c0d9ac0(void);
int nlGetMatrix(int);
int FUN_0c0dbda0(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int FUN_0c0dcca0(int);
int FUN_0c0e1830(int, int);
int FUN_0c0e19aa(int, int, int);
int FUN_0c0e19d0(int);
int FUN_0c0e19f2(void);
int FUN_0c0e1e6a(int);
int FUN_0c0e2794(int, int);
extern int FUN_0c0e2a4c();
int FUN_0c0e3a08(int, int);
int FUN_0c0e40ec(int, int, int);
int FUN_0c0e44b0(int, int, int);
int FUN_0c0e54ec(int, int, int);
int _quick_odd_mvn(void);
int FUN_0c2134b2(void);
int FUN_0c21b228(int, int, int, int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int adxf_CloseSjStm(int);
int buFbrKillFiber(int, int);
int gdFsFinish(void);
int gdFsStopRd(int);
struct o230_int { char p[0x230]; int v; };
struct o23C_ushort { char p[0x23C]; unsigned short v; };
struct o23E_ushort { char p[0x23E]; unsigned short v; };
struct o2E8_int { char p[0x2E8]; int v; };
struct o304_int { char p[0x304]; int v; };
struct o330_int { char p[0x330]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o358_int { char p[0x358]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4EC_uint { char p[0x4EC]; unsigned int v; };
struct o550_float { char p[0x550]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C0_int { char p[0x5C0]; int v; };
struct o5C0_uint { char p[0x5C0]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o3D4_int { char p[0x3D4]; int v; };
struct o3D4_uint { char p[0x3D4]; unsigned int v; };
struct o3D8_int { char p[0x3D8]; int v; };
struct o3D8_uint { char p[0x3D8]; unsigned int v; };
struct o3DC_int { char p[0x3DC]; int v; };
struct o3DC_uint { char p[0x3DC]; unsigned int v; };
struct o3E0_int { char p[0x3E0]; int v; };
struct o3E0_uint { char p[0x3E0]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmSetDisplayMode(int, int, int, int);
int kmSetPALEXTCallback(int);
int kmiDefaultInterruptHandler(int);
int kmiTXalloc(int, int);
int kmiVQalloc(int);
int pdExitPeripheral(void);
int pdVibMxIsReady(int);
int syBtExit(void);
int syCfgExit(void);
int syHwFinish(void);
int syRtcFinish(void);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int FUN_0c016530(void);
int FUN_0c016576(void);
int FUN_0c0165bc(void);
int FUN_0c01e2e8(int a4);
int FUN_0c0166c4(void);
int FUN_0c05133e(int a4);
int FUN_0c03cfb8(int a4);
int FUN_0c03d516(int a4);
int FUN_0c057de4(int a4, int a5);
int FUN_0c057f2c(int a4);
int FUN_0c062d04(void);
int FUN_0c070114(int a4, int a5);
int FUN_0c07ede6(void);
int FUN_0c07d692(int a4, int a5, int a6, int a7);
int FUN_0c010c40(int a4);
int FUN_0c0110d0(int a4);
int FUN_0c010a30(void);
int FUN_0c010624(int a4, int a5, int a6, int a7);
int FUN_0c016602(void);
int FUN_0c0169da(int a4);
int FUN_0c022252(void);
int FUN_0c032b70(int a4);
int FUN_0c04b300(int a4, int a5);
int FUN_0c057da0(int a4, int a5);
int FUN_0c058126(void);
int FUN_0c05a98a(int a4, int a5, int a6);
int FUN_0c065132(int a4, int a5);
int FUN_0c01ac48(void);
int FUN_0c086b96(int a4);
int FUN_0c0855f4(int a4);
int FUN_0c0881d4(int a4, int a5);
int FUN_0c086bda(int a4, float f4);
int FUN_0c09bd5c(int a4);
int FUN_0c0b221e(void);
int FUN_0c093792(int a4, int a5);
int FUN_0c0c490a(int a4, int a5, int a6, int a7);
int FUN_0c0ba00c(int a4);
int FUN_0c0c74a4(void);
void FUN_0c0c92b2(int a4, int a5, int a6, float f4, float f5);
int FUN_0c0cc010(int a4);
int FUN_0c0cc384(void);
int FUN_0c0cc6dc(void);
void FUN_0c0d9630(void);
float nlUnitVector(int a4);
int FUN_0c0b8afe(void);
void nlCopyMatrix(int a4, int a5);
int FUN_0c0e4fbe(int a4, int a5);
int FUN_0c0e1c44(int a4);
int buDefragDisk(int a4, int a5);
int buReadDiskImage(int a4, int a5);
int buWriteDiskImage(int a4, int a5);
int syCfgIIDCheckSum(int a4);
int adxf_SetAfsFileInfo(int a4, int a5, int a6);
int adxf_ExecOne(int a4);
int kmCreateTextureSurface(int a4, int a5, int a6, int a7);
int ADXSTM_Stop(int a4);
int FUN_0c233730(int a4, int a5, int a6);
int buFbrKillFiberLevel(int a4, int a5);
int copy_device(void);




static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_0c0e4fbe(int a4, int a5)
{
    int t1;
    int t11;
    int stk[4];
    int R1004;
    int R1012;

    R1004 = *(int *)((int)stk + 4);
    R1012 = *(int *)((int)stk + 12);

    R1012 = a4;
    *(unsigned short *)(((((int)stk + 4) + 0x6) + 0x0)) = a5;
    R1004 = (R1012);
    t1 = *(short *)(((int)stk + 10));
    if (t1 != 4) {
        if (t1 != 8) {
            t11 = t1;
            if (t1 != 16) {
            } else {
                *(unsigned char *)(((R1004) + 0x8)) = 0x0;
                t11 = 0x0;
            }
        } else {
            *(unsigned char *)(((R1004) + 0x8)) = 0x1;
            t11 = 0x1;
        }
    } else {
        *(unsigned char *)(((R1004) + 0x8)) = 0x3;
        t11 = 0x3;
    }
    return t11;
}
