/* Straight-line functions with calls and guards (batch gen_bs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o36_ushort { char p[0x36]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_short { char p[0x40]; short v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o86_short { char p[0x86]; short v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
int FUN_0c021722(int, int);
int FUN_0c0217d8(int, int);
int FUN_0c021a74(int);
int FUN_0c022226(int);
int FUN_0c0222b8(void);
int FUN_0c0222cc(int, int);
int FUN_0c02231c(void);
int FUN_0c02256c(int);
int FUN_0c02272a(int, int);
int exec_loop_Replay(void);
int FUN_0c02d592(int);
int MakeKyakuTakeArea(int, int, int, float);
int FUN_0c031ea2(int);
int InitHomingVector(int, int);
int SetObjFly(int);
int FUN_0c0339b8(int, int);
int TrainCarInit(int, int, int);
int FUN_0c03f3f2(int);
int nd_StartWait_SetLight(void);
int nd_StartWait_SetFog(void);
int FUN_0c045104(int);
int FUN_0c04967c(void);
int fcvCalcAngle(int, int, int, float);
int humanDraw(int, int, int, int);
int FUN_0c055fb8(int, int, int, int, int, int, float);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlArcTan2(float, float);
float nlCos(int);
int nlRand(void);
float nlSin(int);
int nlPerspective(void);
int nlObjPutUseViewMatrix(int);
int FUN_0c06b7a4(int);
int nlSprPut(int);
int kmSetVertexRenderState(int);
int FUN_0c084400(int);
int FUN_0c084464(int, int, int, int);
int FUN_0c0e6102(int, int);
int FUN_0c0e6518(int);
int FUN_0c0e669e(int, int);
int FUN_0c0e66f4(int, int, int);
int FUN_0c0e6726(int, int, int);
int KillColliObj(int);
int SetColliObj(int, int);
int Voice_ShutUp(int);
int camSnapToCar(int);
int courseStatusEntry(int, int);
int dbg_set_cursor_cell(int, int);
int nd_StartWait_InitSprite(void);
int nlAddVector(int, int);
int nlCloseEvent(int);
int nlGetMatrix(int);
float nlInnerProduct(int, int);
int nlInvertMatrix(int);
float nlLength(int, int);
int nlMatrixMode(int);
int nlMultiMatrix(int);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScaleVector(int, int, float);
int nlSetVertexMode(int);
int nlSubVector3op(int, int, int);
int nlTranslateV(int);
int nlUnitMatrix(void);
int nlUnitVector(int);
int s3lGetHeader(int, int);
int set_event(int, int);
int FUN_0c028dc4(int a4);
int FUN_0c033b30(int a4);
void FUN_0c04344c(void);
int FUN_0c03ba88(int a4, float f4);
int FUN_0c053734(int a4, int a5, int a6, float f4);
int FUN_0c02bf40(void);
int Init_nd_StartWait(void);
int FUN_0c05e9f0(int a4, int a5, int a6);
int FUN_0c0227d0(void);
int Init_Drum_Fare(void);
int FUN_0c022636(int a4, int a5);
int pedDraw(int a4, float f4, float f5);
int Put_Ranking_Header(void);
int FUN_0c0352bc(int a4);
float FUN_0c04f1a4(int a4);
int FUN_0c043a84(void);
void FUN_0c033eb0(int a4);
int FUN_0c02209c(void);
int FUN_0c0215ce(int a4, int a5, int a6);
int CableControlInit(int a4);
int Result_Earned_Text_Put(void);

int FUN_0c028dc4(int a4)
{
    (((struct o4_uint *)0xC22D7F4)->v) = 0x7;
    (((struct o0_float *)0xC22D7F4)->v) = 60.0f;
    (((struct o8_uint *)0xC22D7A8)->v) = 0x0;
    (((struct o20_uint *)0xC16BEF0)->v) = 0x1;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78)); }
    (((struct o0_uchar *)0xC22D7A8)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x0)));
    (((struct o1_uchar *)0xC22D7A8)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x1)));
    (((struct o2_uchar *)0xC22D7A8)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x2)));
    (((struct o3_uchar *)0xC22D7A8)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x3)));
    (((struct o4_uchar *)0xC22D7A8)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x4)));
    (((struct o5_uchar *)0xC22D7A8)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x5)));
    (((struct o8_uchar *)0xC22D7F4)->v) = (*(signed char *)0xC095EB8);
    (((struct o9_uchar *)0xC22D7F4)->v) = (*(signed char *)0xC095EB9);
    (((struct oA_uchar *)0xC22D7F4)->v) = (*(signed char *)0xC095EBA);
    (((struct oB_uchar *)0xC22D7F4)->v) = (*(signed char *)0xC095EBB);
    (((struct oC_uchar *)0xC22D7F4)->v) = (*(signed char *)0xC095EBC);
    (((struct oD_uchar *)0xC22D7F4)->v) = (*(signed char *)0xC095EBD);
    (((struct o10_float *)0xC22D7F4)->v) = 0.0f;
    (((struct o0_float *)0xC22D8A8)->v) = 0.0f;
    (((struct o4_ushort *)0xC22D8A8)->v) = ((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v));
    (((struct o8_uint *)0xC22D8A8)->v) = 0x0;
    (((struct oC_uint *)0xC22D8A8)->v) = 0x0;
    (((struct o0_float *)0xC16BEF0)->v) = 1.33333325f;
    (((struct o14_uint *)0xC22D7F4)->v) = 0x1;
    (((struct o10_float *)0xC16BEF0)->v) = 60.0f;
    (((struct o4_uint *)0xC16BEF0)->v) = (((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78);
    (((struct o8_uint *)0xC16BEF0)->v) = (0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760));
    (((struct oC_uint *)0xC16BEF0)->v) = 0x0;
    (((struct o18_float *)0xC22D7F4)->v) = 0.0f;
    (((struct o1C_float *)0xC22D7F4)->v) = 5.0f;
    (((struct o20_float *)0xC22D7F4)->v) = 0.0f;
    (((struct o24_ushort *)0xC22D7F4)->v) = 0x0;
    (((struct o26_ushort *)0xC22D7F4)->v) = 0x0;
    (((struct o28_ushort *)0xC22D7F4)->v) = 0x0;
    camSnapToCar(a4);
    InitHomingVector(0xC22D820, 0xC099C88);
    nlPushUnitMatrix();
    nlTranslateV(0xC22D790);
    nlRotateAY((unsigned short)((((struct o2_short *)0xC22D7A8)->v)));
    nlRotateAX((unsigned short)((((struct o0_short *)0xC22D7A8)->v)));
    nlRotateAZ((unsigned short)((((struct o4_short *)0xC22D7A8)->v)));
    nlInvertMatrix(0x0);
    nlGetMatrix(0xC22D7B4);
    return nlPopMatrix(0x1);
}

int FUN_0c033b30(int a4)
{
    int t0;
    register int t4;
    register int t1;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t2;
    register float u0;
    register int t8;

    u0 = (((struct o0_float *)0xC033CAC)->v);
    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)(*(short *)(((*(int *)((a4 + 0x14))) + 0x10)))) {
            break;
        }
        t4 = (t3 * 0x70);
        t4 = (t4 + (*(int *)((a4 + 0x18))));
        t5 = ((((struct o68_int *)(t4))->v));
        t6 = t4;
        if ((int)t5 >= 0) {
            t4 = (t3 * 0x70);
            t4 = (t4 + (*(int *)((a4 + 0x18))));
            if (((((struct o18_float *)(t4))->v)) > u0) {
                t1 = (*(int *)((a4 + 0x18)));
                t7 = (t3 * 0x70);
                t1 = (t1 + t7);
                KillColliObj(t1);
                t4 = (*(int *)((a4 + 0x18)));
                t7 = (t7 + t4);
                (((struct o68_uint *)(t7))->v) = 0xFFFFFFFF;
                t7 = t4;
            } else {
                t1 = (t3 * 0x70);
                t1 = (t1 + (*(int *)((a4 + 0x18))));
                SetObjFly(t1);
                t2 = (t2 + 0x1);
            }
            t6 = t7;
        } else {
            t7 = t5;
            t8 = t1;
        }
        t5 = t7;
        t3 = (t3 + 0x1);
        t4 = t6;
        t1 = t8;
    }
    u0 = nlLength((*(int *)((a4 + 0x14))), 0xC22C7D8);
    if (((((struct o10_float *)0xC033CAC)->v)) > u0) {
        t1 = *(short *)(((*(int *)((a4 + 0x14))) + 0x10));
        t3 = t1;
        if ((int)t2 < (int)t1) {
            t4 = t1;
            t1 = 0x0;
            t5 = 0x0;
            t6 = (*(int *)(((*(int *)((a4 + 0x14))) + 0x14)));
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t4 = (*(int *)((a4 + 0x18)));
                t1 = (t5 * 0x70);
                t4 = (t4 + t1);
                t4 = (*(int *)(((0x68) + t4)));
                if (t4 == -1) {
                    t4 = (FUN_0c0339b8(t6, ((*(int *)((a4 + 0x18))) + t1)));
                    t4 = (*(int *)0xC288B60);
                    if ((t4 == 1) && (t0 = *(int *)0xC2A1EB0, t0 == 0)) {
                        return t4;
                    }
                    t6 = (*(int *)((t6 + 0x14)));
                    t5 = (t5 + 0x1);
                    continue;
                }
                t6 = (*(int *)((t6 + 0x14)));
                t5 = (t5 + 0x1);
            }
            t3 = t4;
        }
        return t3;
    }
    if (t2 == 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x1C)) = 0x0;
        return nlCloseEvent(a4);
    }
    return 0xC033CBC;
}

void FUN_0c04344c(void)
{
    int t0;
    int t1;
    int t2;
    register int t4;
    register float u1;
    register int t3;
    register float u0;

    if (((((struct o0_int *)0xC2A4914)->v)) == 0) {
        t4 = 0x0;
        if ((((unsigned short)((((struct o4_short *)0xC288B74)->v)) & 128) != 0) && (t0 = (((struct o0_int *)0xC2A4D78)->v), (int)t0 < (int)0x3B0)) {
            if (((((struct o3C_int *)0xC2A4D78)->v)) == 4) {
                *(unsigned int *)0xC2A4DB8 = 0x4;
            } else {
                *(unsigned int *)0xC2A4DB8 = 0x0;
            }
            if (((unsigned short)((((struct o0_short *)0xC288B74)->v)) & 16) != 0) {
                *(unsigned int *)0xC22CB20 = 0x1;
            } else {
                *(unsigned int *)0xC22CB20 = 0x0;
            }
            t4 = 0x1;
        }
        u1 = *(float *)0xC0435AC;
        t0 = t4;
        if ((!(u1 > ((((struct o3C_float *)0xC288B74)->v))) && (t1 = *(signed char *)0xC2A4D80, ((unsigned char)t1 & 0x1) == 1)) || (((u0 = *(float *)0xC288BB4, !(u1 > u0)) && (t2 = *(signed char *)0xC2A4D80, ((unsigned char)t2 & 0x10) == 16)) || (t3 = (((struct o0_int *)0xC2A4D78)->v), t3 == 0))) {
            t0 = 0x1;
        }
        if (t0 == 1) {
            FUN_0c045104(0x0);
            (((struct o0_uint *)0xC2A4914)->v) = 0x1;
            (((struct o28_uint *)0xC2A4D78)->v) = (((((struct o28_int *)0xC2A4D78)->v)) + 0x1);
            FUN_0c0222cc(0x3C, 0xF0);
            Voice_ShutUp(0x0);
            Voice_Request((*(int *)((((*(int *)((((((struct o4_int *)0xC2A4914)->v)) + 0x0))) << 2) + 0xC199C98))), 0x0, 0x7F, 0x0);
    return;
        }
        return;
    }
}

int FUN_0c03ba88(int a4, float f4)
{
    register int t46;
    register int t47;
    register int t45;
    register int t44;
    register int t50;
    register int t41;
    register int t49;
    register int t48;
    int t27;
    register float t2;
    register int t0;
    register int t17;
    register float u23;
    register float u3;
    register float u14;
    register float u4;
    register int t5;
    register int t43;
    register float u51;
    register float u52;
    register float u53;
    register float u21;
    register float u22;
    register float u13;
    int t54;
    register int t55;
    register int t60;
    register int t61;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    register float u66;
    register float u67;
    register float u68;

    t0 = *(int *)((a4 + 0x18));
    t17 = t0;
    u23 = f4;
    if ((t0 & 0x1000) != 0) {
        t2 = nlLength((((((struct o18_int *)0xC29FA50)->v)) + 0x78), (a4 + 0x7C));
        u3 = (((struct o0_float *)0xC29FA50)->v);
        u14 = u3;
        if (t2 > u3) {
            u4 = (((struct o0_float *)0xC29FA50)->v);
            if ((u4 + 30.0f) > t2) {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                (((struct o8C_uint *)(a4))->v) = 0x8;
                t5 = *(int *)((a4 + 0x18));
                *(unsigned int *)((a4 + 0x18)) = (t5 | 0x1010);
                t17 = (t5 | 0x1010);
            }
            u13 = (u4 + 30.0f);
            u14 = 30.0f;
        }
        u21 = u13;
        u22 = u14;
        u23 = t2;
    }
    if ((int)((((struct o8C_int *)(a4))->v)) < 0) {
        t27 = *(int *)((a4 + 0x18));
        t48 = (int)((int)((t27 & 0xF) + 0x1) % (int)0x2);
        *(unsigned int *)((a4 + 0x18)) = ((0x1000 & t27) + t48);
        t44 = (((struct o88_int *)(a4))->v);
        (((struct o8C_uint *)(a4))->v) = t44;
        t47 = ((0x1000 & t27) + t48);
    } else {
        if ((int)((((struct o8C_int *)(a4))->v)) < (int)0xB4) {
            *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x10);
        }
        t43 = 0xB4;
        t44 = t17;
    }
    t41 = *(int *)((a4 + 0x18));
    t45 = ((t41 & 0xF) << 2);
    t46 = 0xF;
    t50 = 0x0;
    u51 = u21;
    u52 = u22;
    u53 = u23;
    for (;;) {
        if ((((int)t50 >= (int)(((t41 & 0xF) << 1) + ((t41 & 0xF) << 2))) && (((int)t50 < (int)((((t41 & 0xF) << 1) + ((t41 & 0xF) << 2)) + 0x6)) && (t54 = *(int *)((a4 + 0x18)), (t54 & 16) == 0))) || (t45 = a4, t49 = t50, t45 = (t45 + 0x1C), t49 = (t49 << 2), t45 = (t45 + t49), t55 = *(int *)((t45 + 0x0)), t44 = t55, t44 == 0)) {
            t60 = t43;
            t61 = t44;
            t62 = t45;
            t63 = t46;
            t64 = t47;
            t65 = t48;
            u66 = u51;
            u67 = u52;
            u68 = u53;
        } else {
            t47 = a4;
            t47 = (t47 + 0x4C);
            t46 = a4;
            t47 = (t47 + t49);
            t46 = (t46 + 0x1C);
            t47 = (*(int *)((t47 + 0x0)));
            t46 = (t46 + t49);
            t46 = (*(int *)((t46 + 0x0)));
            courseStatusEntry(t46, t47);
        }
        u51 = u66;
        u52 = u67;
        u53 = u68;
        t43 = t60;
        t50 = (t50 + 0x1);
        t44 = t61;
        t45 = t62;
        t46 = t63;
        t47 = t64;
        t48 = t65;
        if ((int)t50 >= (int)0xC) {
            break;
        }
    }
    (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) - 1);
    return 0x8C;
}

int FUN_0c053734(int a4, int a5, int a6, float f4)
{
    int stk[9];
    register float u31;
    register float u40;
    register float t12;
    register float u21;
    register float u23;
    register float u24;
    register float u30;
    register float u39;
    register float u45;
    register float u47;
    register float u48;

    fcvCalcAngle(a4, ((int)stk + 0), a6, f4);
    (((struct o18_float *)(((int)stk + 0)))->v) = (nlSin((*(int *)(((int)stk + 0)))));
    (((struct oC_float *)(((int)stk + 0)))->v) = (nlCos((*(int *)(((int)stk + 0)))));
    (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = (nlSin((*(int *)(((int)stk + 4)))));
    (((struct o10_float *)(((int)stk + 0)))->v) = (nlCos((*(int *)(((int)stk + 4)))));
    (((struct o8_float *)((((int)stk + 0) + 0x18)))->v) = (nlSin((*(int *)(((int)stk + 8)))));
    t12 = nlCos((*(int *)(((int)stk + 8))));
    (((struct o14_float *)(((int)stk + 0)))->v) = t12;
    (((struct o0_float *)0xC1A9B14)->v) = (t12 * ((((struct o10_float *)(((int)stk + 0)))->v)));
    (((struct o4_float *)0xC1A9B14)->v) = (((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)) * ((((struct o10_float *)(((int)stk + 0)))->v)));
    (((struct o8_float *)0xC1A9B14)->v) = (-((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)));
    u21 = (((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)));
    u23 = (u21 * ((((struct o18_float *)(((int)stk + 0)))->v)));
    u24 = (((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)) * ((((struct oC_float *)(((int)stk + 0)))->v)));
    (((struct o10_float *)0xC1A9B14)->v) = (u23 - u24);
    u30 = (((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)));
    u31 = (((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct oC_float *)(((int)stk + 0)))->v)));
    u31 = u31 + ((((struct o18_float *)(((int)stk + 0)))->v)) * u30;
    (((struct o14_float *)0xC1A9B14)->v) = u31;
    (((struct o18_float *)0xC1A9B14)->v) = (((((struct o10_float *)(((int)stk + 0)))->v)) * ((((struct o18_float *)(((int)stk + 0)))->v)));
    u39 = (((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)));
    u40 = (((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)) * ((((struct o18_float *)(((int)stk + 0)))->v)));
    u40 = u40 + ((((struct oC_float *)(((int)stk + 0)))->v)) * u39;
    (((struct o20_float *)0xC1A9B14)->v) = u40;
    u45 = (((((struct o8_float *)((((int)stk + 0) + 0x18)))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v)));
    u47 = (u45 * ((((struct oC_float *)(((int)stk + 0)))->v)));
    u48 = (((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct o18_float *)(((int)stk + 0)))->v)));
    (((struct o24_float *)0xC1A9B14)->v) = (u47 - u48);
    (((struct o28_float *)0xC1A9B14)->v) = (((((struct o10_float *)(((int)stk + 0)))->v)) * ((((struct oC_float *)(((int)stk + 0)))->v)));
    return (nlMultiMatrix(0xC1A9B14));
}

int FUN_0c02bf40(void)
{
    int stk[3];
    register int t5;
    register int t1;
    int t6;
    int t11;

    (((struct o8_uint *)0xC288B64)->v) = (((((struct o8_int *)0xC288B64)->v)) + 0x1);
    t1 = FUN_0c03f3f2(0x1);
    if (t1 == 0) {
        *(unsigned int *)(((int)stk + 0)) = 0xC02CA84;
        exec_loop_Replay();
    }
    t5 = (((struct o28_int *)0xC288BF4)->v);
    if ((t5 == 0) && (t6 = (((struct o0_int *)0xC288BF4)->v), (int)t6 >= (int)0xBB8)) {
        FUN_0c04967c();
        (((struct o28_uint *)0xC288BF4)->v) = (((((struct o28_int *)0xC288BF4)->v)) + 0x1);
    } else {
        if ((t5 == 1) && (t11 = (((struct o0_int *)0xC288BF4)->v), (int)t11 >= (int)0x109A)) {
            Voice_Request(0xC16BFE0, 0x0, 0x7F, 0x0);
            FUN_0c0222cc(0x0, 0x5DC);
            (((struct o28_uint *)0xC288BF4)->v) = (((((struct o28_int *)0xC288BF4)->v)) + 0x1);
        } else {
            if (t5 == 2) {
                FUN_0c02231c();
            }
        }
    }
    if ((int)((((struct o0_int *)0xC288BF4)->v)) >= (int)0x1298) {
        (((struct o0_uint *)0xC288B64)->v) = 0x8;
        return FUN_0c0222b8();
    }
    return FUN_0c02d592(0x0);
}


int FUN_0c05e9f0(int a4, int a5, int a6)
{
    int stk[14];
    register int t7;
    register int t9;
    register int t8;
    register float u11;
    register float u12;
    register float u13;
    register float u14;

    *(unsigned int *)(((int)stk + 0)) = a4;
    (((struct o6C_uint *)((*(int *)0xC2AD820)))->v) = ((a6 * 0x3C) + (*(int *)0xC2AD218));
    nlSetVertexMode(0x17);
    kmSetVertexRenderState((*(int *)0xC2AD820));
    t7 = FUN_0c084400(0xC2A9BC0);
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    t8 = (*(int *)(((int)stk + 0)));
    t9 = a5;
    for (;;) {
        t8 = (t8 - 0x1);
        if (t8 == 0) {
            break;
        }
        t7 = 0x8;
        *(unsigned int *)(((int)stk + 4)) = 0xE0000000;
        *(float *)((((int)stk + 0) + t7)) = (*(float *)((t9 + 0x0)));
        t7 = 0x4;
        u11 = *(float *)((t9 + t7));
        t7 = 0xC;
        *(float *)((((int)stk + 0) + t7)) = u11;
        t7 = 0x8;
        u12 = *(float *)((t9 + t7));
        t7 = 0x10;
        *(float *)((((int)stk + 0) + t7)) = u12;
        t7 = 0xC;
        u13 = *(float *)((t9 + t7));
        t7 = 0x14;
        *(float *)((((int)stk + 0) + t7)) = u13;
        t7 = 0x10;
        u14 = *(float *)((t9 + t7));
        t7 = 0x18;
        *(float *)((((int)stk + 0) + t7)) = u14;
        *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
        t7 = (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
        t9 = (t9 + 0x1C);
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t9 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t9))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t9))->v));
    *(float *)(((int)stk + 20)) = ((((struct oC_float *)(t9))->v));
    *(float *)(((int)stk + 24)) = ((((struct o10_float *)(t9))->v));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
}

int FUN_0c0227d0(void)
{
    register int t0;
    register int t1;

    if (((unsigned short)(*(short *)0xC288B78) & 32) != 0) {
        (((struct o0_uint *)0xC16693C)->v) = ((int)((int)(((((struct o0_int *)0xC16693C)->v)) + 0x1) % (int)0x3BF));
    }
    if (((unsigned short)(*(short *)0xC288B78) & 16) != 0) {
        t0 = (((struct o0_int *)0xC16693C)->v);
        (((struct o0_uint *)0xC16693C)->v) = (t0 - 1);
        if ((int)(t0 - 1) < 0) {
            (((struct o0_uint *)0xC16693C)->v) = 0x3BE;
        }
    }
    if (((unsigned short)(*(short *)0xC288B78) & 8) != 0) {
        (((struct o8_uint *)0xC16693C)->v) = (((((struct o8_int *)0xC16693C)->v)) + 0x1);
    }
    if (((unsigned short)(*(short *)0xC288B78) & 4) != 0) {
        (((struct o8_uint *)0xC16693C)->v) = (((((struct o8_int *)0xC16693C)->v)) - 1);
    }
    dbg_set_cursor_cell(0x5, 0x9);
    nlPrintf(0xC0956C8, (((((struct o8_int *)0xC16693C)->v))));
    if (((unsigned short)(*(short *)0xC288B78) & 2) != 0) {
        (((struct o4_uint *)0xC16693C)->v) = (FUN_0c02272a(((((struct o0_int *)0xC16693C)->v)), 0x0));
    }
    t0 = (((struct o4_int *)0xC16693C)->v);
    if (t0 != -1) {
        t1 = FUN_0c022226(t0);
        dbg_set_cursor_cell(0x5, 0xB);
        nlPrintf(0xC0956D0, (((int)((int)t1 / (int)0xE10))), (((int)((int)((int)((int)t1 / (int)0x3C)) % (int)0x3C))));
        FUN_0c0217d8(((((struct o4_int *)0xC16693C)->v)), ((((struct o8_int *)0xC16693C)->v)));
    }
    dbg_set_cursor_cell(0x5, 0xA);
    t0 = (((struct o0_int *)0xC16693C)->v);
    return (nlPrintf(0xC0956E4, (0xC15E264 + (unsigned short)((((t0 << 2) << 1) + t0) << 2))));
}

int Init_Drum_Fare(void)
{
    register int t0;
    register int t2;

    (((struct o1C_uint *)0xC2A5F8C)->v) = 0x0;
    (((struct o20_uint *)0xC2A5F8C)->v) = 0x0;
    (((struct o24_uint *)0xC2A5F8C)->v) = 0x0;
    (((struct o2C_uint *)0xC2A5F8C)->v) = 0x0;
    (((struct o30_float *)0xC2A5F8C)->v) = 36.0f;
    (((struct o10_uint *)0xC2A6060)->v) = 0x0;
    (((struct o14_uint *)0xC2A6060)->v) = 0x0;
    (((struct o28_uint *)0xC2A5F8C)->v) = 0x1;
    (((struct o0_uint *)0xC2A6060)->v) = 0x0;
    (((struct o4_uint *)0xC2A6060)->v) = 0x0;
    (((struct o8_uint *)0xC2A6060)->v) = 0x0;
    (((struct o24_uint *)0xC2A53F0)->v) = 0x0;
    (((struct o14_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o18_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o1C_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o28_float *)0xC2A53F0)->v) = 0.299999982f;
    (((struct o20_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o30_uint *)0xC2A53F0)->v) = 0x2006;
    (((struct o0_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o4_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o8_float *)0xC2A53F0)->v) = 0.25f;
    (((struct oC_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o10_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A53F0)->v) = 0x2;
    (((struct o0_float *)0xC2A5AF0)->v) = 0.0f;
    (((struct o4_float *)0xC2A5AF0)->v) = 0.0f;
    (((struct o8_float *)0xC2A5AF0)->v) = 0.279999971f;
    (((struct oC_float *)0xC2A5AF0)->v) = 1.0f;
    (((struct o10_float *)0xC2A5AF0)->v) = 1.0f;
    (((struct o14_float *)0xC2A5AF0)->v) = 0.0f;
    (((struct o18_float *)0xC2A5AF0)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5AF0)->v) = 1.0f;
    (((struct o20_float *)0xC2A5AF0)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5AF0)->v) = 0x0;
    (((struct o30_uint *)0xC2A5AF0)->v) = 0xA;
    (((struct o28_float *)0xC2A5AF0)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5AF0)->v) = 0x2;
    t0 = 0x0;
    for (;;) {
        *(unsigned int *)((0xC2A5F38 + (t0 << 2))) = 0x0;
        if ((int)t0 >= (int)0x3) {
            *(unsigned int *)((0xC2A5F54 + (t0 << 2))) = 0xA;
        } else {
            *(unsigned int *)((0xC2A5F54 + (t0 << 2))) = 0x0;
        }
        t2 = (t0 << 2);
        t0 = (t0 + 0x1);
        *(unsigned int *)((0xC2A5F70 + t2)) = 0x1;
        if ((int)t0 >= (int)0x7) {
            break;
        }
    }
    (((struct o8_uint *)0xC2A5F8C)->v) = 0x2;
    (((struct o0_uint *)0xC2A5F8C)->v) = 0x7;
    (((struct o4_uint *)0xC2A5F8C)->v) = 0x3;
    return t2;
}

int FUN_0c022636(int a4, int a5)
{
    int t0;
    register int t2;
    register int t1;
    register int t3;
    register int t5;
    register int t6;
    register float u0;

    t0 = (((struct o14_int *)0xC22C71C)->v);
    t1 = (((struct o10_int *)0xC22C71C)->v);
    if ((t0 != -1) && (t0 != 0)) {
        if (t0 != 1) {
            t2 = t0;
            if (t0 != 2) {
            } else {
                t3 = (((struct o20_int *)0xC22C71C)->v);
                if ((int)t3 < 0) {
                    (((struct o14_uint *)0xC22C71C)->v) = 0x1;
                    t2 = t0;
                } else {
                    if (t3 == (int)((float)((((struct o1C_int *)0xC22C71C)->v)) * ((((struct o0_float *)0xC0227A8)->v)))) {
                        FUN_0c021a74(t1);
                    }
                    t3 = (((struct o20_int *)0xC22C71C)->v);
                    t5 = (((struct o1C_int *)0xC22C71C)->v);
                    t6 = (((struct o8_int *)0xC22C71C)->v);
                    u0 = (((struct oC_float *)0xC0227A8)->v);
                    if (((((struct o10_int *)0xC22C71C)->v)) == t6) {
                        t2 = (FUN_0c021722(((((struct oC_int *)0xC22C71C)->v)), (short)(int)(((float)t3 / (float)t5) * u0)));
                    } else {
                        t2 = (FUN_0c021722(t6, (short)(int)(((float)t3 / (float)t5) * u0)));
                    }
                    (((struct o20_uint *)0xC22C71C)->v) = (((((struct o20_int *)0xC22C71C)->v)) - 1);
                }
            }
            return t2;
        }
        t2 = FUN_0c022226(t1);
        (((struct o18_uint *)0xC22C71C)->v) = t2;
        if ((int)t2 <= (int)((((struct o1C_int *)0xC22C71C)->v))) {
            t1 = (int)((int)(((((struct o4_int *)0xC22C71C)->v)) + 0x1) % (int)((((struct o0_int *)0xC22C71C)->v)));
            (((struct o4_uint *)0xC22C71C)->v) = t1;
            return FUN_0c02256c(t1);
        }
        return t2;
    }
    return t0;
}

int pedDraw(int a4, float f4, float f5)
{
    register int t0;
    register int t1;
    register float u0;

    u0 = *(float *)0xC04266C;
    t0 = 0;
    if (!(u0 > f4)) {
        if ((int)(*(int *)0xC22D7B0) >= (int)0x9) {
            if (u0 > f5) {
                t0 = 1;
            } else {
                nlPushMatrix(0x0);
                nlTranslateV((a4 + 0xC));
                nlRotateAY(((unsigned short)((((struct o0_short *)0xC22D7AA)->v)) + 0x8000));
                nlObjPutUseViewMatrix((*(int *)((((*(int *)((a4 + 0x24))) << 2) + 0xC19914C))));
            }
        } else {
            nlPushMatrix(0x0);
            nlTranslateV((a4 + 0xC));
            nlRotateAY(((unsigned short)((((struct o0_short *)0xC22D7AA)->v)) + 0x8000));
            nlObjPutUseViewMatrix((*(int *)((((*(int *)((a4 + 0x24))) << 2) + 0xC19914C))));
        }
    } else {
        t0 = 1;
    }
    if (t0) {
        nlPushMatrix(0x0);
        t0 = (((struct o50_int *)(a4))->v);
        if (t0 == 1) {
            nlTranslateV((a4 + 0xC));
            if ((*(int *)((a4 + 0x1C))) == 1) {
                t1 = (unsigned short)(*(short *)((a4 + 0x1A)));
            } else {
                t1 = ((unsigned short)(*(short *)((a4 + 0x1A))) + 0x8000);
            }
            nlRotateAY(t1);
            humanDraw((*(int *)((((*(int *)((a4 + 0x28))) << 2) + 0xC158DB0))), ((*(int *)((a4 + 0x24))) + 0x5), (*(int *)((a4 + 0x20))), 0x0);
            FUN_0c031ea2((a4 + 0x54));
            nlObjPutUseViewMatrix(0xD0E1F90);
        } else {
            if (t0 == 2) {
                nlTranslateV((a4 + 0x40));
                nlRotateAY((unsigned short)(*(short *)((a4 + 0x1A))));
                humanDraw((*(int *)((((*(int *)((a4 + 0x28))) << 2) + 0xC158E04))), ((*(int *)((a4 + 0x24))) + 0x5), (*(int *)((a4 + 0x20))), 0x1);
                FUN_0c031ea2((a4 + 0x54));
                nlObjPutUseViewMatrix(0xD0E1F90);
            }
        }
    }
    return nlPopMatrix(0x1);
}

int Put_Ranking_Header(void)
{
    int t5;

    if ((int)((((struct o0_int *)0xC2A6D34)->v)) > 0) {
        (((struct o0_uint *)0xC2A6D34)->v) = (((((struct o0_int *)0xC2A6D34)->v)) - 64);
    }
    if ((((((struct o18_int *)0xC2A6D34)->v)) == 0) && (t5 = (((struct o0_int *)0xC2A6D34)->v), t5 == 0)) {
        (((struct o18_uint *)0xC2A6D34)->v) = 0x1;
    }
    (((struct o0_uint *)0xC2A62D0)->v) = 0x8F;
    (((struct o4_float *)0xC2A62D0)->v) = (float)(((((struct o0_int *)0xC2A6D34)->v)) + 0x8);
    (((struct o8_float *)0xC2A62D0)->v) = ((((struct o0_float *)0xC04A3BC)->v));
    (((struct oC_float *)0xC2A62D0)->v) = ((((struct o4_float *)0xC04A3BC)->v));
    (((struct o10_float *)0xC2A62D0)->v) = ((((struct o8_float *)0xC04A3BC)->v));
    (((struct o14_float *)0xC2A62D0)->v) = 1.0f;
    (((struct o28_uint *)0xC2A62D0)->v) = 0x0;
    (((struct o34_uint *)0xC2A62D0)->v) = 0xA;
    nlSprPut(0xC2A62D0);
    (((struct o0_uint *)0xC2A62D0)->v) = 0x94;
    (((struct o10_float *)0xC2A62D0)->v) = 1.0f;
    (((struct o4_float *)0xC2A62D0)->v) = (float)(((((struct o0_int *)0xC2A6D34)->v)) + 0x53);
    nlSprPut(0xC2A62D0);
    (((struct o0_uint *)0xC2A62D0)->v) = 0x93;
    (((struct o4_float *)0xC2A62D0)->v) = (float)(((((struct o0_int *)0xC2A6D34)->v)) + 0xD3);
    nlSprPut(0xC2A62D0);
    (((struct o0_uint *)0xC2A62D0)->v) = 0x95;
    (((struct o4_float *)0xC2A62D0)->v) = (float)(((((struct o0_int *)0xC2A6D34)->v)) + 0x146);
    nlSprPut(0xC2A62D0);
    (((struct o0_uint *)0xC2A62D0)->v) = 0x8F;
    (((struct o4_float *)0xC2A62D0)->v) = (float)(((((struct o0_int *)0xC2A6D34)->v)) + 0x1CA);
    (((struct o10_float *)0xC2A62D0)->v) = ((((struct o10_float *)0xC04A3BC)->v));
    nlSprPut(0xC2A62D0);
    (((struct o10_float *)0xC2A62D0)->v) = 1.0f;
    (((struct o0_uint *)0xC2A62D0)->v) = 0x90;
    (((struct o4_float *)0xC2A62D0)->v) = (float)(((((struct o0_int *)0xC2A6D34)->v)) + 0x24C);
    return (nlSprPut(0xC2A62D0));
}

int FUN_0c0352bc(int a4)
{
    int stk[14];
    register float u0;

    *(float *)(((int)stk + 12)) = 1.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 36)) = 1.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(float *)(((int)stk + 44)) = 1.0f;
    *(unsigned int *)(((int)stk + 52)) = 0x70A;
    *(unsigned int *)(((int)stk + 48)) = 0x2;
    *(unsigned int *)(((int)stk + 0)) = 0xCB;
    *(float *)(((int)stk + 4)) = 112.0f;
    *(float *)(((int)stk + 8)) = 206.0f;
    u0 = *(float *)0xC29FA3C;
    *(float *)(((int)stk + 20)) = (u0 * 0.75f);
    *(float *)(((int)stk + 16)) = (u0 * 0.75f);
    nlSprPut(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((int)((int)a4 % (int)0xA)) + 0xC1);
    *(float *)(((int)stk + 4)) = 120.0f;
    *(float *)(((int)stk + 8)) = 204.0f;
    nlSprPut(((int)stk + 0));
    if ((int)a4 >= (int)0xA) {
        *(unsigned int *)(((int)stk + 0)) = (((int)((int)a4 / (int)0xA)) + 0xC1);
        *(float *)(((int)stk + 4)) = 88.0f;
        nlSprPut(((int)stk + 0));
    }
    switch (a4) {
    case 1:
        *(unsigned int *)(((int)stk + 0)) = 0xCE;
        break;
    case 2:
        *(unsigned int *)(((int)stk + 0)) = 0xCC;
        break;
    case 3:
        *(unsigned int *)(((int)stk + 0)) = 0xCD;
        break;
    default:
        *(unsigned int *)(((int)stk + 0)) = 0xCF;
        break;
    }
    *(float *)(((int)stk + 4)) = 168.0f;
    *(float *)(((int)stk + 8)) = 214.0f;
    return (nlSprPut(((int)stk + 0)));
}

float FUN_0c04f1a4(int a4)
{
    int stk[4];
    register float u14;
    register float u15;
    register int t4;
    register float u35;
    register float u27;
    register float t2;
    register float t3;

    *(unsigned int *)(((int)stk + 0)) = a4;
    nlSubVector3op((((int)stk + 0) + 0x4), (a4 + 0x4), 0xC2A732C);
    *(float *)(((int)stk + 8)) = 0.0f;
    nlUnitVector((((int)stk + 0) + 0x4));
    t2 = nlInnerProduct(0xC2A7508, (((int)stk + 0) + 0x4));
    t3 = nlInnerProduct(0xC2A7520, (((int)stk + 0) + 0x4));
    t4 = nlArcTan2(_builtin_fabsf(t2), t3);
    if (((*(signed char *)0xC2A7507) & 32) != 0) {
        u14 = 15045.0f;
        u15 = ((float)((*(int *)(((*(int *)0xC2A7348) + 0x0))) - 1) * (float)t4);
    } else {
        u14 = 11686.0f;
        u15 = ((float)((*(int *)(((*(int *)0xC2A7348) + 0x0))) - 1) * (float)t4);
    }
    u35 = 0.0f;
    if (0.0f > (u15 / u14)) {
    } else {
        u27 = (u15 / u14);
        if (!(((float)(*(int *)(((*(int *)0xC2A7348) + 0x0))) + -1.0f) > (u15 / u14))) {
            u27 = ((float)(*(int *)(((*(int *)0xC2A7348) + 0x0))) + (*(float *)0xC04F31C));
        }
        u35 = u27;
    }
    return u35;
}

int FUN_0c043a84(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0xC2A4DA0)->v);
    t1 = (((struct o4_int *)0xC2A4914)->v);
    if (t0 != 1) {
        if (t0 != 2) {
            return t0;
        }
        t0 = *(int *)((t1 + 0x0));
        return humanDraw((*(int *)(((((t0 << 2) << 2) + 0xC199D40) + 0x8))), (*(int *)(((((t0 << 2) << 2) + 0xC199D40) + 0xC))), (*(int *)((0xC2A4934 + ((*(int *)((t1 + 0x0))) << 2)))), 0x0);
    }
    t0 = *(int *)((t1 + 0x0));
    FUN_0c055fb8((*(int *)(((((t0 << 2) << 2) + 0xC199D40) + 0x4))), ((((struct o8_int *)0xC2A4DA0)->v)), (*(int *)(((((t0 << 2) << 2) + 0xC199D40) + 0x8))), 0x0, ((*(int *)(((((t0 << 2) << 2) + 0xC199D40) + 0xC)))), 0x0, ((float)(*(int *)((0xC2A4934 + ((*(int *)((t1 + 0x0))) << 2)))) / (float)((((struct oC_int *)0xC2A4DA0)->v))));
    t0 = *(int *)((((((struct o4_int *)0xC2A4914)->v)) + 0x0));
    if ((*(int *)((0xC2A4934 + (t0 << 2)))) == (((((struct oC_int *)0xC2A4DA0)->v)) - 1)) {
        (((struct o0_uint *)0xC2A4DA0)->v) = (((((struct o0_int *)0xC2A4DA0)->v)) + 0x1);
        *(unsigned int *)((0xC2A4934 + ((*(int *)((((((struct o4_int *)0xC2A4914)->v)) + 0x0))) << 2))) = 0x0;
        (((struct o0_uint *)0xC2A4914)->v) = 0x3;
        Voice_ShutUp(0x0);
        return Voice_Request((*(int *)((((*(int *)((((((struct o4_int *)0xC2A4914)->v)) + 0x0))) << 2) + 0xC199D08))), 0x0, 0x7F, 0x0);
    }
    return (t0 << 2);
}

void FUN_0c033eb0(int a4)
{
    int stk[4];
    register int t3;
    register int t2;
    register int t5;
    register int t7;
    register int t4;
    register float t0;
    register float u1;
    register int t8;

    t0 = nlLength((a4 + 0xC), (a4 + 0x58));
    if (t0 > (1.0f + 1.0f)) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x58)) = *(struct mv3 *)((a4 + 0xC)); }
        *(unsigned int *)(((int)stk + 0)) = 0xC16E90C;
        u1 = *(float *)0xC033FD8;
        t2 = 0x0;
        for (;;) {
            t4 = set_event(0x84, 0xC033E3E);
            if (t4 != 0) {
                t3 = t4;
                t3 = (t3 + 0x14);
                t5 = a4;
                t7 = t3;
                for (;;) { t8 = *(int *)t5; t5 = (t5 + 4); if ((unsigned int)((a4 + 112)) < (unsigned int)t5) break; *(unsigned int *)t7 = t8; t7 = (t7 + 4); }
                if (t2 != 0) {
                    nlScaleVector((t3 + 0x30), (t3 + 0x30), -1.0f);
                }
                nlScaleVector((((int)stk + 0) + 0x4), (t3 + 0x30), u1);
                nlAddVector(t3, (((int)stk + 0) + 0x4));
                *(unsigned int *)((t3 + 0x28)) = (t3 + 0x30);
                (((struct o54_uint *)(t3))->v) = (*(int *)(((int)stk + 0)));
                (((struct o64_uint *)(t3))->v) = (*(int *)((((((((struct o6C_int *)(a4))->v)) << 2) + (*(int *)0xC16EB0C)) + 0x0)));
                SetColliObj(t3, 0xF);
            }
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)0x2) {
                break;
            }
        }
        KillColliObj(a4);
        (((struct o68_uint *)(a4))->v) = 0xFFFFFFFE;
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x58)) = *(struct mv3 *)((a4 + 0xC)); }
    }
}

int FUN_0c02209c(void)
{
    register int t0;
    register int t4;
    register int t5;
    register int t1;
    register int t2;
    register int t3;

    t0 = (int)((int)(*(int *)0xC22C70C) / (int)0x3C);
    (((struct o34_uint *)0xC22BFF8)->v) = (((((struct o34_int *)0xC22BFF8)->v)) + t0);
    if (((((struct o2C_int *)0xC22BFF8)->v)) == 0) {
        (((struct o3C_uint *)0xC22BFF8)->v) = t0;
        *(unsigned int *)0xC22C038 = t0;
    } else {
        if ((int)((((struct o3C_int *)0xC22BFF8)->v)) < (int)t0) {
            (((struct o3C_uint *)0xC22BFF8)->v) = t0;
        }
        if ((int)(*(int *)0xC22C038) > (int)t0) {
            *(unsigned int *)0xC22C038 = t0;
        }
    }
    t1 = 0x0;
    t2 = 0xC095674;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)t0 < (unsigned int)(*(int *)((t2 + 0x0)))) {
            break;
        }
        t3 = (t3 + 0x1);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x4);
        if ((int)t3 >= (int)0x14) {
            (((struct o0_uint *)0xC22C08C)->v) = (((((struct o0_int *)0xC22C08C)->v)) + 0x1);
            t4 = (((struct o2C_int *)0xC22BFF8)->v);
            (((struct o2C_uint *)0xC22BFF8)->v) = (t4 + 0x1);
            (((struct o38_uint *)0xC22BFF8)->v) = ((int)((int)((((struct o34_int *)0xC22BFF8)->v)) / (int)(t4 + 0x1)));
            FUN_0c06b7a4(0xC22C700);
            t4 = *(signed char *)0xC22C704;
            if (((int)(unsigned char)t4 > (int)0x4) && ((int)(unsigned char)t4 < (int)0x8)) {
                (((struct o4_uint *)0xC22C08C)->v) = (((((struct o4_int *)0xC22C08C)->v)) + 0x1);
                t5 = (int)((int)(*(int *)0xC22CB1C) % (int)0x4);
                *(unsigned int *)((((t5 << 2) + 0xC22C0D8) + 0x0)) = ((*(int *)((((t5 << 2) + 0xC22C0D8) + 0x0))) + 0x1);
                (((struct o0_uint *)0xC22BFF8)->v) = (((((struct o0_int *)0xC22BFF8)->v)) + 0x1);
                return ((t5 << 2) + 0xC22C0D8);
            }
            if (((int)(unsigned char)t4 >= 0) && ((int)(unsigned char)t4 <= (int)0x4)) {
                *(unsigned int *)0xC22C0D4 = ((*(int *)0xC22C0D4) + 0x1);
                t5 = (int)((int)(*(int *)0xC22CB1C) % (int)0x4);
                *(unsigned int *)((((t5 << 2) + 0xC22C0D8) + 0x0)) = ((*(int *)((((t5 << 2) + 0xC22C0D8) + 0x0))) + 0x1);
                (((struct o0_uint *)0xC22BFF8)->v) = (((((struct o0_int *)0xC22BFF8)->v)) + 0x1);
                return ((t5 << 2) + 0xC22C0D8);
            }
            *(unsigned int *)((((((unsigned char)t4 - 7) << 2) + 0xC22C090) + 0x0)) = ((*(int *)((((((unsigned char)t4 - 7) << 2) + 0xC22C090) + 0x0))) + 0x1);
            t4 = (int)((int)(*(int *)0xC22CB1C) % (int)0x4);
            *(unsigned int *)((((t4 << 2) + 0xC22C0D8) + 0x0)) = ((*(int *)((((t4 << 2) + 0xC22C0D8) + 0x0))) + 0x1);
            (((struct o0_uint *)0xC22BFF8)->v) = (((((struct o0_int *)0xC22BFF8)->v)) + 0x1);
            return ((t4 << 2) + 0xC22C0D8);
        }
    }
    *(unsigned int *)(((t1 + 0xC22C03C) + 0x0)) = ((*(int *)(((t1 + 0xC22C03C) + 0x0))) + 0x1);
    t0 = (((struct o2C_int *)0xC22BFF8)->v);
    (((struct o2C_uint *)0xC22BFF8)->v) = (t0 + 0x1);
    (((struct o38_uint *)0xC22BFF8)->v) = ((int)((int)((((struct o34_int *)0xC22BFF8)->v)) / (int)(t0 + 0x1)));
    FUN_0c06b7a4(0xC22C700);
    t0 = *(signed char *)0xC22C704;
    if (((int)(unsigned char)t0 > (int)0x4) && ((int)(unsigned char)t0 < (int)0x8)) {
        (((struct o4_uint *)0xC22C08C)->v) = (((((struct o4_int *)0xC22C08C)->v)) + 0x1);
    } else {
        if (((int)(unsigned char)t0 >= 0) && ((int)(unsigned char)t0 <= (int)0x4)) {
            *(unsigned int *)0xC22C0D4 = ((*(int *)0xC22C0D4) + 0x1);
        } else {
            *(unsigned int *)((((((unsigned char)t0 - 7) << 2) + 0xC22C090) + 0x0)) = ((*(int *)((((((unsigned char)t0 - 7) << 2) + 0xC22C090) + 0x0))) + 0x1);
        }
    }
    t0 = (int)((int)(*(int *)0xC22CB1C) % (int)0x4);
    *(unsigned int *)((((t0 << 2) + 0xC22C0D8) + 0x0)) = ((*(int *)((((t0 << 2) + 0xC22C0D8) + 0x0))) + 0x1);
    (((struct o0_uint *)0xC22BFF8)->v) = (((((struct o0_int *)0xC22BFF8)->v)) + 0x1);
    return ((t0 << 2) + 0xC22C0D8);
}

int FUN_0c0215ce(int a4, int a5, int a6)
{
    register int t27;

    t27 = 0xFFFFFFFF;
    if (a4 == -1) {
    } else {
        s3lGetHeader(a5, ((short)((short)a4 * (short)0x8C) + 0xC22BB98));
        if ((int)((((struct o40_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) >= 0) {
            FUN_0c0e6518(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)));
        }
        FUN_0c0e669e(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x1);
        FUN_0c0e66f4(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x0, 0x7F);
        FUN_0c0e6726(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x0, 0x0);
        FUN_0c0e6102(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), ((short)((short)a4 * (short)0x8C) + 0xC22BB98));
        (((struct o58_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((int)((unsigned int)0x20000 / (unsigned int)(*(int *)((0xC15E140 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2))))));
        (((struct o5C_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (*(int *)((0xC15E150 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2))));
        (((struct o46_ushort *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((int)((unsigned int)0x20 / (unsigned int)(*(int *)((0xC15E140 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2))))));
        (((struct o88_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (*(int *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0xC)));
        (((struct o70_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (a5 + 0x40);
        (((struct o78_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (a5 + 0x40);
        (((struct o84_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = a6;
        (((struct o80_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0x0;
        (((struct o60_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((int)((unsigned int)((((*(int *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0xC))) - (unsigned short)((((struct o2E_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v))) << 2) << 1) / (unsigned int)(*(int *)((0xC15E140 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2))))));
        (((struct o40_ushort *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0xFFFFFFFF;
        return 0x0;
    }
    return t27;
}

int CableControlInit(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)0xC2A1EA8 = 0x0;
    t0 = set_event(0x5C, 0xC03AAF0);
    if (t0 != 0) {
        *(unsigned int *)((t0 + 0x14)) = a4;
        *(unsigned int *)((t0 + 0x18)) = 0x0;
        *(unsigned int *)((t0 + 0x20)) = 0x0;
        (((struct o28_float *)(t0))->v) = 5300.0f;
        (((struct o2C_float *)(t0))->v) = 1370.19995f;
        (((struct o30_float *)(t0))->v) = 3100.0f;
        (((struct o48_uint *)(t0))->v) = 0x0;
        (((struct o40_uint *)(t0))->v) = 0x0;
        (((struct o50_uint *)(t0))->v) = 0x0;
        *(unsigned int *)((t0 + 0x1C)) = 0x4;
        *(unsigned int *)((t0 + 0x24)) = 0x0;
        (((struct o34_float *)(t0))->v) = 5150.0f;
        (((struct o38_float *)(t0))->v) = -1049.79993f;
        (((struct o3C_float *)(t0))->v) = 11530.0f;
        (((struct o4C_uint *)(t0))->v) = 0x6000;
        (((struct o44_uint *)(t0))->v) = 0x6000;
        (((struct o54_uint *)(t0))->v) = 0x0;
        (((struct o58_uint *)(t0))->v) = 0x0;
        t1 = (((struct o4_int *)0xC1471A4)->v);
        TrainCarInit(0xF, 0x122, (((((t1 << 1) + t1) << 2) + ((((struct o0_int *)0xC1471A4)->v))) - 120));
        t1 = (((struct o4_int *)0xC1471A4)->v);
        TrainCarInit(0xF, 0x122, (((((t1 << 1) + t1) << 2) + ((((struct o0_int *)0xC1471A4)->v))) - 1920));
        t1 = (((struct o10_int *)0xC1471A4)->v);
        TrainCarInit(0xF, 0x123, (((((t1 << 1) + t1) << 2) + ((((struct oC_int *)0xC1471A4)->v))) - 120));
        t1 = (((struct o10_int *)0xC1471A4)->v);
        return TrainCarInit(0xF, 0x123, (((((t1 << 1) + t1) << 2) + ((((struct oC_int *)0xC1471A4)->v))) - 1920));
    }
    return t0;
}

int Result_Earned_Text_Put(void)
{
    register int t0;
    register int t1;
    register int t4;
    int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register int t5;
    register int t2;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x9A);
    (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
    (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
    (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
    (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
    t0 = 0x24;
    t1 = 0xC2A72AC;
    t2 = 0x0;
    t3 = 0x0;
    u0 = 0.0f;
    u1 = 1.0f;
    for (;;) {
        t4 = *(int *)0xC2A71E8;
        if ((int)t4 > (int)(((t3 << 1) + t3) + 0x34)) {
            t5 = t1;
            u2 = u0;
            u3 = u1;
            if ((int)t4 <= (int)0x58) {
                t0 = 0x3;
                t0 = ((int)((int)t4 % (int)t0));
                t5 = t1;
                u4 = u0;
                u5 = u1;
                if (t0 == 0) {
                    t0 = 0x3;
                    t0 = ((int)((int)t4 % (int)t0));
                    if ((t0 == 0) && (t3 == 0)) {
                        t1 = 0x0;
                        t0 = (Sound_Request(0x1605A9, t1));
                        *(unsigned int *)0xC19A3BC = ((*(int *)0xC19A3BC) + 0x1);
                    } else {
                        t4 = t1;
                        u6 = u0;
                        u7 = u1;
                    }
                    t5 = t4;
                    u4 = u6;
                    u5 = u7;
                }
                u2 = u4;
                u3 = u5;
            }
            u0 = u2;
            u1 = u3;
            t1 = t5;
            if ((int)t3 >= (int)0x5) {
                t2 = 0x10;
            }
            t0 = 0x4;
            u0 = (float)((((((t3 << 2) << 2) << 1) + t3) + t2) + 0x40);
            *(float *)((0xC2A72F0 + t0)) = u0;
            t0 = 0xC19A440;
            (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((t3 << 2) + t0)));
            t0 = (nlSprPut(0xC2A72F0));
        } else {
            t4 = t1;
            u2 = u0;
            u3 = u1;
        }
        u0 = u2;
        u1 = u3;
        t3 = (t3 + 0x1);
        t1 = t4;
        if ((int)t3 >= (int)0xB) {
            break;
        }
    }
    return t0;
}
