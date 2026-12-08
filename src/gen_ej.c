/* Straight-line functions with calls and guards (batch gen_ej): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o168_float { char p[0x168]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o222_short { char p[0x222]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_short { char p[0x80]; short v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o82_short { char p[0x82]; short v; };
struct o82_ushort { char p[0x82]; unsigned short v; };
struct o84_short { char p[0x84]; short v; };
struct o86_short { char p[0x86]; short v; };
struct o88_int { char p[0x88]; int v; };
struct o88_short { char p[0x88]; short v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oAC_short { char p[0xAC]; short v; };
struct oB0_short { char p[0xB0]; short v; };
struct oB4_float { char p[0xB4]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
int Sound_InitStreams(int, int);
int FUN_0c021f18(void);
int FUN_0c021f60(void);
int FUN_0c0228c6(void);
int FUN_0c02addc(void);
int FUN_0c02af3e(void);
int FUN_0c02af50(void);
int InputReadJvs(void);
int FUN_0c02b110(void);
int FUN_0c02b9d4(void);
int FUN_0c02bb2c(int, int, int);
int FUN_0c02bb3e(int);
int FUN_0c02bb58(int);
int TOANG2(int, float, float);
int FUN_0c02d6de(float);
int FUN_0c02d9d8(void);
int FUN_0c02da5c(int);
int FUN_0c0348dc(void);
int FUN_0c034ba8(int);
int FUN_0c036168(int, int, int, int);
extern int getNearLineIndex();
int FUN_0c0492d4(void);
int drvJolt(void);
int FcvPlay(int, int, float);
int FcvPlayBuffer(int, int);
int FUN_0c056fe8(void);
int FUN_0c05cbdc(void);
int FUN_0c05cc54(void);
int FUN_0c05e314(void);
int FUN_0c05e574(void);
int FUN_0c05e60a(void);
int nlObjPutUseViewMatrix(int);
int nlObjPutSetFadeColorBase(float, float, float);
int FUN_0c068d18(int);
int FUN_0c06a9fc(void);
int FUN_0c06b294(void);
int FUN_0c06b322(int);
int FUN_0c06b3b8(int);
int FUN_0c06b492(int, int);
int FUN_0c0e6400(void);
int GetRotVec(int);
int PatchPolygon(void);
int PutMVObj(int);
int SetLight(int, int);
extern void _builtin_set_imask(int);
int game_init(void);
int getSteering(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetMatrix(int);
int nlGetPushedMatrix(int);
int nlInitEvent(void);
int nlInitHeapMemory(int, int);
int nlMultiLineUseViewMatrixTrnsl(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
float nlScalor(int);
int nlSetIntrFunction(int, int);
int nlSetTranslate(int);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlaROMTypeSet(int, int);
int syHwInit2(void);
int putPlayerCar(int a4);
int Drv_Put(void);
int GameInit(void);
int FUN_0c03a50c(int a4);
int FUN_0c042baa(void);

int putPlayerCar(int a4)
{
    int stk[5];
    register int t63;
    register int t47;
    register int t48;
    register int t73;
    register int t25;
    register float u33;
    register float u35;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register float u65;
    register float u66;
    register float u67;
    register float u74;
    register float u75;
    register float u77;
    register float u78;
    register float u88;
    register float u90;
    register float u91;
    register float u92;
    register float u99;

    nlPushMatrix(0x0);
    nlSetTranslate((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78));
    nlRotateAY((unsigned short)((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlRotateAX((unsigned short)((((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlRotateAZ((unsigned short)((((struct o88_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlPushMatrix(0x0);
    nlRotateAX((unsigned short)((((struct oAC_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlRotateAZ((unsigned short)((((struct oB0_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlTranslate(0.0f, -1.19999993f, 0.0f);
    nlGetMatrix((0xB4 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)));
    nlObjPutUseViewMatrix((*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x10))));
    if (((((struct o58_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) == 0) {
        t25 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x18)));
    } else {
        t25 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x14)));
    }
    nlObjPutUseViewMatrix(t25);
    PutMVObj((*(int *)0xC22CB1C));
    GetRotVec((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x30));
    nlPopMatrix(0x1);
    *(unsigned int *)(((int)stk + 8)) = ((((struct o6C_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v));
    u33 = (((struct o168_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
    (((struct o82_ushort *)((0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760))))->v) = (((((struct o82_short *)((0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760))))->v)) + (int)(u33 * 18.2041664f));
    u35 = (((struct o168_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
    (((struct o82_ushort *)((0x108 + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)))))->v) = (((((struct o82_short *)((0x108 + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)))))->v)) + (int)(u35 * 18.2041664f));
    nlPushMatrix(0x0);
    u40 = (((struct oB4_float *)((0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760))))->v);
    u41 = (((struct o30_float *)((0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760))))->v);
    u42 = (((struct o12C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
    u43 = ((u41 + u40) * 0.5f);
    u44 = (u42 - u43);
    nlTranslate(0.0f, (u44 + -0.699999988f), ((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v)));
    *(unsigned int *)(((int)stk + 0)) = (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760));
    t47 = (((struct o80_short *)((0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760))))->v);
    t48 = (((struct o80_short *)(((*(int *)(((int)stk + 0))) + 0x84)))->v);
    nlRotateAY((((int)((unsigned int)((int)((unsigned int)((unsigned short)t47 + (unsigned short)t48) + (unsigned int)0x0)) + ((((int)0x0 > (int)((unsigned short)t47 + (unsigned short)t48))) ? 1u : 0u))) >> 1));
    nlCalcPoint(0xC0958D4, (0x1FC + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)));
    nlCalcPoint(0xC0958E0, (0x280 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)));
    nlRotateAX((unsigned short)((((struct o222_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlObjPutUseViewMatrix((*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x0))));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    t63 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 16)) = (t63 + 0x18);
    u65 = (((struct o30_float *)((0x108 + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)))))->v);
    u66 = (((struct o12C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
    u67 = (u66 - u65);
    nlTranslate(((((struct o18_float *)(t63))->v)), (u67 + -0.699999988f), ((((struct o8_float *)((t63 + 0x18)))->v)));
    nlCalcPoint(0xC0958EC, ((0x108 + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760))) + 0x5C));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    t73 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 0)) = (t73 + 0x24);
    u74 = (((struct o8_float *)((t73 + 0x24)))->v);
    *(unsigned int *)(((int)stk + 4)) = (0x18C + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)));
    u75 = (((struct o30_float *)((0x18C + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)))))->v);
    u77 = (((struct o12C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
    u78 = (u77 - u75);
    nlTranslate((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))), (u78 + -0.699999988f), u74);
    nlCalcPoint(0xC0958F8, ((*(int *)(((int)stk + 4))) + 0x5C));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    u88 = (((struct o30_float *)((0x108 + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)))))->v);
    u90 = (((struct o12C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
    u91 = ((u88 + ((((struct o30_float *)((*(int *)(((int)stk + 4)))))->v))) * 0.5f);
    u92 = (u90 - u91);
    nlTranslate(0.0f, (u92 + -0.699999988f), ((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)));
    u99 = (((struct o30_float *)((0x108 + (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)))))->v);
    TOANG2((((int)stk + 0) + 0xC), (u99 - ((((struct o30_float *)((*(int *)(((int)stk + 4)))))->v))), ((*(float *)(((*(int *)(((int)stk + 16))) + 0x0))) - (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)))));
    nlRotateAZ((unsigned short)(*(short *)(((int)stk + 12))));
    nlRotateAX((unsigned short)((((struct o82_short *)((0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760))))->v)));
    nlObjPutUseViewMatrix((*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0xC))));
    nlPopMatrix(0x1);
    return (nlPopMatrix(0x1));
}

int Drv_Put(void)
{
    int stk[41];
    register int t42;
    register int t0;
    register int t2;
    int t17;
    register int t13;
    register int t18;
    int t30;
    register float u29;
    register int t34;
    register float u49;
    register float u60;
    register int t3;

    t0 = 0xC157EC8;
    t2 = (((int)stk + 0) + 0x14);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC157EC8 + 144)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A7568) = *(struct mv3 *)(0xC2A755C); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A755C) = *(struct mv3 *)(0xC2A7550); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A7550) = *(struct mv3 *)(0xC2A7544); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A7544) = *(struct mv3 *)(0xC2A7538); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A7538) = *(struct mv3 *)(0xC2A752C); }
    *(unsigned int *)(((int)stk + 4)) = 0xC22C760;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A752C) = *(struct mv3 *)(0xC22C7D8); }
    *(unsigned int *)(((int)stk + 0)) = 0xC2A7598;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A75A4) = *(struct mv3 *)(0xC2A7598); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((*(int *)(((int)stk + 0)))) = *(struct mv3 *)(0xC2A758C); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A758C) = *(struct mv3 *)(0xC2A7580); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A7580) = *(struct mv3 *)(0xC2A7574); }
    nlSubVector3op(0xC2A7574, 0xC2A752C, 0xC2A7538);
    *(float *)0xC2A75E0 = (nlScalor(0xC2A7574));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A75D4) = *(struct mv3 *)(0xC2A75C8); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A75C8) = *(struct mv3 *)(0xC2A75BC); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A75BC) = *(struct mv3 *)(0xC2A75B0); }
    nlSubVector3op(0xC2A75B0, 0xC2A7574, 0xC2A7580);
    nlPushMatrix(((*(int *)(((int)stk + 4))) + 0xB4));
    nlCalcVector(0xC158184, 0xC2A7508);
    nlCalcVector(0xC158190, 0xC2A7514);
    nlCalcVector(0xC15819C, 0xC2A7520);
    t13 = *(signed char *)0xC22CB1C;
    nlTranslateV(((unsigned char)(((t13 << 1) + t13) << 2) + (((int)stk + 0) + 0x14)));
    nlRotateAY(0x8000);
    t17 = (((struct o10_int *)0xC2A7328)->v);
    t18 = (((struct o0_int *)0xC2A7328)->v);
    if ((t17 != 2) && (t17 != 4)) {
        if (((*(signed char *)0xC2A7507) & 128) != 0) {
            FcvPlayBuffer(0xC2A7350, t18);
        } else {
            drvJolt();
        }
    } else {
        FcvPlayBuffer(0xC2A7350, t18);
    }
    nlCalcPoint(0xC158178, 0xC2A732C);
    if (((*(signed char *)0xC2A7507) & 1) != 0) {
        nlTranslate(0.0f, 3.5f, -3.25999999f);
        u29 = (((struct o24_float *)0xC2A7328)->v);
        t30 = (((struct o20_int *)0xC2A7328)->v);
        t42 = ((-(int)((u29 * 65535.0f) / 60.0f)) + 0x8000);
        if ((t30 != 0xC1A1944) && ((t30 != 0xC1A3958) && (t30 != 0xC1A511C))) {
            t34 = (((struct o20_int *)0xC2A7328)->v);
            t42 = (0xFFFF8000 + (int)((u29 * 65535.0f) / 60.0f));
            if (t34 == 0xC1A6880) {
            } else {
                t42 = 0xC2A7580;
                if (t34 == 0xC1A8164) {
                    t42 = 0x8000;
                }
            }
        }
        nlRotateAX(t42);
        nlObjPutUseViewMatrix(0xC330008);
        nlPushMatrix(0x0);
        u49 = (((struct o0_float *)0xC04FE28)->v);
        nlTranslate(u49, u49, 0.0f);
        if (((((struct o20_int *)0xC2A7328)->v)) != 0xC19FEB0) {
            nlRotateAX((((((struct o0_int *)0xC2A73F8)->v)) - t42));
        }
        nlObjPutUseViewMatrix(0xC3305D0);
        nlGetPushedMatrix(0x0);
        u60 = (((struct o10_float *)0xC04FE28)->v);
        nlTranslate(u60, u60, 0.0f);
        if (((((struct o20_int *)0xC2A7328)->v)) != 0xC19FEB0) {
            nlRotateAX((((((struct o18_int *)0xC2A73F8)->v)) - t42));
        }
        nlObjPutUseViewMatrix(0xC3307F0);
        nlPopMatrix(0x1);
    }
    return (nlPopMatrix(0x1));
}

int GameInit(void)
{
    register int t18;

    syHwInit2();
    FUN_0c0e6400();
    FUN_0c02addc();
    FUN_0c06b322(0x24);
    *(unsigned int *)0xC22D934 = 0xC22D938;
    nlInitHeapMemory(0xC22D938, 0x30000);
    nlInitEvent();
    FUN_0c06b294();
    if ((*(int *)0xC2B3CC4) != 0) {
        FUN_0c068d18(0x1);
    }
    FUN_0c021f18();
    FUN_0c02b110();
    FUN_0c021f60();
    InputReadJvs();
    if (((((struct o3C_int *)0xC288B34)->v)) == 0) {
        t18 = FUN_0c06a9fc();
        if (t18 == 0) {
            (((struct o2C_uint *)0xC288B34)->v) = 0x2;
        } else {
            (((struct o2C_uint *)0xC288B34)->v) = 0x0;
        }
    } else {
        (((struct o2C_uint *)0xC288B34)->v) = 0x0;
    }
    (((struct o30_uint *)0xC288B34)->v) = 0x0;
    (((struct o34_uint *)0xC288B34)->v) = 0x1;
    (((struct o0_uint *)0xC288BE8)->v) = 0x0;
    *(unsigned char *)0xC288B9C = 0x0;
    nlaROMTypeSet(0x1, 0x0);
    FUN_0c02b9d4();
    FUN_0c05cbdc();
    FUN_0c05cc54();
    Sound_InitStreams(0x4, 0x2);
    FUN_0c05e314();
    _builtin_set_imask(0xE);
    nlSetIntrFunction(0x1, 0xC02B3C4);
    _builtin_set_imask(0x0);
    FUN_0c0228c6();
    FUN_0c06b322(0x42);
    FUN_0c02bb58(0x0);
    FUN_0c06b322(0x81);
    FUN_0c02bb3e(0x0);
    FUN_0c02af3e();
    PatchPolygon();
    FUN_0c06b322(0x42);
    FUN_0c05e574();
    FUN_0c05e60a();
    FUN_0c02bb3e(0x1);
    FUN_0c02d9d8();
    FUN_0c02af50();
    FUN_0c06b322(0x24);
    FUN_0c02bb2c(0x3000000, 0x500000, 0xD600000);
    FUN_0c056fe8();
    FUN_0c02bb2c(0x3800000, 0x400000, 0xD200000);
    FUN_0c02bb2c(0x2C00000, 0x140000, 0xDCBC000);
    FUN_0c06b322(0x18);
    game_init();
    FUN_0c06b3b8(0xC288AF4);
    if (((((struct o0_int *)0xC288B34)->v)) == 1) {
        (((struct o8_uint *)0xC288BE8)->v) = 0x1;
    } else {
        (((struct o8_uint *)0xC288BE8)->v) = 0x0;
    }
    FUN_0c06b492(0x0, 0x0);
    *(float *)0xC25D940 = 0.0f;
    SetLight(0x2200, 0x2900);
    FUN_0c02d6de((*(float *)0xC02B764));
    FUN_0c0348dc();
    FUN_0c0492d4();
    FUN_0c034ba8(0x0);
    return FUN_0c02da5c(0x0);
}

int FUN_0c03a50c(int a4)
{
    int stk[5];
    register int t5;
    register float u107;
    register int t0;
    register int t2;
    register int t32;
    register int t3;
    register float u11;
    register float u16;
    register float u21;
    register float u108;
    register int t25;
    register int t28;
    register int t34;
    register int t37;
    register int t93;
    register float u97;
    register float u105;
    register float u103;
    int t53;
    register float u101;
    register float u99;
    int t98;
    register float u113;
    register float u115;
    register int t130;
    register float u10;
    register float u15;
    register float u20;
    register int t35;
    register float u114;
    register int t4;
    register int t36;
    int t26;
    int t27;
    register int t144;

    t0 = (((struct o80_int *)(a4))->v);
    t2 = *(int *)((((((t0 << 1) + t0) << 2) + 0xC14640C) + 0x0));
    t3 = *(int *)((((((t0 << 1) + t0) << 2) + 0xC14640C) + 0x4));
    *(int *)((int)stk + 0) = (0x8C + a4);
    t4 = ((int (*)(int, int, int, int, int))(getNearLineIndex))(0x1, t2, t3, (0xD4 + a4), (0x8C + a4));
    t5 = (((struct oD4_int *)(a4))->v);
    u10 = ((*(float *)(((((((t5 + 0x2) << 1) + (t5 + 0x2)) << 2) + t2) + 0x0))) - ((((struct oE0_float *)(a4))->v)));
    u11 = ((((struct oE0_float *)(a4))->v));
    u11 = u11 + 0.199999988f * u10;
    (((struct oE0_float *)(a4))->v) = u11;
    u15 = (((((struct o4_float *)((((((t5 + 0x2) << 1) + (t5 + 0x2)) << 2) + t2)))->v)) - ((((struct oE4_float *)(a4))->v)));
    u16 = ((((struct oE4_float *)(a4))->v));
    u16 = u16 + 0.199999988f * u15;
    (((struct oE4_float *)(a4))->v) = u16;
    u20 = (((((struct o8_float *)((((((t5 + 0x2) << 1) + (t5 + 0x2)) << 2) + t2)))->v)) - ((((struct oE8_float *)(a4))->v)));
    u21 = ((((struct oE8_float *)(a4))->v));
    u21 = u21 + 0.199999988f * u20;
    (((struct oE8_float *)(a4))->v) = u21;
    (((struct o88_uint *)(a4))->v) = 0x0;
    if ((int)((((struct oD4_int *)(a4))->v)) >= (int)(t3 - 3)) {
        (((struct o88_uint *)(a4))->v) = 0x4;
        t25 = (((struct o80_int *)(a4))->v);
        if (((t25 == 0x122) && (t26 = *(int *)0xC2A1EA8, (t26 & 0xF0) == 96)) || ((t25 == 0x123) && (t27 = *(int *)0xC2A1EA8, (t27 & 0xF) == 6))) {
            t28 = (((struct o80_int *)(a4))->v);
            (((struct o80_uint *)(a4))->v) = (*(int *)(((*(int *)((((((t28 << 1) + t28) << 2) + 0xC14640C) + 0x8))) + 0x4)));
            (((struct oD4_uint *)(a4))->v) = 0x0;
            t32 = (((struct o80_int *)(a4))->v);
            t34 = *(int *)((((((t32 << 1) + t32) << 2) + 0xC14640C) + 0x0));
            t35 = *(int *)((((((t32 << 1) + t32) << 2) + 0xC14640C) + 0x4));
            *(int *)((int)stk + 0) = (0x8C + a4);
            t36 = ((int (*)(int, int, int, int, int, float))(getNearLineIndex))(0x1, t34, t35, (0xD4 + a4), (0x8C + a4), 0.199999988f);
            t37 = (((struct oD4_int *)(a4))->v);
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0xE0 + a4)) = *(struct mv3 *)((((((t37 << 1) + t37) << 2) + t34) + 0x18)); }
        }
    } else {
        if ((int)((((struct oD4_int *)(a4))->v)) > (int)(t3 - 8)) {
            (((struct o88_uint *)(a4))->v) = 0x2;
        } else {
            if (((*(int *)((a4 + 0x38))) & 0x1FFF) != 0) {
                (((struct o88_uint *)(a4))->v) = 0x5;
            } else {
                t53 = FUN_0c036168(((((struct o80_int *)(a4))->v)), ((((struct oD4_int *)(a4))->v)), 0x0, 0xA);
                if ((0x1F & (t53 >> 1)) != 0) {
                    (((struct o88_uint *)(a4))->v) = 0x4;
                } else {
                    if ((t53 >> 1) != 0) {
                        (((struct o88_uint *)(a4))->v) = 0x3;
                    }
                }
            }
        }
    }
    (((struct oC0_uint *)(a4))->v) = (((((struct oC0_int *)(a4))->v)) + (getSteering(a4, ((int)stk + 4))));
    t93 = (((struct o80_int *)(a4))->v);
    u97 = *(float *)((0xC1448A4 + (((*(int *)(((*(int *)((((((t93 << 1) + t93) << 2) + 0xC14640C) + 0x8))) + 0x0))) & 0xF) << 2)));
    t98 = (((struct o88_int *)(a4))->v);
    u107 = u97;
    if (t98 != 0) {
        u105 = 0.462963015f;
        if (t98 != 1) {
            u103 = 0.324074119f;
            if (t98 != 2) {
                u101 = 0.13888891f;
                if (t98 != 3) {
                    u99 = 0.0f;
                    if ((t98 != 4) && (t98 != 5)) {
                        u99 = u97;
                    }
                    u101 = u99;
                }
                u103 = u101;
            }
            u105 = u103;
        }
        u107 = u105;
    }
    (((struct oC8_float *)(a4))->v) = 0.0f;
    u108 = (((struct oCC_float *)(a4))->v);
    if (u107 == 0.0f) {
        (((struct oC4_float *)(a4))->v) = 0.0f;
        (((struct oC8_float *)(a4))->v) = ((((struct oD0_float *)(a4))->v));
        return 0xC8;
    } else {
        if (!(((((struct oCC_float *)(a4))->v)) > u107)) {
            if ((((((struct oD0_float *)(a4))->v)) * (1.0f + 1.0f)) > ((((struct oC4_float *)(a4))->v))) {
                u113 = (((struct oD0_float *)(a4))->v);
                u114 = (((struct oC4_float *)(a4))->v);
                u115 = 0.000999999931f;
                if (0.000999999931f > (u113 * 0.0299999993f)) {
                    u115 = (u113 * 0.0299999993f);
                }
                (((struct oC4_float *)(a4))->v) = (u114 + u115);
            }
        } else {
            t130 = 0;
            if (0.231481507f > _builtin_fabsf((u107 - u108))) {
                (((struct oC4_float *)(a4))->v) = (((((struct oC4_float *)(a4))->v)) * 0.5f);
                t130 = (1);
            } else {
                (((struct oC4_float *)(a4))->v) = 0.0f;
                if (_builtin_fabsf((u107 - u108)) > 0.462963015f) {
                    (((struct oC8_float *)(a4))->v) = (((((struct oD0_float *)(a4))->v)) * 0.5f);
                }
                t130 = ((_builtin_fabsf((u107 - u108)) > 0.462963015f));
            }
        }
        if (((((struct oC4_float *)(a4))->v)) > (((((struct oD0_float *)(a4))->v)) * (1.0f + 1.0f))) {
            (((struct oC4_float *)(a4))->v) = ((((struct oD0_float *)(a4))->v));
        }
        return 0xC4;
    }
    return t144;
}

int FUN_0c042baa(void)
{
    int t0;
    int t1;
    register int t2;
    register float u0;
    register float u1;

    t1 = (((struct o4_int *)0xC2A4270)->v);
    if ((t1 != 2) && (t1 != 3)) {
        if ((t1 != 0) && (t1 != 1)) {
            *(unsigned int *)0xC199A94 = 0x2;
        } else {
            *(unsigned int *)0xC199A94 = 0x0;
        }
    } else {
        *(unsigned int *)0xC199A94 = 0x1;
    }
    nlObjPutSetFadeColorBase(1.0f, 1.0f, 0.0f);
    nlPushMatrix(0x0);
    t1 = *(int *)0xC199A94;
    if (t1 == 0) {
        nlTranslate(-20.0f, 0.0f, -160.0f);
        t2 = *(signed char *)0xC2A4370;
        nlTranslateV(((signed char)(((t2 << 1) + t2) << 2) + 0xC14A07C));
        nlRotateAY(0x8000);
        if ((int)((((struct o0_int *)0xC2A4270)->v)) <= (int)0x33) {
            nlObjPutSetFadeColor(1.0f, 0.0f, 0.0f);
            nlPushMatrix(0x0);
            nlTranslate(0.0f, ((((struct o4_float *)0xC2A4358)->v)), 0.0f);
            nlRotateAY(0x8000);
            nlObjPutUseViewMatrix(0xCF6F980);
            nlPopMatrix(0x1);
        }
        nlObjPutSetFadeColor(1.0f, 1.0f, 0.0f);
        nlRotateAY((-(unsigned short)((((struct o0_short *)0xC2A4358)->v))));
        u0 = (((struct o4_float *)0xC2A4358)->v);
        u1 = (((struct o8_float *)0xC2A4358)->v);
        (((struct o4_float *)0xC2A4358)->v) = (u0 + u1);
        if (35.0f > (u0 + u1)) {
            (((struct o4_float *)0xC2A4358)->v) = 35.0f;
            (((struct o8_float *)0xC2A4358)->v) = 0.699999988f;
        }
        (((struct o8_float *)0xC2A4358)->v) = (((((struct o8_float *)0xC2A4358)->v)) - 0.0249999985f);
        nlMultiLineUseViewMatrixTrnsl(0xC2A4278);
    } else {
        if (t1 == 1) {
            nlTranslateV(0xC2A4364);
            nlRotateAY(0x4000);
            t1 = *(signed char *)0xC2A4370;
            nlTranslateV(((signed char)(((t1 << 1) + t1) << 2) + 0xC14A0AC));
            t1 = 0x8000;
        } else {
            nlTranslate((*(float *)0xC042E8C), 0.0f, -160.0f);
            t2 = *(signed char *)0xC2A4370;
            nlTranslateV(((signed char)(((t2 << 1) + t2) << 2) + 0xC14A0DC));
            t1 = ((unsigned short)((((struct o0_short *)0xC2A4358)->v)) + 0x8000);
        }
        nlRotateAY(t1);
    }
    t1 = (((struct o4_int *)0xC2A4270)->v);
    t2 = (((struct o0_int *)0xC2A4270)->v);
    if ((t1 == 1) && (t0 = (((struct o0_int *)0xC2A4270)->v), (int)t0 > (int)0x33)) {
        if (t2 == 52) {
            *(unsigned int *)0xC1991D0 = 0x0;
        }
        nlRotateAY(0x4000);
        FcvPlay(0xD855B54, 0x0, (float)(*(int *)0xC1991D0));
    } else {
        if ((t1 == 3) && ((int)t2 > (int)0xAB)) {
            if (t2 == 0xAC) {
                *(unsigned int *)0xC1991D0 = 0x0;
            }
            t0 = 0xD78B1FC;
            u0 = (float)(*(int *)0xC1991D0);
        } else {
            t0 = (*(int *)(((t1 << 2) + 0xC199230)));
            u0 = (float)(*(int *)0xC1991D0);
        }
        FcvPlay(t0, 0x0, u0);
    }
    t0 = *(int *)0xC1991D0;
    t1 = (t0 + 0x1);
    if (((((struct o4_int *)0xC2A4270)->v)) == 4) {
        t1 = (t0 + 0x2);
    }
    *(unsigned int *)0xC1991D0 = ((int)((int)t1 % (int)0xC8));
    nlPopMatrix(0x1);
    return nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
}
