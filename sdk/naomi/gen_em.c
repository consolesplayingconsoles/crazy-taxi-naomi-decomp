/* Straight-line functions with calls and guards (batch gen_em): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_ushort { char p[0x14]; unsigned short v; };
struct o16_short { char p[0x16]; short v; };
struct o16_ushort { char p[0x16]; unsigned short v; };
struct o18_short { char p[0x18]; short v; };
struct o18_ushort { char p[0x18]; unsigned short v; };
struct o1A_short { char p[0x1A]; short v; };
struct o1A_ushort { char p[0x1A]; unsigned short v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int nlSetWindowSize(int, float, float, float, float);
int FUN_0c08007a(float);
int FUN_0c08471c(int, int, int, int);
extern void _builtin_set_imask(int);
int kmInitDevice(int);
int kmSetWaitVsyncCount(int);
int nlSetFatalErrorMode(int);
int nlSysInitStripContextBG(int);
int nlSysInitStripContextVtx(int);
int nl_system_config_init(int);
int sys_init(void);
void FUN_0c060010(int a4, int a5, int a6);

void FUN_0c060010(int a4, int a5, int a6)
{
    register int t0;
    register float u0;

    _builtin_set_imask(0xE);
    t0 = *(volatile int *)0xA05F689C;
    if ((int)t0 >= (int)0x8) {
        *(unsigned int *)0xC2A95B0 = 0x1;
    } else {
        *(unsigned int *)0xC2A95B0 = 0x0;
    }
    _builtin_set_gbr((void *)(0xC1FDEC0));
    sys_init();
    (((struct o18_ushort *)0xC2AD9D8)->v) = 0x0;
    (((struct o1A_ushort *)0xC2AD9D8)->v) = 0x0;
    if ((0x80 & a5) != 0) {
        (((struct o18_ushort *)0xC2AD9D8)->v) = 0x1;
    }
    if ((0x8000 & a5) != 0) {
        (((struct o1A_ushort *)0xC2AD9D8)->v) = 0x1;
    }
    (((struct o0_uint *)0xC2A961C)->v) = (*(int *)((((a5 & 0xF) << 2) + 0xC15900C)));
    kmInitDevice((*(int *)((((unsigned char)(((a4 << 1) + a4) << 2) + 0xC158F10) + 0x0))));
    FUN_0c08471c((*(int *)((((unsigned char)(((a4 << 1) + a4) << 2) + 0xC158F10) + 0x4))), ((((struct o0_int *)0xC2A961C)->v)), ((((struct o18_short *)0xC2AD9D8)->v)), ((((struct o1A_short *)0xC2AD9D8)->v)));
    (((struct o14_ushort *)0xC2AD9D8)->v) = (*(short *)((((unsigned char)(((a4 << 1) + a4) << 2) + 0xC158F10) + 0x8)));
    (((struct o16_ushort *)0xC2AD9D8)->v) = (*(short *)((((unsigned char)(((a4 << 1) + a4) << 2) + 0xC158F10) + 0xA)));
    nlSysInitStripContextBG(0xC2A9BE0);
    nlSysInitStripContextVtx(0xC2AD220);
    (((struct o0_uint *)0xC2AD820)->v) = 0xC2AD220;
    (((struct o4_uint *)0xC2AD820)->v) = 0x0;
    (((struct o4_uint *)0xC2AD9D8)->v) = 0xFFFFFFFF;
    (((struct oC_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o1C_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o0_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o30_float *)0xC2AD9D8)->v) = 0.0f;
    (((struct o34_float *)0xC2AD9D8)->v) = 0.0f;
    (((struct o38_float *)0xC2AD9D8)->v) = 0.0f;
    (((struct o3C_float *)0xC2AD9D8)->v) = 0.0f;
    (((struct o20_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o24_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o28_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o2C_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o0_float *)0xC1FDEE8)->v) = 1.0f;
    (((struct o1C_uint *)0xC1FDEE8)->v) = 0x0;
    t0 = (((struct o14_short *)0xC2AD9D8)->v);
    u0 = 480.0f;
    if ((((((struct o1A_short *)0xC2AD9D8)->v)) == 1) && (a4 != 0)) {
    } else {
        u0 = (float)((((struct o16_short *)0xC2AD9D8)->v));
    }
    nlSetWindowSize(0xC1FDEC0, 0.0f, 0.0f, (float)t0, u0);
    FUN_0c08007a(0.199999988f);
    *(volatile unsigned int *)0xFF000038 = 0xC;
    *(volatile unsigned int *)0xFF00003C = 0xC;
    kmSetWaitVsyncCount(a6);
    nl_system_config_init(0x200000);
    nlSetFatalErrorMode(0x0);
    (((struct o8_uint *)0xC2A961C)->v) = 0x0;
    _builtin_set_imask(0x0);
}
