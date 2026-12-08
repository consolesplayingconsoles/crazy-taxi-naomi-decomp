/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_z): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int ADXB_Destroy(int);
int ADXCRS_Lock(int);
int ADXCRS_Unlock(void);
int FUN_0c01d984(int);
int FUN_0c054fb0(int, int);
int FUN_0c0db470(int, int);
int FUN_0c0db4d0(int, int);
int nlCopyMatrix(int, int);
extern int nlGetMatrix8();
int nlLoadMatrix8(int);
int nlMultiMatrix8(int);
int nlTransposeMatrix(void);
int FUN_0c0dcc70(float, float, float);
int nlScaleUnitVector(int, int, float);
int FUN_0c0de030(int);
int FUN_0c0de8c0(void);
int FUN_0c0dea10(int, float);
int FUN_0c0e59e0(void);
int _divls(void);
int ccitt_updcrc(int, int, int, int);
int FUN_0c22907e(int, int, int);
int FUN_0c22b324(int, int, int, int);
int FUN_0c233730(int, int, int);
int kmiUnloadDevice(void);
int memcpy2(int, int, int);
int memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int);
int p2_cache_set(void);
int thunk_FUN_0c22bfa2(int, int);
int thunk_FUN_0c22c7c2(int, int, int, int);
int FUN_0c01fb64(int a4, int a5);
int FUN_0c22cb3c(int a4, int a5, int a6, int a7);
int FUN_0c22c884(int a4, int a5, int a6, int a7);
void FUN_0c0db490(int a4, int a5, int a6);
void FUN_0c0db4f0(int a4, int a5, int a6);
int nl_set_cnv_proj_pers(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_0c22cb92(int a4, int a5, int a6, int a7);
void FUN_0c22a038(int a4);
int ADXB_CopyExtraBufSte(int a4, int a5, int a6, int a7);
int nlInvLightVector(void);
int FUN_0c0de960(int a4, float f4);
int crcchk(int a4, int a5, int a6, int a7);
int ADXF_InitCache_P2_(int a4, int a5, int a6, int a7);
int FUN_0c0db800(int a4);
int adxt_stat_decend(int a4, int a5, int a6, int a7);
int kmiReleaseHardware(void);
int ADXB_CopyExtraBufMono(int a4, int a5, int a6, int a7);
int FUN_0c0dcca0(int a4);
int syHwCacheFinish(void);
int thunk_FUN_0c22907e(int a4, int a5, int a6);
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1EC_uint { char p[0x1EC]; unsigned int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o498_int { char p[0x498]; int v; };
struct o4C4_uint { char p[0x4C4]; unsigned int v; };
struct o4C8_uint { char p[0x4C8]; unsigned int v; };
struct o4CC_uint { char p[0x4CC]; unsigned int v; };
struct o4D0_uint { char p[0x4D0]; unsigned int v; };
struct o4F8_uint { char p[0x4F8]; unsigned int v; };
struct o534_uint { char p[0x534]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };


int kmiReleaseHardware(void)
{
    int t2;

    if ((*(int *)0x0C1B1AB0) != 0) {
        t2 = kmiUnloadDevice();
        *(unsigned int *)0x0C1B1AB0 = 0x0;
    }
    return t2;
}
