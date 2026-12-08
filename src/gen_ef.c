/* Straight-line functions with calls and guards (batch gen_ef): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_short { char p[0x108]; short v; };
struct o10A_short { char p[0x10A]; short v; };
struct o10C_short { char p[0x10C]; short v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o140_float { char p[0x140]; float v; };
struct o144_float { char p[0x144]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o194_float { char p[0x194]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_short { char p[0x78]; short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_short { char p[0x7C]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o86_short { char p[0x86]; short v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oF8_float { char p[0xF8]; float v; };
struct oFC_float { char p[0xFC]; float v; };
int Bezier(int, int, float);
int CheckClipping(int, float);
int SetFadeColorBaseMulti(float, float, float);
int GetCollision2D(int, float);
int FUN_0c0372dc(int);
int carBalance(int, int);
int carEntry(int);
int FUN_0c0390b0(int);
int FUN_0c0392ae(int);
int FUN_0c0392be(int);
int FUN_0c03a50c(int);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
float nlCos(int);
int nlRotateRX(float);
int FUN_0c0656d0(float);
int nlObjPut(int);
int nlObjPutUseViewMatrix(int);
int nlObjPutMvClosedVolumeUseViewMatrix(int);
int nlSprPut(int);
int GetRotVec4Ang(int, int, int, int);
int MultiRot4Vec(int);
int ResetFadeColor(void);
int Voice_ShutUp(int);
int abs(int);
int carColliReflection(int);
int carMultiCollision(int, float);
int carSteering(int);
int convergeRot(int, int, float);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetTranslate(int);
float nlInnerProduct(int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlQuickInvertMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlRotateV(int, int);
int nlScale(float, float, float);
int nlScaleVector(int, int, float);
float nlScalor(int);
int nlSetTranslate(int);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlVoidUnitVector(int);
int FUN_0c04cf1c(int a4);
int FUN_0c04d38c(int a4);
int FUN_0c023728(int a4);
int carBalanceRoll(int a4);
int FUN_0c037d9c(int a4, int a5);
int FUN_0c02fafc(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5);
int FUN_0c0319bc(int a4, float f4);
int hudDrawFareDigits(int a4);
int FUN_0c03b18c(int a4);

int FUN_0c04cf1c(int a4)
{
    int stk[315];
    register int t30;
    register int t0;
    register int t4;
    register int t8;
    register int t12;
    register int t16;
    register int t20;
    register int t24;
    register int t28;
    register int t35;
    register int t48;
    register int t60;
    register int t2;
    register int t6;
    register int t10;
    int t29;
    register int t14;
    register int t18;
    register int t22;
    register int t26;
    register int t33;
    register int t37;
    register int t40;
    register int t46;
    register int t50;
    register int t53;
    register int t61;
    register int t65;
    register int t74;
    register int t75;
    register int t32;
    register int t3;
    register int t7;
    register int t11;
    register int t15;
    register int t19;
    register int t23;
    register int t27;

    t0 = 0xC1563C4;
    t2 = (0x48C + ((int)stk + 0));
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC1563C4 + 96)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    t4 = 0xC156424;
    t6 = (0x414 + ((int)stk + 0));
    for (;;) { t7 = *(int *)t4; t4 = (t4 + 4); if ((unsigned int)((0xC156424 + 120)) < (unsigned int)t4) break; *(unsigned int *)t6 = t7; t6 = (t6 + 4); }
    t8 = 0xC15649C;
    t10 = (0x384 + ((int)stk + 0));
    for (;;) { t11 = *(int *)t8; t8 = (t8 + 4); if ((unsigned int)((0xC15649C + 144)) < (unsigned int)t8) break; *(unsigned int *)t10 = t11; t10 = (t10 + 4); }
    { struct mv15 { int w[15]; }; *(struct mv15 *)((0x348 + ((int)stk + 0))) = *(struct mv15 *)(0xC15652C); }
    t12 = 0xC156568;
    t14 = (0x258 + ((int)stk + 0));
    for (;;) { t15 = *(int *)t12; t12 = (t12 + 4); if ((unsigned int)((0xC156568 + 240)) < (unsigned int)t12) break; *(unsigned int *)t14 = t15; t14 = (t14 + 4); }
    t16 = 0xC156658;
    t18 = (0x1A4 + ((int)stk + 0));
    for (;;) { t19 = *(int *)t16; t16 = (t16 + 4); if ((unsigned int)((0xC156658 + 180)) < (unsigned int)t16) break; *(unsigned int *)t18 = t19; t18 = (t18 + 4); }
    t20 = 0xC15670C;
    t22 = (0xB4 + ((int)stk + 0));
    for (;;) { t23 = *(int *)t20; t20 = (t20 + 4); if ((unsigned int)((0xC15670C + 240)) < (unsigned int)t20) break; *(unsigned int *)t22 = t23; t22 = (t22 + 4); }
    t24 = 0xC1567FC;
    t26 = ((int)stk + 0);
    for (;;) { t27 = *(int *)t24; t24 = (t24 + 4); if ((unsigned int)((0xC1567FC + 180)) < (unsigned int)t24) break; *(unsigned int *)t26 = t27; t26 = (t26 + 4); }
    t28 = (((struct o0_int *)0xC1A98F0)->v);
    t29 = (((struct o110_int *)(a4))->v);
    t30 = *(int *)0xC2A7328;
    if ((t29 != 0xD7939EC) && ((t29 != 0xD796C50) && ((t29 != 0xD79A1E4) && ((t29 != 0xD79CD28) && ((t29 != 0xD79F92C) && ((t29 != 0xD7A23E0) && ((t29 != 0xD7A4EC4) && (t29 != 0xD7A7B58)))))))) {
        t32 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 21) & 0x3);
        switch (t32) {
        case 0:
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9928) = *(struct mv3 *)(((unsigned char)(((((t30 + 0xFF) << 2) << 1) + (t30 + 0xFF)) << 2) + (0x384 + ((int)stk + 0)))); }
            t60 = *(int *)0xC2A7328;
            t61 = (((struct o4_int *)0xC1A98F0)->v);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9934) = *(struct mv3 *)(((unsigned char)((((((((t60 + 0xFF) << 1) + (t60 + 0xFF)) + (t61 & 0x1)) + 0x1) << 1) + (((((t60 + 0xFF) << 1) + (t60 + 0xFF)) + (t61 & 0x1)) + 0x1)) << 2) + (0x384 + ((int)stk + 0)))); }
            t65 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A994C) = *(struct mv3 *)(((signed char)(((t65 << 1) + t65) << 2) + (0x348 + ((int)stk + 0)))); }
            break;
        case 1:
            t46 = (int)((int)t28 % (int)0x3);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9928) = *(struct mv3 *)(((unsigned char)(((((((t30 + 0xFF) << 2) + (t30 + 0xFF)) + t46) << 1) + ((((t30 + 0xFF) << 2) + (t30 + 0xFF)) + t46)) << 2) + (0x258 + ((int)stk + 0)))); }
            t48 = *(int *)0xC2A7328;
            t50 = (int)((int)((((struct o4_int *)0xC1A98F0)->v)) % (int)0x2);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9934) = *(struct mv3 *)(((unsigned char)((((((((t48 + 0xFF) << 2) + (t48 + 0xFF)) + t50) + 0x3) << 1) + (((((t48 + 0xFF) << 2) + (t48 + 0xFF)) + t50) + 0x3)) << 2) + (0x258 + ((int)stk + 0)))); }
            t53 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A994C) = *(struct mv3 *)(((unsigned char)((((t53 << 2) << 1) + t53) << 2) + (0x1A4 + ((int)stk + 0)))); }
            break;
        case 2:
            t33 = (int)((int)t28 % (int)0x3);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9928) = *(struct mv3 *)(((unsigned char)(((((((t30 + 0xFF) << 2) + (t30 + 0xFF)) + t33) << 1) + ((((t30 + 0xFF) << 2) + (t30 + 0xFF)) + t33)) << 2) + (0xB4 + ((int)stk + 0)))); }
            t35 = *(int *)0xC2A7328;
            t37 = (int)((int)((((struct o4_int *)0xC1A98F0)->v)) % (int)0x2);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9934) = *(struct mv3 *)(((unsigned char)((((((((t35 + 0xFF) << 2) + (t35 + 0xFF)) + t37) + 0x3) << 1) + (((((t35 + 0xFF) << 2) + (t35 + 0xFF)) + t37) + 0x3)) << 2) + (0xB4 + ((int)stk + 0)))); }
            t40 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A994C) = *(struct mv3 *)(((unsigned char)((((t40 << 2) << 1) + t40) << 2) + ((int)stk + 0))); }
            break;
        }
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9928) = *(struct mv3 *)(((signed char)((((((t30 - 1) << 1) + (t28 & 0x1)) << 1) + (((t30 - 1) << 1) + (t28 & 0x1))) << 2) + (0x48C + ((int)stk + 0)))); }
        (((struct o0_uint *)0xC1A9934)->v) = 0x0;
        (((struct o8_uint *)0xC1A9934)->v) = 0x0;
        (((struct o4_uint *)0xC1A9934)->v) = 0x0;
        t74 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
        t75 = (((struct o4_int *)0xC1A98F0)->v);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A994C) = *(struct mv3 *)(((signed char)(((((t74 << 1) + ((t75 & 0x2) >> 1)) << 1) + ((t74 << 1) + ((t75 & 0x2) >> 1))) << 2) + (0x414 + ((int)stk + 0)))); }
    }
    Voice_ShutUp(0x1);
    Voice_Request(0xC1A9928, 0x1, 0x7F, 0x0);
    Voice_ShutUp(0x2);
    return (Voice_Request(0xC1A994C, 0x2, 0x7F, 0x0));
}

int FUN_0c04d38c(int a4)
{
    int stk[243];
    register int v0_5;
    register int v0_2;

    register int v0_4;
    register int v0_1;
    register int v0_0;
    register int v0_6;
    register int v0_3;
    register int v0_7;
    register int t3;
    register int t7;
    v0_0 = a4;
    v0_1 = 0xC156940;
    v0_2 = (0x21C + ((int)stk + 0));
    for (;;) { t3 = *(int *)v0_1; v0_1 = (v0_1 + 4); if ((unsigned int)((0xC156940 + 432)) < (unsigned int)v0_1) break; *(unsigned int *)v0_2 = t3; v0_2 = (v0_2 + 4); }
    v0_1 = 0xC156AF0;
    v0_2 = ((int)stk + 0);
    for (;;) { t7 = *(int *)v0_1; v0_1 = (v0_1 + 4); if ((unsigned int)((0xC156AF0 + 540)) < (unsigned int)v0_1) break; *(unsigned int *)v0_2 = t7; v0_2 = (v0_2 + 4); }
    v0_7 = (((struct o110_int *)(v0_0))->v);
    v0_5 = (v0_7);
    v0_6 = (((((struct o0_int *)0xC1A98F0)->v)));
    v0_1 = (0xC1A9994);
    v0_2 = (0xC1A99AC);
    v0_4 = (((int)stk + 0));
    v0_3 = ((0x21C + ((int)stk + 0)));
    if ((v0_7 != 0xD7119BC)) goto L_C04D3CA;
    L_C04D538:;
    v0_5 = (int)(((unsigned int)((((struct o148_int *)(v0_0))->v)) >> 29) & 0x7);
    v0_6 = (int)((int)v0_6 % (int)0x3);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_2) = *(struct mv3 *)(((short)((((((((v0_5 << 2) << 1) + v0_5) + v0_6) + 0x6) << 1) + (((((v0_5 << 2) << 1) + v0_5) + v0_6) + 0x6)) << 2) + v0_4)); }
    L_C04D56E:;
    v0_4 = *(short *)0xC2A7328;
    v0_0 = (((struct o110_int *)(v0_0))->v);
    v0_5 = (v0_0);
    v0_2 = (v0_1);
    v0_4 = ((((((v0_4 - 1) << 2) << 1) + (v0_4 - 1)) + ((int)((int)((((((struct o4_int *)0xC1A98F0)->v)) >> 1) >> 1) % (int)0x3))));
    if (!((v0_0 != 0xD7119BC))) goto L_C04D68C;
    if ((v0_5 == 0xD713534)) goto L_C04D656;
    if ((v0_5 == 0xD71543C)) goto L_C04D656;
    if ((v0_5 == 0xD716FC4)) goto L_C04D656;
    if ((v0_5 == 0xD71898C)) goto L_C04D656;
    if ((v0_5 == 0xD71A504)) goto L_C04D656;
    if ((v0_5 == 0xD71BE9C)) goto L_C04D656;
    if ((v0_5 == 0xD71DAA4)) goto L_C04D656;
    if ((v0_5 == 0xD725450)) goto L_C04D68C;
    if ((v0_5 == 0xD727208)) goto L_C04D670;
    if ((v0_5 == 0xD729080)) goto L_C04D670;
    if ((v0_5 == 0xD72B108)) goto L_C04D670;
    if ((v0_5 == 0xD72CCA0)) goto L_C04D670;
    if ((v0_5 == 0xD72FE18)) goto L_C04D670;
    if ((v0_5 == 0xD731960)) goto L_C04D670;
    v0_0 = (((v0_5 == 0xD733598)));
    if ((v0_0)) goto L_C04D670;
    goto L_C04D6A4;
    L_C04D68C:;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_2) = *(struct mv3 *)(((short)((((v0_4 + 0x6) << 1) + (v0_4 + 0x6)) << 2) + v0_3)); }
    L_C04D6A4:;
    Voice_ShutUp(0x1);
    Voice_Request(v0_1, 0x1, 0x73, 0x0);
    Voice_ShutUp(0x2);
    return (Voice_Request((v0_1 + 0x18), 0x2, 0x73, 0x0));
    L_C04D670:;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_2) = *(struct mv3 *)(((short)((((v0_4 + 0x3) << 1) + (v0_4 + 0x3)) << 2) + v0_3)); }
    goto L_C04D6A4;
    L_C04D656:;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_2) = *(struct mv3 *)(((short)(((v0_4 << 1) + v0_4) << 2) + v0_3)); }
    goto L_C04D6A4;
    L_C04D3CA:;
    if (!((v0_5 != 0xD713534))) goto L_C04D4CC;
    if ((v0_5 != 0xD71543C)) goto L_C04D3DE;
    goto L_C04D4FA;
    L_C04D4CC:;
    v0_5 = (int)(((unsigned int)((((struct o148_int *)(v0_0))->v)) >> 29) & 0x7);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_2) = *(struct mv3 *)(((short)(((((((v0_5 << 2) << 1) + v0_5) + 0x5) << 1) + ((((v0_5 << 2) << 1) + v0_5) + 0x5)) << 2) + v0_4)); }
    goto L_C04D56E;
    L_C04D4FA:;
    v0_5 = (int)(((unsigned int)((((struct o148_int *)(v0_0))->v)) >> 29) & 0x7);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_2) = *(struct mv3 *)(((short)(((((((v0_5 << 2) << 1) + v0_5) + 0x4) << 1) + ((((v0_5 << 2) << 1) + v0_5) + 0x4)) << 2) + v0_4)); }
    goto L_C04D56E;
    L_C04D3DE:;
    if ((v0_5 == 0xD716FC4)) goto L_C04D494;
    if ((v0_5 == 0xD71898C)) goto L_C04D494;
    if ((v0_5 == 0xD71A504)) goto L_C04D494;
    if ((v0_5 == 0xD71BE9C)) goto L_C04D4CC;
    if ((v0_5 != 0xD71DAA4)) goto L_C04D400;
    goto L_C04D4FA;
    L_C04D400:;
    if ((v0_5 != 0xD725450)) goto L_C04D40A;
    goto L_C04D538;
    L_C04D40A:;
    if ((v0_5 == 0xD727208)) goto L_C04D4CC;
    if ((v0_5 == 0xD729080)) goto L_C04D4FA;
    if ((v0_5 == 0xD72B108)) goto L_C04D494;
    if ((v0_5 == 0xD72CCA0)) goto L_C04D494;
    if ((v0_5 == 0xD72FE18)) goto L_C04D494;
    if ((v0_5 == 0xD731960)) goto L_C04D4CC;
    if ((v0_5 == 0xD733598)) goto L_C04D4FA;
    goto L_C04D56E;
    L_C04D494:;
    v0_5 = (int)(((unsigned int)((((struct o148_int *)(v0_0))->v)) >> 29) & 0x7);
    v0_6 = (int)((int)v0_6 % (int)0x4);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_2) = *(struct mv3 *)(((short)(((((((v0_5 << 2) << 1) + v0_5) + v0_6) << 1) + ((((v0_5 << 2) << 1) + v0_5) + v0_6)) << 2) + v0_4)); }
    goto L_C04D56E;
}

int FUN_0c023728(int a4)
{
    int stk[6];
    register int t89;
    register float u54;
    register float u55;
    register float u22;
    register int t88;
    register float u20;
    register float u48;
    register float u67;
    register float u70;
    register float u83;
    register float u86;
    register float u16;
    register float u17;
    int t52;
    register float u18;
    register float u19;
    register float u45;
    register float u46;
    register float u47;
    register float u50;
    register int t94;
    register int t96;
    register float u117;
    register float u26;
    register float u34;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u62;
    register float u63;
    register float u64;
    register float u65;
    register float u68;
    register float u71;
    register float u73;
    register float u74;
    register float u75;
    register float u76;
    register float u78;
    register float u79;
    register float u80;
    register float u81;
    register float u84;
    register float u87;
    register float u106;
    register float u110;
    register float u111;
    register float u115;
    register float u116;

    nlPushMatrix(0x0);
    nlRotateAY((-(unsigned short)((((struct o86_short *)(a4))->v))));
    nlSubVector3op((((int)stk + 0) + 0xC), (0xFC + a4), (0x108 + a4));
    nlCalcVector((((int)stk + 0) + 0xC), ((int)stk + 0));
    nlPopMatrix(0x1);
    if (((*(int *)((a4 + 0x20))) & 0x8003BFFE) != 0) {
        *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) * 0.194999993f);
        *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) * 0.194999993f);
        *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) * 0.194999993f);
    }
    u16 = (((struct o144_float *)(a4))->v);
    u17 = (((((struct o128_float *)(a4))->v)) * (*(float *)(((int)stk + 8))));
    u18 = (((struct o134_float *)(a4))->v);
    u19 = (((struct o130_float *)(a4))->v);
    u20 = ((u17 * u16) / (u19 + u18));
    if (((u17 * u16) / (u19 + u18)) > 120.0f) {
        u20 = 120.0f;
    }
    u22 = u20;
    if (-180.0f > u20) {
        u22 = -180.0f;
    }
    if (!(0.0f > u22)) {
        u26 = (((((struct o134_float *)(a4))->v)) * (u22 / ((((struct o128_float *)(a4))->v))));
        (((struct o138_float *)(a4))->v) = (u26 * 1.0f);
        if (((((struct o138_float *)(a4))->v)) > (((((struct o134_float *)(a4))->v)) * 0.549999952f)) {
            (((struct o138_float *)(a4))->v) = (((((struct o134_float *)(a4))->v)) * 0.549999952f);
        }
    } else {
        u34 = (((((struct o130_float *)(a4))->v)) * (u22 / ((((struct o128_float *)(a4))->v))));
        (((struct o138_float *)(a4))->v) = (u34 * 1.0f);
        if ((-(((((struct o130_float *)(a4))->v)) * 0.549999952f)) > ((((struct o138_float *)(a4))->v))) {
            (((struct o138_float *)(a4))->v) = (-(((((struct o130_float *)(a4))->v)) * 0.549999952f));
        }
    }
    u45 = (((struct o144_float *)(a4))->v);
    u46 = (((((struct o128_float *)(a4))->v)) * (*(float *)(((int)stk + 0))));
    u47 = (((struct o140_float *)(a4))->v);
    u48 = ((u46 * u45) / u47);
    if (((u46 * u45) / u47) > 180.0f) {
        u48 = 180.0f;
    }
    u50 = u48;
    if (-180.0f > u48) {
        u50 = -180.0f;
    }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x108 + a4)) = *(struct mv3 *)((0xFC + a4)); }
    t52 = (((struct o54_int *)(a4))->v);
    u54 = 0.0f;
    u55 = 0.0f;
    if ((t52 != 0) && (t52 != 3)) {
        u54 = u22;
        u55 = u50;
    }
    u57 = (((((struct o128_float *)(a4))->v)) * 0.25f);
    u58 = (u54 * 1.5f);
    u59 = (u55 * 0.399999976f);
    u60 = (u57 - u58);
    (((struct o8_float *)((0x1A0 + a4)))->v) = (u60 - u59);
    u62 = (((((struct o128_float *)(a4))->v)) * 0.25f);
    u63 = (u54 * 1.5f);
    u64 = (u55 * 0.399999976f);
    u65 = (u62 - u63);
    (((struct o8_float *)((0x84 + (0x1A0 + a4))))->v) = (u65 + u64);
    u67 = (u54 * 1.5f);
    u67 = u67 + 0.25f * ((((struct o128_float *)(a4))->v));
    u68 = (u55 * 0.399999976f);
    (((struct o8_float *)((0x108 + (0x1A0 + a4))))->v) = (u67 - u68);
    u70 = (u54 * 1.5f);
    u70 = u70 + 0.25f * ((((struct o128_float *)(a4))->v));
    u71 = (u55 * 0.399999976f);
    (((struct o8_float *)((0x18C + (0x1A0 + a4))))->v) = (u70 + u71);
    u73 = (((((struct o128_float *)(a4))->v)) * 0.25f);
    u74 = (u54 * 0.889999986f);
    u75 = (u55 * 0.099999994f);
    u76 = (u73 - u74);
    (((struct o10_float *)((0x1A0 + a4)))->v) = (u76 - u75);
    u78 = (((((struct o128_float *)(a4))->v)) * 0.25f);
    u79 = (u54 * 0.889999986f);
    u80 = (u55 * 0.099999994f);
    u81 = (u78 - u79);
    (((struct o10_float *)((0x84 + (0x1A0 + a4))))->v) = (u81 + u80);
    u83 = (u54 * 0.889999986f);
    u83 = u83 + 0.25f * ((((struct o128_float *)(a4))->v));
    u84 = (u55 * 0.099999994f);
    (((struct o10_float *)((0x108 + (0x1A0 + a4))))->v) = (u83 - u84);
    u86 = (u54 * 0.889999986f);
    u86 = u86 + 0.25f * ((((struct o128_float *)(a4))->v));
    u87 = (u55 * 0.099999994f);
    (((struct o10_float *)((0x18C + (0x1A0 + a4))))->v) = (u86 + u87);
    (((struct o194_float *)(a4))->v) = 0.0f;
    t88 = 0x0;
    t89 = (0x1A0 + a4);
    for (;;) {
        (((struct o8_float *)(t89))->v) = (((((struct o8_float *)(t89))->v)) + ((((struct oC_float *)(t89))->v)));
        (((struct oC_float *)(t89))->v) = 0.0f;
        if ((int)t88 < (int)0x2) {
            t94 = 0x184;
            t96 = (0xC09591C + ((*(int *)((t89 + 0x0))) << 2));
        } else {
            t94 = 0x190;
            t96 = (0xC09591C + ((*(int *)((t89 + 0x0))) << 2));
        }
        (((struct o28_float *)(t89))->v) = (((((struct o4_float *)(t96))->v)) * (*(float *)((a4 + t94))));
        (((struct o194_float *)(a4))->v) = (((((struct o194_float *)(a4))->v)) + ((((struct o28_float *)(t89))->v)));
        u106 = (((((struct o4_float *)((((*(int *)((t89 + 0x0))) << 2) + 0xC095960)))->v)) * ((((struct o10_float *)(t89))->v)));
        (((struct o2C_float *)(t89))->v) = (u106 * ((((struct o12C_float *)(a4))->v)));
        if ((int)t88 < (int)0x2) {
            u110 = (((((struct o28_float *)(t89))->v)) * ((((struct o10_float *)(t89))->v)));
            u111 = (u110 * ((((struct o12C_float *)(a4))->v)));
            u117 = (u111 * 0.177499995f);
        } else {
            u115 = (((((struct o28_float *)(t89))->v)) * ((((struct o10_float *)(t89))->v)));
            u116 = (u115 * ((((struct o12C_float *)(a4))->v)));
            u117 = (u116 * 0.198799968f);
        }
        t88 = (t88 + 0x1);
        (((struct o14_float *)(t89))->v) = u117;
        t89 = (t89 + 0x84);
        if ((int)t88 >= (int)0x4) {
            break;
        }
    }
    (((struct o194_float *)(a4))->v) = (((((struct o194_float *)(a4))->v)) * 0.25f);
    return 0x194;
}

int carBalanceRoll(int a4)
{
    int stk[4];

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register float w0_0;
    register int v0_3;
    register float w0_2;
    register float w0_1;
    register int v0_4;
    register int FPUL_;
    register float w0_3;
    register int v0_5;
    v0_2 = a4;
    v0_1 = (0xAE);
    v0_0 = (v0_2);
    if (((int)(unsigned short)((((struct oAE_short *)(v0_2))->v)) < (int)0x3000)) goto L_C0377D0;
    if (((int)(unsigned short)(*(short *)((v0_0 + v0_1))) >= (int)0x4800)) goto L_C0377B0;
    v0_2 = (0x4000);
    L_C0377D2:;
    if ((v0_2 != 0)) goto L_C037808;
    v0_1 = (0x84);
    v0_3 = ((((((struct o84_int *)(v0_0))->v)) & 0xFFFFFFDF));
    L_C037810:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_3;
    v0_1 = ((convergeRot(((((struct oAE_short *)(v0_0))->v)), v0_2, 1.0f)));
    w0_0 = (0.0f);
    w0_1 = (1.0f);
    if ((!(9.99999975e-06f > _builtin_fabsf(((((struct o100_float *)(v0_0))->v)))))) goto L_C037860;
    v0_3 = (int)(abs(v0_1)) >= (int)0x400;
    if (v0_3) goto L_C037860;
    (((struct oAE_ushort *)(v0_0))->v) = v0_2;
    (((struct o100_float *)(v0_0))->v) = w0_0;
    v0_1 = (0x100);
    if (!((v0_2 == 0))) goto L_C037A90;
    (((struct oFC_float *)(v0_0))->v) = w0_0;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) & 0xFFFFFF9F);
    v0_1 = (0x84);
    goto L_C037A90;
    L_C037A90:;
    return v0_1;
    L_C037860:;
    w0_2 = ((((((struct o100_float *)(v0_0))->v)) * 3276800.0f) / 6.28318501f);
    (((struct oAE_ushort *)(v0_0))->v) = (((((struct oAE_short *)(v0_0))->v)) + ((int)(w0_2 + 0.5f) & 0xFFFF));
    v0_2 = convergeRot(((((struct oAE_short *)(v0_0))->v)), v0_2, w0_1);
    nlPushUnitMatrix();
    nlSetTranslate((0x8C + v0_0));
    nlRotateAZ((-(unsigned short)((((struct o10C_short *)(v0_0))->v))));
    nlRotateAX((-(unsigned short)((((struct o108_short *)(v0_0))->v))));
    nlRotateAY((-(unsigned short)((((struct o10A_short *)(v0_0))->v))));
    nlRotateAY((unsigned short)((((struct oA6_short *)(v0_0))->v)));
    nlRotateAX((unsigned short)((((struct oA4_short *)(v0_0))->v)));
    nlRotateAZ((unsigned short)((((struct oA8_short *)(v0_0))->v)));
    nlRotateAX((unsigned short)((((struct oAA_short *)(v0_0))->v)));
    nlRotateAZ((unsigned short)((((struct oAE_short *)(v0_0))->v)));
    v0_3 = *(short *)(((short)((short)((((struct o78_short *)(v0_0))->v)) * (short)0xA8) + 0xC0A0AA8));
    v0_4 = (((short)(((((v0_3 << 1) + v0_3) << 2) << 2) << 1) + 0xC2A17E4));
    v0_3 = (v0_2);
    v0_2 = (0x8);
    v0_5 = (0xC062D60);
    w0_1 = (((((struct o104_float *)(v0_0))->v)));
    L_C037992:;
    if ((v0_2 != 0)) goto L_C03797C;
    w0_2 = (((struct o104_float *)(v0_0))->v);
    v0_2 = !((w0_2 - w0_1) > 0.0f);
    w0_1 = ((w0_2 - w0_1));
    if (v0_2) goto L_C037A7C;
    (((struct oFC_float *)(v0_0))->v) = w0_1;
    if (((int)v0_3 <= 0)) goto L_C0379B0;
    v0_2 = (0x1);
    L_C0379BA:;
    if (((int)v0_1 <= 0)) goto L_C0379C2;
    v0_3 = (0x1);
    L_C0379CC:;
    if ((v0_2 == v0_3)) goto L_C037A2C;
    if ((!(9.99999975e-05f > _builtin_fabsf(((((struct o100_float *)(v0_0))->v)))))) goto L_C0379E4;
    (((struct o100_float *)(v0_0))->v) = w0_0;
    L_C037A8A:;
    v0_1 = ((nlPopMatrix(0x1)));
    goto L_C037A90;
    L_C0379E4:;
    (((struct o100_float *)(v0_0))->v) = (((((struct o100_float *)(v0_0))->v)) * 0.299999982f);
    FPUL_ = (0x3E999999);
    if ((!(100.0f > ((((struct o2C_float *)(v0_0))->v))))) goto L_C037A8A;
    w0_0 = (((struct o100_float *)(v0_0))->v);
    v0_2 = ((int)(w0_0 * 8000.0f));
    v0_0 = (0x6);
    FPUL_ = ((int)(w0_0 * 8000.0f));
    if (((unsigned int)(int)(w0_0 * 8000.0f) >= (unsigned int)0x6)) goto L_C037A16;
    v0_2 = (v0_2);
    L_C037A18:;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    Sound_Request((*(int *)(((v0_2 << 2) + 0xC0A16E8))), 0x1);
    goto L_C037A8A;
    L_C037A16:;
    v0_2 = (v0_0);
    goto L_C037A18;
    L_C037A2C:;
    w0_2 = (9.99999905e-09f);
    if (((int)v0_1 >= 0)) goto L_C037A46;
    w0_0 = (((((struct oB4_float *)(v0_0))->v)) * w0_2);
    v0_1 = (0x100);
    w0_0 = ((((((struct o100_float *)(v0_0))->v)) - w0_0));
    L_C037A56:;
    *(float *)((v0_0 + v0_1)) = w0_0;
    goto L_C037A8A;
    L_C037A46:;
    w0_0 = ((((struct o100_float *)(v0_0))->v));
    w0_0 = w0_0 + w0_2 * ((((struct oB4_float *)(v0_0))->v));
    v0_1 = (0x100);
    w0_0 = (w0_0);
    goto L_C037A56;
    L_C0379C2:;
    if (((int)v0_1 >= 0)) goto L_C0379CA;
    v0_3 = (0xFFFFFFFF);
    goto L_C0379CC;
    L_C0379CA:;
    v0_3 = (0x0);
    goto L_C0379CC;
    L_C0379B0:;
    if (((int)v0_3 >= 0)) goto L_C0379B8;
    v0_2 = (0xFFFFFFFF);
    goto L_C0379BA;
    L_C0379B8:;
    v0_2 = (0x0);
    goto L_C0379BA;
    L_C037A7C:;
    (((struct o100_float *)(v0_0))->v) = (((((struct o100_float *)(v0_0))->v)) * 0.979999959f);
    FPUL_ = (0x3F7AE147);
    goto L_C037A8A;
    L_C03797C:;
    nlCalcPoint(v0_4, (((int)stk + 0) + 0x4));
    w0_3 = *(float *)(((int)stk + 8));
    v0_4 = ((v0_4 + 0xC));
    v0_2 = ((v0_2 - 1));
    w0_2 = (w0_3);
    if ((!(w0_1 > w0_3))) goto L_C037992;
    w0_1 = (w0_2);
    goto L_C037992;
    L_C037808:;
    v0_1 = (0x84);
    v0_3 = ((((((struct o84_int *)(v0_0))->v)) | 0x20));
    goto L_C037810;
    L_C0377B0:;
    if (((int)(unsigned short)(*(short *)((v0_0 + v0_1))) >= (int)0xB800)) goto L_C0377C0;
    v0_2 = (0x8000);
    goto L_C0377D2;
    L_C0377C0:;
    if (((int)(unsigned short)(*(short *)((v0_0 + v0_1))) >= (int)0xD000)) goto L_C0377D0;
    v0_2 = (0xC000);
    goto L_C0377D2;
    L_C0377D0:;
    v0_2 = (0x0);
    goto L_C0377D2;
}

int FUN_0c037d9c(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t30;
    register int t2;
    register int t69;
    register int t74;
    register float u115;
    register int t127;
    register int t158;
    register int t182;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = (((struct o78_short *)(a4))->v);
    nlPushMatrix(0x0);
    t2 = *(int *)(((int)stk + 0));
    if ((*(int *)((((((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x8) + (t2 << 2)) + 0x0))) != 0) {
        nlPushUnitMatrix();
        nlTranslate(((((struct o8C_float *)(a4))->v)), ((((struct o104_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)));
        nlRotateAY((unsigned short)((((struct o10A_short *)(a4))->v)));
        nlRotateAX((unsigned short)((((struct o108_short *)(a4))->v)));
        nlRotateAZ((unsigned short)((((struct o10C_short *)(a4))->v)));
        nlObjPutMvClosedVolumeUseViewMatrix((*(int *)((((((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x8) + (t2 << 2)) + 0x0))));
        nlPopMatrix(0x1);
    }
    nlTranslate(0.0f, (((((struct oF8_float *)(a4))->v)) + ((((struct oFC_float *)(a4))->v))), 0.0f);
    nlRotateAX((unsigned short)((((struct oAA_short *)(a4))->v)));
    nlRotateAZ((unsigned short)((((struct oAE_short *)(a4))->v)));
    if ((int)((((struct o7C_int *)(a4))->v)) >= 0) {
        t30 = (((struct o7C_short *)(a4))->v);
        SetFadeColorBaseMulti((*(float *)((((short)(((t30 << 1) + t30) << 2) + 0xC0A1488) + 0x0))), ((((struct o4_float *)(((short)(((t30 << 1) + t30) << 2) + 0xC0A1488)))->v)), ((((struct o8_float *)(((short)(((t30 << 1) + t30) << 2) + 0xC0A1488)))->v)));
    }
    nlObjPutUseViewMatrix((*(int *)(((((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + (t2 << 2)) + 0x0))));
    ResetFadeColor();
    if (((((struct o128_int *)(a4))->v)) != 0) {
        nlObjPutUseViewMatrix(((((struct o128_int *)(a4))->v)));
    }
    if ((*(int *)((((((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x10) + (t2 << 2)) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)((((((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x10) + (t2 << 2)) + 0x0))));
    }
    if ((*(int *)((((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x1C))) != 0) {
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t69 = 0x0;
        if (((*(int *)0xC288BE8) & 16) != 0) {
            if ((((((struct o84_int *)(a4))->v)) & 0x2400) != 0) {
                *(unsigned int *)(((int)stk + 4)) = 0x1;
            }
            t69 = 0x0;
            if ((((((struct o84_int *)(a4))->v)) & 0x4800) != 0) {
                t69 = 0x1;
            }
        }
        t74 = t69;
        if (((((struct oC8_float *)(a4))->v)) > 0.00999999978f) {
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x2);
            t74 = (t69 + 0x2);
        }
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 0))) << 2);
        if ((*(int *)(((int)stk + 4))) != 0) {
            nlObjPutUseViewMatrix((*(int *)((((((*(int *)(((int)stk + 8))) + (*(int *)(((int)stk + 4)))) << 2) + (((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x18)) + 0x0))));
        }
        if (t74 != 0) {
            nlObjPutUseViewMatrix((*(int *)((((((*(int *)(((int)stk + 8))) + t74) << 2) + (((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x38)) + 0x0))));
        }
    }
    if ((*(int *)(((int)stk + 0))) != 0) {
    } else {
        if (((((struct o60_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)) == 0) {
        } else {
            u115 = ((((struct oB8_float *)(a4))->v));
            u115 = u115 + 0.199999988f * ((((struct oCC_float *)(a4))->v));
            (((struct oB8_float *)(a4))->v) = u115;
            if (((((struct o58_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)) != 0) {
                *(unsigned int *)(((int)stk + 0)) = (((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x70);
                nlPushMatrix(0x0);
                nlTranslateV((*(int *)(((int)stk + 0))));
                nlRotateRX(((((struct oB8_float *)(a4))->v)));
                nlObjPutUseViewMatrix(((((struct o58_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)));
                nlPopMatrix(0x1);
                if (((((struct o5C_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)) != 0) {
                    nlPushMatrix(0x0);
                    t127 = *(int *)(((int)stk + 0));
                    nlTranslate((-(*(float *)((t127 + 0x0)))), ((((struct o4_float *)(t127))->v)), ((((struct o8_float *)(t127))->v)));
                    nlRotateRX(((((struct oB8_float *)(a4))->v)));
                    nlObjPutUseViewMatrix(((((struct o5C_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)));
                    nlPopMatrix(0x1);
                }
            }
            *(unsigned int *)(((int)stk + 0)) = (((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x7C);
            nlPushMatrix(0x0);
            nlTranslateV((*(int *)(((int)stk + 0))));
            nlRotateRX(((((struct oB8_float *)(a4))->v)));
            nlObjPutUseViewMatrix(((((struct o60_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)));
            nlPopMatrix(0x1);
            if (((((struct o64_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)) != 0) {
                nlPushMatrix(0x0);
                t158 = *(int *)(((int)stk + 0));
                nlTranslate((-(*(float *)((t158 + 0x0)))), ((((struct o4_float *)(t158))->v)), ((((struct o8_float *)(t158))->v)));
                nlRotateRX(((((struct oB8_float *)(a4))->v)));
                nlObjPutUseViewMatrix(((((struct o64_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)));
                nlPopMatrix(0x1);
            }
            if (((((struct o68_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)) != 0) {
                *(unsigned int *)(((int)stk + 0)) = ((((short)((short)t0 * (short)0xA8) + 0xC0A0A08) + 0x70) + 0x18);
                nlPushMatrix(0x0);
                nlTranslateV((*(int *)(((int)stk + 0))));
                nlRotateRX(((((struct oB8_float *)(a4))->v)));
                nlObjPutUseViewMatrix(((((struct o68_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)));
                nlPopMatrix(0x1);
                if (((((struct o6C_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)) != 0) {
                    nlPushMatrix(0x0);
                    t182 = *(int *)(((int)stk + 0));
                    nlTranslate((-(*(float *)((t182 + 0x0)))), ((((struct o4_float *)(t182))->v)), ((((struct o8_float *)(t182))->v)));
                    nlRotateRX(((((struct oB8_float *)(a4))->v)));
                    nlObjPutUseViewMatrix(((((struct o6C_int *)(((short)((short)t0 * (short)0xA8) + 0xC0A0A08)))->v)));
                    nlPopMatrix(0x1);
                }
            }
        }
    }
    return (nlPopMatrix(0x1));
}

int FUN_0c02fafc(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5)
{
    int stk[18];

    register float w0_0;
    register float w0_3;
    register int v0_5;
    register int v0_1;
    register int v0_0;
    register float w0_2;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_1;
    register float w0_4;
    register float w0_5;
    v0_0 = a4;
    v0_1 = a5;
    v0_3 = a6;
    v0_2 = a7;
    w0_0 = f4;
    w0_2 = f5;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 16)) = v0_3;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((*(int *)(((int)stk + 4))) + 0x28)));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0x28)));
    v0_0 = (a8);
    v0_1 = (v0_1);
    v0_3 = (v0_2);
    v0_2 = (0xC064590);
    if ((a9 == 0)) goto L_C02FB42;
    nlQuickInvertMatrix();
    L_C02FB68:;
    *(float *)(((int)stk + 8)) = -3.40282347e+38f;
    *(float *)(((int)stk + 12)) = 3.40282347e+38f;
    v0_4 = (0x0);
    v0_2 = (0xC062D60);
    v0_2 = (0x8);
    w0_4 = (3.40282347e+38f);
    w0_2 = (-3.40282347e+38f);
    w0_3 = (3.40282347e+38f);
    w0_1 = (-3.40282347e+38f);
    L_C02FB82:;
    nlCalcPoint(((signed char)(((v0_4 << 1) + v0_4) << 2) + v0_3), (((int)stk + 0) + 0x3C));
    w0_5 = *(float *)(((int)stk + 60));
    w0_0 = (w0_5);
    if ((!(w0_5 > (*(float *)(((int)stk + 8)))))) goto L_C02FBAA;
    *(float *)(((int)stk + 8)) = w0_0;
    L_C02FBB0:;
    if ((!((*(float *)(((int)stk + 64))) > w0_1))) goto L_C02FBBE;
    w0_1 = ((*(float *)(((int)stk + 64))));
    L_C02FBCA:;
    w0_5 = *(float *)(((int)stk + 68));
    w0_0 = (w0_5);
    if ((!(w0_5 > w0_2))) goto L_C02FBD6;
    w0_2 = (w0_0);
    L_C02FBE2:;
    v0_5 = (int)(v0_4 + 0x1) < (int)v0_2;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_C02FB82;
    w0_5 = (((struct o6C_float *)(v0_1))->v);
    w0_0 = (w0_5);
    if ((w0_4 > w0_5)) goto L_C02FC22;
    if (((-w0_0) > (*(float *)(((int)stk + 8))))) goto L_C02FC22;
    v0_5 = (0x70);
    if ((w0_3 > ((((struct o70_float *)(v0_1))->v)))) goto L_C02FC22;
    if (((-(*(float *)((v0_1 + v0_5)))) > w0_1)) goto L_C02FC22;
    if (((*(float *)(((int)stk + 12))) > ((((struct o74_float *)(v0_1))->v)))) goto L_C02FC22;
    if (!((!((-((((struct o74_float *)(v0_1))->v))) > w0_2)))) goto L_C02FC22;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x30)) = *(struct mv3 *)(0xC099C88); }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_4 = (0x0);
    if (((int)0x0 >= (int)v0_2)) goto L_C02FCB2;
    goto L_C02FC3A;
    L_C02FC22:;
    v0_5 = (0x0);
    L_C02FE0A:;
    return v0_5;
    L_C02FC3A:;
    nlCalcPoint(((signed char)(((v0_4 << 1) + v0_4) << 2) + v0_3), (((int)stk + 0) + 0x3C));
    w0_1 = *(float *)(((int)stk + 60));
    w0_3 = (((struct o6C_float *)(v0_1))->v);
    w0_0 = (w0_3);
    w0_2 = (w0_1);
    if ((w0_1 > w0_3)) goto L_C02FCAC;
    if (((-w0_0) > w0_2)) goto L_C02FCAC;
    if (((*(float *)(((int)stk + 68))) > ((((struct o74_float *)(v0_1))->v)))) goto L_C02FCAC;
    if (((-((((struct o74_float *)(v0_1))->v))) > (*(float *)(((int)stk + 68))))) goto L_C02FCAC;
    w0_1 = *(float *)(((int)stk + 64));
    w0_3 = (0.0f);
    w0_0 = (w0_1);
    if ((0.0f > w0_1)) goto L_C02FC96;
    v0_5 = (0x70);
    if ((!(w0_0 > ((((struct o70_float *)(v0_1))->v))))) goto L_C02FC94;
    w0_3 = ((*(float *)((v0_1 + v0_5))));
    L_C02FC96:;
    *(float *)(((int)stk + 64)) = w0_3;
    nlAddVector((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    L_C02FCAC:;
    v0_5 = (int)(v0_4 + 0x1) < (int)v0_2;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_C02FC3A;
    L_C02FCB2:;
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_C02FCBC;
    v0_5 = (0x1);
    goto L_C02FE0A;
    L_C02FCBC:;
    nlScaleVector((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x30), (1.0f / (float)(*(int *)(((int)stk + 0)))));
    nlGetTranslate((((int)stk + 0) + 0x24));
    nlSubVector3op((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x24));
    (((struct o24_float *)(v0_0))->v) = -3.40282347e+38f;
    w0_4 = *(float *)(((int)stk + 24));
    w0_1 = (1.0f);
    w0_3 = (0.0f);
    w0_0 = (w0_4);
    w0_2 = ((*(float *)(((int)stk + 36))));
    if ((!(w0_4 > 0.0f))) goto L_C02FD54;
    w0_3 = (((struct o6C_float *)(v0_1))->v);
    v0_3 = !((((-w0_3) - w0_2) / w0_0) > ((((struct o24_float *)(v0_0))->v)));
    v0_5 = (0x24);
    w0_0 = ((((-w0_3) - w0_2) / w0_0));
    if (v0_3) goto L_C02FD70;
    *(float *)((v0_0 + v0_5)) = w0_0;
    v0_2 = (0xC099CD0);
    L_C02FD70:;
    w0_4 = *(float *)(((int)stk + 32));
    w0_3 = (0.0f);
    w0_0 = (w0_4);
    w0_2 = ((*(float *)(((int)stk + 44))));
    if ((!(w0_4 > 0.0f))) goto L_C02FD9A;
    w0_3 = (((struct o74_float *)(v0_1))->v);
    v0_3 = !((((-w0_3) - w0_2) / w0_0) > ((((struct o24_float *)(v0_0))->v)));
    v0_5 = (0x24);
    w0_0 = ((((-w0_3) - w0_2) / w0_0));
    if (v0_3) goto L_C02FDB6;
    *(float *)((v0_0 + v0_5)) = w0_0;
    v0_2 = (0xC099D00);
    L_C02FDB6:;
    (((struct o24_float *)(v0_0))->v) = ((nlInnerProduct(v0_2, (((int)stk + 0) + 0x18))) * ((-((((struct o24_float *)(v0_0))->v))) + w0_1));
    nlPushUnitMatrix();
    nlTranslateV((*(int *)(((int)stk + 4))));
    MultiRot4Vec((*(int *)(((int)stk + 20))));
    nlTranslateV((v0_1 + 0x60));
    nlCalcPoint((((int)stk + 0) + 0x30), v0_0);
    nlCalcVector(v0_2, (v0_0 + 0x18));
    nlCalcVector((((int)stk + 0) + 0x18), (v0_0 + 0xC));
    nlPopMatrix(0x1);
    v0_5 = (0x2);
    goto L_C02FE0A;
    L_C02FD9A:;
    if ((!(w0_3 > w0_0))) goto L_C02FDB6;
    w0_3 = (((struct o74_float *)(v0_1))->v);
    v0_3 = !(((w0_3 - w0_2) / w0_0) > ((((struct o24_float *)(v0_0))->v)));
    v0_5 = (0x24);
    w0_0 = (((w0_3 - w0_2) / w0_0));
    if (v0_3) goto L_C02FDB6;
    *(float *)((v0_0 + v0_5)) = w0_0;
    v0_2 = (0xC099CF4);
    goto L_C02FDB6;
    L_C02FD54:;
    if ((!(w0_3 > w0_0))) goto L_C02FD70;
    w0_3 = (((struct o6C_float *)(v0_1))->v);
    v0_3 = !(((w0_3 - w0_2) / w0_0) > ((((struct o24_float *)(v0_0))->v)));
    v0_5 = (0x24);
    w0_0 = (((w0_3 - w0_2) / w0_0));
    if (v0_3) goto L_C02FD70;
    *(float *)((v0_0 + v0_5)) = w0_0;
    v0_2 = (0xC099CC4);
    goto L_C02FD70;
    L_C02FC94:;
    w0_3 = (w0_0);
    goto L_C02FC96;
    L_C02FBD6:;
    if ((!((*(float *)(((int)stk + 12))) > w0_0))) goto L_C02FBE2;
    *(float *)(((int)stk + 12)) = w0_0;
    goto L_C02FBE2;
    L_C02FBBE:;
    if ((!(w0_3 > (*(float *)(((int)stk + 64)))))) goto L_C02FBCA;
    w0_3 = ((*(float *)(((int)stk + 64))));
    goto L_C02FBCA;
    L_C02FBAA:;
    if ((!(w0_4 > w0_0))) goto L_C02FBB0;
    w0_4 = (w0_0);
    goto L_C02FBB0;
    L_C02FB42:;
    nlTranslateV((*(int *)(((int)stk + 4))));
    MultiRot4Vec((*(int *)(((int)stk + 20))));
    nlTranslateV((v0_1 + 0x60));
    nlQuickInvertMatrix();
    nlTranslateV((*(int *)(((int)stk + 16))));
    MultiRot4Vec((*(int *)(((int)stk + 0))));
    nlTranslateV((v0_3 + 0x60));
    goto L_C02FB68;
}

int FUN_0c0319bc(int a4, float f4)
{
    int stk[19];
    register float u0;
    register int t24;
    register float u162;
    register float u1;
    register float u97;
    register float u99;
    register int t106;
    register int t107;
    register int t32;
    register int t49;
    register float t115;
    register float u152;
    int t19;
    register int t20;
    int t21;
    int t48;
    register int t168;

    u0 = 200.0f;
    u0 = u0 + 0.099999994f * f4;
    u1 = u0;
    if (100.0f > u0) {
        u1 = 100.0f;
    }
    if (a4 != 0) {
        if (((((struct o0_int *)0xC28D7A8)->v)) != 0) {
        } else {
            (((struct o0_uint *)0xC28D7A8)->v) = (((((struct o0_int *)0xC28D7A8)->v)) + 0x1);
            Sound_Request(0x2005A9, 0x0);
        }
    } else {
        t24 = 0x1;
        if ((((int)(*(int *)0xC22C7C4) <= (int)0x1) && (t19 = (((struct o4_int *)0xC28D7A8)->v), (int)t19 > (int)0x1)) || ((t20 = *(int *)0xC22C7C4, (int)t20 < (int)0xD) && (t21 = (((struct o4_int *)0xC28D7A8)->v), t21 == 14))) {
            t24 = 0x0;
        }
        if ((((((struct o0_int *)0xC28D7A8)->v)) == 0) && (1200.0f > f4)) {
            if (t24 != 0) {
                t32 = CheckClipping(0xC28D79C, -25.0f);
                if (t32 != 0) {
                    (((struct o0_uint *)0xC28D7A8)->v) = (((((struct o0_int *)0xC28D7A8)->v)) + 0x1);
                    Sound_Request(0x2005A9, 0x0);
                }
            }
        } else {
            if ((((((struct o0_int *)0xC28D7A8)->v)) != 1) && (t48 = (((struct o0_int *)0xC28D7A8)->v), t48 != 2)) {
            } else {
                if (t24 != 0) {
                    t49 = CheckClipping(0xC28D79C, 0.0f);
                    if (t49 == 0) {
                        (((struct o0_uint *)0xC28D7A8)->v) = 0x3;
                    }
                } else {
                    (((struct o0_uint *)0xC28D7A8)->v) = 0x3;
                }
            }
        }
    }
    (((struct o1C_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4_float *)((((int)stk + 0) + 0x1C)))->v) = 20.0f;
    (((struct o8_float *)((((int)stk + 0) + 0x1C)))->v) = -70.0f;
    (((struct oC_float *)((((int)stk + 0) + 0x1C)))->v) = 0.0f;
    (((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0xC)))->v) = 99.9999924f;
    (((struct o8_float *)(((((int)stk + 0) + 0x1C) + 0xC)))->v) = -870.0f;
    nlPushMatrix(0xC22D7B4);
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x10)) = *(struct mv3 *)(0xC28D79C); }
    *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + 100.0f);
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x1C) + 0x24);
    nlCalcPoint((((int)stk + 0) + 0x10), ((((int)stk + 0) + 0x1C) + 0x24));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((((int)stk + 0) + 0x1C) + 0x18)) = *(struct mv3 *)((*(int *)(((int)stk + 0)))); }
    nlCalcPoint(0xC28D79C, (((int)stk + 0) + 0x10));
    nlPopMatrix(0x1);
    if (((((struct o0_int *)0xC28D7A8)->v)) == 3) {
        u97 = (((struct oC_float *)0xC28D7A8)->v);
        (((struct oC_float *)0xC28D7A8)->v) = (u97 - 50.0f);
        if (100.0f > (u97 - 50.0f)) {
            (((struct oC_float *)0xC28D7A8)->v) = 100.0f;
        }
    } else {
        u99 = (((struct oC_float *)0xC28D7A8)->v);
        (((struct oC_float *)0xC28D7A8)->v) = (u99 + 25.0f);
        if ((u99 + 25.0f) > 600.0f) {
            (((struct oC_float *)0xC28D7A8)->v) = 600.0f;
        }
    }
    t106 = (((struct o0_int *)0xC28D7A8)->v);
    t107 = (((struct o10_int *)0xC28D7A8)->v);
    if (t106 != 0) {
        switch (t106) {
        case 1:
            (((struct o8_float *)0xC28D7A8)->v) = (((((struct o8_float *)0xC28D7A8)->v)) + 0.0249999985f);
            (((struct o10_uint *)0xC28D7A8)->v) = 0x0;
            if (!(1.0f > ((((struct o8_float *)0xC28D7A8)->v)))) {
                (((struct o8_float *)0xC28D7A8)->v) = 1.0f;
                (((struct o0_uint *)0xC28D7A8)->v) = (((((struct o0_int *)0xC28D7A8)->v)) + 0x1);
            }
            Bezier((((int)stk + 0) + 0x1C), 0xC28D790, ((((struct o8_float *)0xC28D7A8)->v)));
            break;
        case 2:
            (((struct o10_uint *)0xC28D7A8)->v) = (((((struct o10_int *)0xC28D7A8)->v)) + 0x200);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC28D790) = *(struct mv3 *)(((((int)stk + 0) + 0x1C) + 0x24)); }
            break;
        case 3:
            if (t107 != 0) {
                (((struct o10_uint *)0xC28D7A8)->v) = ((t107 + 0x1000) & 0xF000);
            }
            nlSubVector3op((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x1C), 0xC28D790);
            nlScaleVector((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x4), 0.099999994f);
            nlAddVector(0xC28D790, (((int)stk + 0) + 0x4));
            t115 = nlScalor((((int)stk + 0) + 0x4));
            if (1.0f > t115) {
                (((struct o0_uint *)0xC28D7A8)->v) = 0x0;
                (((struct o8_float *)0xC28D7A8)->v) = 0.0f;
            }
            break;
        }
        nlSubVector3op((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10), 0xC28D790);
        nlVoidUnitVector((((int)stk + 0) + 0x4));
        if (((((struct o0_int *)0xC28D7A8)->v)) == 2) {
            u152 = (((nlCos((((((struct o10_int *)0xC28D7A8)->v)) << 2))) + -1.0f) * u1);
            nlScaleVector((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), (u152 * 0.099999994f));
            nlAddVector(0xC28D790, (((int)stk + 0) + 0x10));
        }
        nlPushUnitMatrix();
        nlTranslateV(0xC28D790);
        nlRotateV(0xC099D00, (((int)stk + 0) + 0x4));
        nlRotateAZ(((((struct o10_int *)0xC28D7A8)->v)));
        u162 = (((struct oC_float *)0xC28D7A8)->v);
        nlScale(u162, u162, u162);
        FUN_0c0656d0(((((struct oC_float *)0xC28D7A8)->v)));
        nlObjPut(0xCF6DE20);
        nlPopMatrix(0x1);
        return 0x1;
    } else {
        (((struct o8_float *)0xC28D7A8)->v) = 0.0f;
        return 0x0;
    }
    return t168;
}

int hudDrawFareDigits(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    register int t5;
    register int t6;
    register int t8;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register int t4;

    t5 = 0xC046F70;
    t6 = 0x0;
    for (;;) {
        if (((((struct o4_int *)0xC2A5F8C)->v)) == 0) {
            t5 = 0xC2A5F38;
            if ((int)(*(int *)(((t6 << 2) + t5))) > 0) {
                *(unsigned int *)(((t6 << 2) + t5)) = ((*(int *)(((t6 << 2) + t5))) - 1);
                t5 = 0xC2A5F94;
                if ((int)t6 > (int)(*(int *)((t5 + 0x0)))) {
                    t5 = 0xB;
                    t5 = ((int)((int)((*(int *)((((t6 << 2) + 0xC2A5F54) + 0x0))) + 0x1) % (int)t5));
                    *(unsigned int *)((((t6 << 2) + 0xC2A5F54) + 0x0)) = t5;
                } else {
                    t5 = (t6 << 2);
                    t5 = (*(int *)((0xC2A5F54 + t5)));
                    if (t5 == 10) {
                        if ((int)t6 < (int)((((struct o8_int *)0xC2A5F8C)->v))) {
                            t5 = 0xB;
                            t5 = ((int)((int)((*(int *)((((t6 << 2) + 0xC2A5F54) + 0x0))) + 0x1) % (int)t5));
                        } else {
                            t5 = 0xA;
                            t5 = ((int)((int)((*(int *)((((t6 << 2) + 0xC2A5F54) + 0x0))) + 0x1) % (int)t5));
                        }
                        *(unsigned int *)((((t6 << 2) + 0xC2A5F54) + 0x0)) = t5;
                    } else {
                        t5 = 0xA;
                        t5 = ((int)((int)((*(int *)((((t6 << 2) + 0xC2A5F54) + 0x0))) + 0x1) % (int)t5));
                        *(unsigned int *)((((t6 << 2) + 0xC2A5F54) + 0x0)) = t5;
                    }
                }
            } else {
                t5 = (t6 << 2);
                if ((*(int *)((0xC2A5F70 + t5))) == 0) {
                    t5 = (t6 << 2);
                    *(unsigned int *)((0xC2A5F70 + t5)) = 0x1;
                    t5 = (Sound_Request(0x1105A9, 0x0));
                }
            }
        }
        t5 = t6;
        t7 = 0xFFFFFFFA;
        if ((t5 != 1) && (t0 = (t5 == 1), t5 = t6, t5 != 2)) {
            t8 = 0x2;
            if (t5 == 3) {
            } else {
                t5 = t6;
                t8 = 0xA;
                if ((t5 != 4) && (t1 = (t5 == 4), t5 = t6, t5 != 5)) {
                    t8 = 0x12;
                    if (t5 == 6) {
                    } else {
                        t5 = t6;
                        t8 = 0xFFFFFFF2;
                        if (t5 == 7) {
                            t8 = 0x1A;
                        }
                    }
                }
            }
            t7 = t8;
        }
        if ((int)t6 <= (int)0x1) {
            t5 = (t6 << 2);
            t8 = *(int *)((0xC2A5F54 + t5));
            t5 = 0xC19A24C;
            (((struct o0_uint *)0xC2A5AEC)->v) = (*(int *)(((t8 << 2) + t5)));
        } else {
            t5 = (t6 << 2);
            t8 = *(int *)((0xC2A5F54 + t5));
            t5 = 0xC19A220;
            (((struct o0_uint *)0xC2A5AEC)->v) = (*(int *)(((t8 << 2) + t5)));
        }
        t5 = 0x1A2;
        t8 = (((struct o28_int *)0xC2A5F8C)->v);
        u0 = (float)(((((((0x8 - t6) << 1) + (0x8 - t6)) << 2) << 1) + t7) + t5);
        t5 = t8;
        if ((t5 != 1) && (t2 = (t5 == 1), t5 = t8, t5 != 6)) {
            t5 = 0x1C;
            (((struct o34_uint *)0xC2A5AEC)->v) = 0xE;
            *(float *)((0xC2A5AEC + t5)) = 0.0f;
            t5 = (t6 << 2);
            if ((*(int *)((0xC2A5F70 + t5))) == 0) {
                t5 = 0x24;
                u1 = ((float)((((struct o4_int *)0xC2A5F8C)->v)) * 0.25f);
                *(float *)((0xC2A5AEC + t5)) = (1.0f - u1);
                t5 = 0x14;
                *(float *)((0xC2A5AEC + t5)) = (1.0f - u1);
            } else {
                t5 = 0x24;
                *(float *)((0xC2A5AEC + t5)) = 1.0f;
                t5 = 0x14;
                *(float *)((0xC2A5AEC + t5)) = 1.0f;
            }
            t5 = 0x4;
            *(float *)((0xC2A5AEC + t5)) = u0;
            u1 = 111.0f;
            u2 = ((((struct o30_float *)0xC2A5F8C)->v));
        } else {
            t5 = 0x1C;
            (((struct o34_uint *)0xC2A5AEC)->v) = 0x6;
            *(float *)((0xC2A5AEC + t5)) = (1.0f - ((((struct o18_float *)0xC2A5F8C)->v)));
            t5 = 0x24;
            *(float *)((0xC2A5AEC + t5)) = 1.0f;
            t5 = 0x14;
            *(float *)((0xC2A5AEC + t5)) = ((((struct o18_float *)0xC2A5F8C)->v));
            t5 = 0x4;
            *(float *)((0xC2A5AEC + t5)) = u0;
            t5 = 0xC0470C0;
            u1 = (*(float *)((t5 + 0x0)));
            u2 = ((((struct o30_float *)0xC2A5F8C)->v));
        }
        t5 = 0x8;
        *(float *)((0xC2A5AEC + t5)) = (u1 - u2);
        (((struct o28_uint *)0xC2A5AEC)->v) = 0x0;
        t5 = (nlSprPut(0xC2A5AEC));
        t5 = ((((struct o28_int *)0xC2A5F8C)->v));
        if ((t5 != 1) && (t3 = (t5 == 1), t5 = (t6 << 2), t4 = *(int *)((0xC2A5F70 + t5)), t4 == 0)) {
            t5 = 0x8;
            *(float *)((0xC2A5AEC + t5)) = ((*(float *)((0xC2A5AEC + t5))) - 32.0f);
            if ((int)t6 <= (int)0x1) {
                t5 = (t6 << 2);
                t7 = *(int *)((0xC2A5F54 + t5));
                t5 = 0xA;
                t5 = ((int)((int)(t7 + 0x1) % (int)t5));
                t5 = (t5 << 2);
                (((struct o0_uint *)0xC2A5AEC)->v) = (*(int *)((0xC19A24C + t5)));
            } else {
                t5 = 0xC2A5F94;
                if ((int)t6 > (int)(*(int *)((t5 + 0x0)))) {
                    t5 = (t6 << 2);
                    t7 = *(int *)((0xC2A5F54 + t5));
                    t5 = 0xB;
                    t5 = ((int)((int)(t7 + 0x1) % (int)t5));
                    t5 = (t5 << 2);
                    (((struct o0_uint *)0xC2A5AEC)->v) = (*(int *)((0xC19A220 + t5)));
                } else {
                    t5 = (t6 << 2);
                    t7 = *(int *)((0xC2A5F54 + t5));
                    t5 = 0xA;
                    t5 = ((int)((int)(t7 + 0x1) % (int)t5));
                    t5 = (t5 << 2);
                    (((struct o0_uint *)0xC2A5AEC)->v) = (*(int *)((0xC19A220 + t5)));
                }
            }
            t5 = 0x14;
            (((struct o34_uint *)0xC2A5AEC)->v) = 0x6;
            u0 = ((float)((((struct o4_int *)0xC2A5F8C)->v)) * ((((struct o18_float *)0xC2A5F8C)->v)));
            *(float *)((0xC2A5AEC + t5)) = (u0 * 0.25f);
            t5 = 0x1C;
            u0 = ((float)((((struct o4_int *)0xC2A5F8C)->v)) * 0.25f);
            *(float *)((0xC2A5AEC + t5)) = ((1.0f - u0) * ((((struct o18_float *)0xC2A5F8C)->v)));
            t5 = 0x24;
            *(float *)((0xC2A5AEC + t5)) = 1.0f;
            (((struct o28_uint *)0xC2A5AEC)->v) = 0x0;
            t5 = (nlSprPut(0xC2A5AEC));
        }
        t6 = (t6 + 0x1);
        if ((int)t6 < (int)0x7) continue;
        break;
    }
    t0 = *(int *)((0xC2A5F70 + (((((struct o0_int *)0xC2A5F8C)->v)) << 2)));
    if (t0 == 1) {
        (((struct o0_uint *)0xC2A5F8C)->v) = (((((struct o0_int *)0xC2A5F8C)->v)) + 0x1);
    }
    return t0;
}

int FUN_0c03b18c(int a4)
{
    int stk[7];
    register int t43;
    register int t1;
    register int t103;
    register float t25;
    register float u70;
    int t13;
    register float u27;

    t1 = (((struct o64_int *)((*(int *)0xC29FA68)))->v);
    t103 = 0x64;
    if ((int)t1 < 0) {
    } else {
        t103 = 0x64;
        if ((int)t1 > (int)0x5) {
        } else {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)((0x98 + a4)); }
            FUN_0c0392be(a4);
            *(unsigned int *)(((int)stk + 0)) = ((((struct o84_int *)(a4))->v));
            FUN_0c0390b0(a4);
            if (((*(int *)(((int)stk + 0))) ^ ((((struct o84_int *)(a4))->v))) != 0) {
                (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x9);
            }
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x4);
            if ((800.0f > ((((struct o2C_float *)(a4))->v))) && (t13 = *(int *)0xC288BE8, (t13 & 127) == 0)) {
                Sound_Request((*(int *)(((((int)((*(int *)0xC288BE8) & 0x180) >> 7) << 2) + 0xC0A1848))), 0x2);
            }
            FUN_0c03a50c(a4);
            if ((((((struct o84_int *)(a4))->v)) & 8) != 0) {
                { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + a4)) = *(struct mv3 *)((a4 + 0x14)); }
                { struct mv3 { int w[3]; }; *(struct mv3 *)((0x98 + a4)) = *(struct mv3 *)((a4 + 0x20)); }
                nlScaleVector((a4 + 0x5C), (a4 + 0x5C), 0.199999988f);
                t25 = nlInnerProduct((a4 + 0x5C), (a4 + 0x44));
                (((struct o100_float *)(a4))->v) = t25;
                u27 = t25;
            }
            if ((((((struct o84_int *)(a4))->v)) & 4) == 0) {
            } else {
                (((struct o9C_float *)(a4))->v) = (((((struct o9C_float *)(a4))->v)) - 0.073499985f);
                if ((int)((((struct o110_int *)(a4))->v)) > 0) {
                    (((struct o110_uint *)(a4))->v) = (((((struct o110_int *)(a4))->v)) - 1);
                    carSteering(a4);
                    FUN_0c0372dc(a4);
                }
                nlScaleVector((0x98 + a4), (0x98 + a4), 0.999799967f);
                nlAddVector((0x8C + a4), (0x98 + a4));
                t43 = GetCollision2D((0x8C + a4), 30.0f);
                if ((*(int *)((t43 + 0x1C))) != -1) {
                    { struct mv3 { int w[3]; }; *(struct mv3 *)((0xEC + a4)) = *(struct mv3 *)((t43 + 0xC)); }
                    (((struct o104_float *)(a4))->v) = ((((struct o18_float *)(t43))->v));
                    carMultiCollision(a4, 28.5f);
                    if (((((struct o104_float *)(a4))->v)) > ((((struct o90_float *)(a4))->v))) {
                        (((struct o90_float *)(a4))->v) = ((((struct o104_float *)(a4))->v));
                        carColliReflection(a4);
                        (((struct o110_uint *)(a4))->v) = (int)((float)((((struct o110_int *)(a4))->v)) + 5.0f);
                    }
                } else {
                    FUN_0c0392ae(a4);
                }
                if ((int)((((struct o110_int *)(a4))->v)) > (int)0xA) {
                    (((struct o110_uint *)(a4))->v) = 0xA;
                }
                nlSubVector3op((((int)stk + 0) + 0x4), (0x98 + a4), (((int)stk + 0) + 0x4));
                u70 = (((((struct o8_float *)(((int)stk + 0)))->v)) * (1.0f + 1.0f));
                (((struct oF8_float *)(a4))->v) = (((((struct oF8_float *)(a4))->v)) - u70);
                (((struct oF8_float *)(a4))->v) = (((((struct oF8_float *)(a4))->v)) * 0.849999964f);
                carBalance(a4, (((int)stk + 0) + 0x4));
            }
            nlPushUnitMatrix();
            nlRotateAZ((-(unsigned short)((((struct oA8_short *)(a4))->v))));
            nlRotateAX((-(unsigned short)((((struct oA4_short *)(a4))->v))));
            nlRotateAY((-(unsigned short)((((struct oA6_short *)(a4))->v))));
            nlCalcVector((0x98 + a4), (((int)stk + 0) + 0x10));
            (((struct oCC_float *)(a4))->v) = (*(float *)(((int)stk + 24)));
            nlPopMatrix(0x1);
            carEntry(a4);
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x14)) = *(struct mv3 *)((0x8C + a4)); }
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x20)) = *(struct mv3 *)((0x98 + a4)); }
            nlScaleVector((((int)stk + 0) + 0x10), (a4 + 0x44), (((((struct o100_float *)(a4))->v)) - u27));
            nlAddVector((a4 + 0x5C), (((int)stk + 0) + 0x10));
            nlScaleVector((a4 + 0x5C), (a4 + 0x5C), (*(float *)0xC03B524));
            GetRotVec4Ang((a4 + 0x44), (unsigned short)((((struct oA4_short *)(a4))->v)), (unsigned short)((((struct oA6_short *)(a4))->v)), (unsigned short)((((struct oA8_short *)(a4))->v)));
            (((struct o68_uint *)(a4))->v) = 0x0;
            return 0x68;
        }
    }
    return t103;
}
