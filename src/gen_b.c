/* Straight-line functions with calls and guards (batch gen_b): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o36_ushort { char p[0x36]; unsigned short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int CheckClippingProject3D(int, float);
int MakeKyakuTakeArea(int, int, int, float);
int FUN_0c034b90(void);
int FUN_0c03607c(int);
int FUN_0c0376bc(void);
int FUN_0c037d9c(int, int);
int FUN_0c03d0de(int, int, int);
int FUN_0c03f008(int);
int nd_StartWait_SetLight(void);
int nd_StartWait_SetFog(void);
int FUN_0c04a8f6(void);
int FUN_0c04ab58(void);
int FUN_0c04abd0(void);
int FUN_0c04ac18(void);
int FUN_0c04c9ac(void);
int FUN_0c05e6e0(void);
int FUN_0c05fc20(void);
int FUN_0c060010(int, int, int);
int FUN_0c060760(int);
int FUN_0c060aa0(int, int, int, int);
int nlRand(void);
int nlPerspective(int, float, float, float);
int FUN_0c065700(void);
int FUN_0c065800(float, float, float);
int FUN_0c067300(void);
int FUN_0c06de40(int, int, int);
int FUN_0c0d7fc0(int, int, int);
int FUN_0c0e5b30(void);
int Money_Array(int, int, int);
int SEGA_LOGO_SetFog(int);
int courseStatusEntry(int, int);
int dbg_set_cursor_cell(int, int);
int nd_StartWait_InitSprite(void);
int nlInitMatrix(int, int);
int nlInitPrint(void);
int nlMatrixMode(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPrnIndentOn(void);
int nlProjectScreen3D(int, int);
int nlPushMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlSetFontSize(int, int);
int nlSysMetricsInit(void);
int nlSysSetDirectListTypeLatency2V(int);
int nlSysSetVertexBufferBaseAddress(int);
int nlSysUseLatency2V(void);
int nlTranslateV(int);
int nlUnitMatrix(void);
int entryCarPut(int a4);
int FUN_0c02addc(void);
int Init_nd_StartWait(void);
int FUN_0c0494bc(void);
int FUN_0c04aa68(int a4);

int entryCarPut(int a4)
{
    int stk[5];
    register int t5;
    register int t9;
    register int t0;
    register int t1;
    register int t6;
    register int t7;
    register float u42;
    register int t8;
    register float u41;
    register int t47;
    register float u43;
    register int t62;
    register int t15;
    register int t19;
    register float u46;
    int t34;
    register float u35;
    register float u36;

    if (a4 == 0) {
        (((struct o20_uint *)0xC2A1630)->v) = 0x0;
        (((struct o0_uint *)0xC2A1630)->v) = 0x0;
        t0 = 0xC2A1654;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            t0 = (t0 + 0x4);
            if ((int)t1 >= (int)0x64) {
                break;
            }
        }
        (((struct o4_uint *)0xC2A1630)->v) = 0x0;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A1638) = *(struct mv3 *)(0xC0A1EB8); }
        (((struct o14_float *)0xC2A1630)->v) = 0.0f;
        (((struct o18_float *)0xC2A1630)->v) = 20.0f;
        (((struct o1C_float *)0xC2A1630)->v) = -100.0f;
        FUN_0c03607c(0x0);
        return (FUN_0c0376bc());
    } else {
        FUN_0c03607c(0x2);
        t5 = 0xC038194;
        t6 = 0x0;
        t7 = 0xC2A1654;
        for (;;) {
            if ((unsigned int)t6 >= (unsigned int)((((struct o20_int *)0xC2A1630)->v))) {
                break;
            }
            t5 = 0x84;
            t9 = (*(int *)((t7 + 0x0)));
            t5 = (*(int *)((t9 + t5)));
            if ((t5 & 16) == 0) {
                t5 = 0xD4;
                t15 = *(int *)((t9 + t5));
                t5 = (t5 - 84);
                t5 = (courseStatusEntry((*(int *)((t9 + t5))), t15));
                t5 = 0x78;
                if ((int)(*(int *)((t9 + t5))) >= (int)0xA) {
                    t5 = 0x80;
                    t19 = *(int *)((t9 + t5));
                    t5 = 0xD4;
                    *(unsigned int *)(((int)stk + 4)) = t19;
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)((t9 + t5))) - 1);
                    t5 = (FUN_0c03d0de((((int)stk + 0) + 0x4), ((int)stk + 0), 0x0));
                    t5 = (courseStatusEntry((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
                }
            }
            t5 = (nlProjectScreen3D((0x8C + t9), (((int)stk + 0) + 0x8)));
            t5 = 0xB0;
            t5 = (CheckClippingProject3D((((int)stk + 0) + 0x8), (*(float *)((t9 + t5)))));
            if ((t5 != 0) && (t34 = (t5 == 0), t5 = 0xC0382AC, u35 = *(float *)((t5 + 0x0)), t5 = 0x10, u36 = *(float *)((((int)stk + 0) + t5)), u36 > u35)) {
                t5 = 0x10;
                u41 = *(float *)((((int)stk + 0) + t5));
                t8 = 0x1;
                u46 = u41;
                t47 = 0;
                if (u41 > -500.0f) {
                    t5 = 0x8;
                    u42 = *(float *)((((int)stk + 0) + t5));
                    t5 = 0xC0382B0;
                    u43 = *(float *)((t5 + 0x0));
                    if (u43 > _builtin_fabsf(u42)) {
                        t8 = 0x0;
                    }
                    u46 = _builtin_fabsf(u42);
                    t47 = ((u43 > _builtin_fabsf(u42)));
                } else {
                    t47 = (0);
                }
                if (40.0f > (*(float *)0xC22D7F4)) {
                    t8 = 0x0;
                }
                t5 = (nlPushMatrix(0x0));
                t5 = (nlTranslateV((0x8C + t9)));
                t5 = 0xA6;
                t5 = (nlRotateAY((unsigned short)(*(short *)((t9 + t5)))));
                t5 = 0xA4;
                t5 = (nlRotateAX((unsigned short)(*(short *)((t9 + t5)))));
                t5 = 0xA8;
                t5 = (nlRotateAZ((unsigned short)(*(short *)((t9 + t5)))));
                t5 = (FUN_0c037d9c(t9, t8));
                t5 = (nlPopMatrix(0x1));
            }
            t7 = (t7 + 0x4);
            t6 = (t6 + 0x1);
        }
        t62 = FUN_0c03f008(0x0);
        if (t62 != 4) {
            (((struct o20_uint *)0xC2A1630)->v) = 0x0;
        }
    }
    return t62;
}

int FUN_0c02addc(void)
{
    if ((*(int *)(((*(int *)0xC288AF0) + 0xC))) == 1) {
        FUN_0c060010(0x0, 0x80, 0x1);
    } else {
        FUN_0c060010(0x9, 0x80, 0x1);
    }
    nlSysMetricsInit();
    nlInitMatrix(0xC25D94C, 0x10);
    nlSysUseLatency2V();
    nlSysSetDirectListTypeLatency2V(0x0);
    FUN_0c060760(0x340000);
    nlSysSetVertexBufferBaseAddress(0xDE00000);
    FUN_0c060aa0(0x0, 0xC000, 0x5C000, 0x8000);
    FUN_0c05e6e0();
    nlInitPrint();
    nlPrnIndentOn();
    nlSetFontSize(0x10, 0x10);
    dbg_set_cursor_cell(0xA, 0xC);
    if ((*(int *)(((*(int *)0xC288AF0) + 0xC))) == 1) {
        nlPrintf(0xC095CB0);
    } else {
        nlPrintf(0xC095CCC);
    }
    FUN_0c05fc20();
    FUN_0c05fc20();
    nlSetFontSize(0x8, 0x8);
    nlMatrixMode(0x3);
    nlUnitMatrix();
    nlPerspective(0x1D28, ((((struct o8_float *)0xC02AFFC)->v)), ((((struct o4_float *)0xC02AFFC)->v)), ((((struct o0_float *)0xC02AFFC)->v)));
    nlMatrixMode(0x1);
    FUN_0c0d7fc0(0xC25DD8C, 0x600, 0xC00);
    FUN_0c06de40(0xC27A84C, 0x600, 0xC00);
    FUN_0c065700();
    nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
    return FUN_0c034b90();
}

int Init_nd_StartWait(void)
{
    int stk[3];
    register int t5;

    nlMatrixMode(0x3);
    nlUnitMatrix();
    nlPerspective(0x1D28, 1.33333325f, 0.299999982f, 300.0f);
    nlMatrixMode(0x1);
    (((struct o0_uint *)0xC2A4270)->v) = 0x0;
    (((struct o0_uint *)0xC2A4350)->v) = 0x0;
    t5 = (int)((int)(nlRand()) % (int)0x100);
    (((struct o4_uint *)0xC1991D8)->v) = t5;
    if (t5 == 88) {
        (((struct o4_uint *)0xC2A4350)->v) = 0x1E;
    } else {
        (((struct o4_uint *)0xC2A4350)->v) = 0x0;
    }
    (((struct o8_ushort *)0xC2A4350)->v) = 0x3C00;
    (((struct oC_float *)0xC2A4350)->v) = 35.0f;
    (((struct o10_float *)0xC2A4350)->v) = 0.699999988f;
    (((struct o14_float *)0xC2A4350)->v) = -140.0f;
    (((struct o18_float *)0xC2A4350)->v) = 0.0f;
    (((struct o1C_float *)0xC2A4350)->v) = -160.0f;
    (((struct o20_uint *)0xC2A4350)->v) = ((int)((int)(nlRand()) % (int)0x4));
    (((struct o4_ushort *)0xC2A4398)->v) = 0xEB00;
    (((struct o6_ushort *)0xC2A4398)->v) = 0xF200;
    (((struct o0_float *)0xC2A4398)->v) = 1.19999993f;
    (((struct o10_uint *)0xC2A4398)->v) = 0x8;
    nd_StartWait_SetLight();
    (((struct o0_float *)0xC1991D8)->v) = 0.0f;
    nd_StartWait_SetFog();
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A4378) = *(struct mv3 *)(0xC14A004); }
    (((struct o34_ushort *)0xC2A4350)->v) = 0xF800;
    (((struct o36_ushort *)0xC2A4350)->v) = 0x0;
    (((struct o38_ushort *)0xC2A4350)->v) = 0x0;
    (((struct o24_uint *)0xC2A4350)->v) = 0x0;
    nd_StartWait_InitSprite();
    (((struct o4_uint *)0xC2A4270)->v) = 0x0;
    *(float *)(((int)stk + 0)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 0.0f;
    return (MakeKyakuTakeArea(0xC2A4278, ((int)stk + 0), 0x0, 50.0f));
}

int FUN_0c0494bc(void)
{
    register int t4;
    register int t5;

    nlMatrixMode(0x3);
    nlUnitMatrix();
    nlPerspective(0x1D28, 1.33333325f, 0.299999982f, 300.0f);
    nlMatrixMode(0x1);
    t4 = 0x0;
    for (;;) {
        *(float *)((((unsigned char)(((t4 << 2) + t4) << 2) + 0xC2A65D4) + 0x0)) = 320.0f;
        (((struct o4_float *)(((unsigned char)(((t4 << 2) + t4) << 2) + 0xC2A65D4)))->v) = 240.0f;
        (((struct o8_float *)(((unsigned char)(((t4 << 2) + t4) << 2) + 0xC2A65D4)))->v) = 0.0f;
        t5 = ((unsigned char)(((t4 << 2) + t4) << 2) + 0xC2A65D4);
        t4 = (t4 + 0x1);
        *(unsigned short *)((t5 + 0xC)) = 0x0;
        *(unsigned short *)((t5 + 0xE)) = 0x0;
        *(unsigned short *)((t5 + 0x10)) = 0x0;
        if ((int)t4 >= (int)0xA) {
            break;
        }
    }
    (((struct o0_uint *)0xC2A669C)->v) = 0x0;
    (((struct o4_float *)0xC2A669C)->v) = 0.0f;
    (((struct oC_float *)0xC2A669C)->v) = 0.0f;
    (((struct o8_float *)0xC2A669C)->v) = 36.0f;
    FUN_0c0e5b30();
    FUN_0c067300();
    FUN_0c04a8f6();
    SEGA_LOGO_SetFog(0xFFFFFF);
    return FUN_0c065800(0.0f, 0.599999964f, 0.799999952f);
}

int FUN_0c04aa68(int a4)
{
    int t0;
    register int t1;
    register int t2;

    nlMatrixMode(0x3);
    nlUnitMatrix();
    nlPerspective(0x1D28, 1.33333325f, 0.299999982f, 300.0f);
    nlMatrixMode(0x1);
    t1 = 0xC2A72C4;
    t2 = 0x0;
    for (;;) {
        t2 = (t2 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x4);
        if ((int)t2 >= (int)0xA) {
            break;
        }
    }
    *(unsigned int *)0xC2A71C8 = ((int)((int)a4 % (int)0x4));
    FUN_0c04abd0();
    FUN_0c04ac18();
    t1 = *(int *)0xC288C14;
    *(unsigned int *)0xC2A7220 = t1;
    Money_Array(0xC2A7210, t1, 0x3);
    if (((int)(*(int *)0xC2A7220) < (int)0x64) && (t0 = *(int *)0xC22CB20, t0 == 0)) {
        FUN_0c04ab58();
        FUN_0c04c9ac();
    }
    (((struct o0_uint *)0xC2A72B0)->v) = 0x0;
    (((struct o4_uint *)0xC2A72B0)->v) = 0x0;
    (((struct o8_uint *)0xC2A72B0)->v) = 0x0;
    (((struct oC_uint *)0xC2A72B0)->v) = 0x0;
    (((struct o10_uint *)0xC2A72B0)->v) = 0x0;
    return 0xC2A72B0;
}
