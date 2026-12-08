/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o144_int { char p[0x144]; int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o14B_uchar { char p[0x14B]; unsigned char v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_short { char p[0x17C]; short v; };
struct o17C_ushort { char p[0x17C]; unsigned short v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o190_float { char p[0x190]; float v; };
struct o194_int { char p[0x194]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int Chat_DamnIt(int);
int FUN_0c0222cc(int, int);
int FUN_0c02231c(void);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int FUN_0c02df9c(void);
int HomingPosX(int, float, float);
int FUN_0c04b9a4(void);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlRand(void);
int nlObjPut(int);
int nlObjPutUseViewMatrix(int);
int nlSprPut(int);
int ResetFadeColor(void);
int Result_Class_Shadow_Put(void);
int Voice_ShutUp(int);
int nlGetAverageVector(int, int, int, float, float);
int nlGetTranslate(int);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlMultiViewMatrix(void);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlScale(float, float, float);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlUnitMatrix(void);
int nlUnitVector(int);
int prefetch(int);
int pfPuts(int);
float getNearLineIndex(int a4, int a5, int a6, int a7, int a8, float f4);
int ExecEndRoll(void);
int FUN_0c02dd64(int a4, int a5, int a6, float f4);
int FUN_0c0441bc(void);
int FUN_0c02fe70(int a4, int a5);
int FUN_0c041656(int a4);
int FUN_0c05c640(int a4, int a5);
int FUN_0c059058(int a4, int a5);
int Result_Money_Put(void);
int Result_Awesome_Put(void);

float getNearLineIndex(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[2];

    register int v0_3;
    register int v0_4;
    register float w0_0;
    register int v0_0;
    register float w0_1;
    register float w0_2;
    register int v0_1;
    register int v0_2;
    register int v0_5;
    register float w0_3;
    register int v0_6;
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    v0_4 = (v0_3);
    v0_2 = (0x0);
    v0_5 = (0x7);
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_6 = (0xC064690);
    w0_1 = (1000000.0f);
    if ((v0_3 != 0)) goto L_C03CAFE;
    L_C03CC42:;
    v0_3 = (v0_2);
    if (((int)v0_1 <= 0)) goto L_C03CC6A;
    L_C03CC48:;
    w0_2 = nlLength(a8, ((((v0_3 << 1) + v0_3) << 2) + (*(int *)(((int)stk + 0)))));
    w0_0 = (w0_2);
    if ((!(w0_1 > w0_2))) goto L_C03CC64;
    v0_0 = (v0_3);
    w0_1 = (w0_0);
    L_C03CC64:;
    v0_2 = (int)(v0_3 + 0x1) < (int)v0_1;
    v0_3 = ((v0_3 + 0x1));
    if (v0_2) goto L_C03CC48;
    L_C03CC6A:;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = v0_0;
    return w0_1;
    L_C03CAFE:;
    if ((v0_4 == 1)) goto L_C03CB9E;
    if ((v0_4 == 2)) goto L_C03CB28;
    if (!((v0_4 != 3))) goto L_C03CC0E;
    if ((v0_4 == 4)) goto L_C03CBDE;
    goto L_C03CC42;
    L_C03CC0E:;
    v0_4 = (v0_2);
    v0_3 = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    L_C03CC14:;
    if (((int)v0_3 < (int)v0_1)) goto L_C03CC1A;
    v0_3 = ((v0_3 - v0_1));
    L_C03CC1A:;
    w0_2 = nlLength(a8, ((((v0_3 << 1) + v0_3) << 2) + (*(int *)(((int)stk + 0)))));
    v0_4 = ((v0_4 + 0x1));
    w0_0 = (w0_2);
    if ((!(w0_1 > w0_2))) goto L_C03CC38;
    v0_0 = (v0_3);
    w0_1 = (w0_0);
    L_C03CC38:;
    v0_3 = ((v0_3 + 0x1));
    if (((int)v0_4 < (int)v0_5)) goto L_C03CC14;
    goto L_C03CC6A;
    L_C03CBDE:;
    v0_4 = (v0_2);
    v0_3 = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    L_C03CBE4:;
    if (((int)v0_3 >= 0)) goto L_C03CBEA;
    v0_3 = ((v0_3 + v0_1));
    L_C03CBEA:;
    w0_2 = nlLength(a8, ((((v0_3 << 1) + v0_3) << 2) + (*(int *)(((int)stk + 0)))));
    v0_4 = ((v0_4 + 0x1));
    w0_0 = (w0_2);
    if ((!(w0_1 > w0_2))) goto L_C03CC08;
    v0_0 = (v0_3);
    w0_1 = (w0_0);
    L_C03CC08:;
    v0_3 = ((v0_3 - 1));
    if (((int)v0_4 < (int)v0_5)) goto L_C03CBE4;
    goto L_C03CC0E;
    L_C03CB28:;
    v0_3 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    w0_0 = nlLength(a8, ((((v0_3 << 1) + v0_3) << 2) + (*(int *)(((int)stk + 0)))));
    v0_0 = ((v0_1 - 1));
    v0_4 = (v0_3);
    w0_1 = (w0_0);
    w0_0 = (w0_0);
    L_C03CB46:;
    v0_5 = (int)(v0_4 - 1) >= 0;
    v0_3 = v0_4;
    v0_4 = ((v0_4 - 1));
    v0_3 = v0_3;
    w0_2 = (w0_0);
    if (v0_5) goto L_C03CB52;
    v0_4 = (v0_0);
    L_C03CB52:;
    w0_3 = nlLength(a8, ((((v0_4 << 1) + v0_4) << 2) + (*(int *)(((int)stk + 0)))));
    w0_0 = (w0_3);
    if ((w0_2 > w0_3)) goto L_C03CB46;
    v0_4 = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    w0_0 = (w0_1);
    L_C03CB70:;
    v0_5 = (int)(v0_4 + 0x1) < (int)v0_1;
    v0_0 = (v0_4);
    v0_4 = ((v0_4 + 0x1));
    w0_1 = (w0_0);
    if (v0_5) goto L_C03CB7C;
    v0_4 = (v0_2);
    L_C03CB7C:;
    w0_3 = nlLength(a8, ((((v0_4 << 1) + v0_4) << 2) + (*(int *)(((int)stk + 0)))));
    w0_0 = (w0_3);
    if ((w0_1 > w0_3)) goto L_C03CB70;
    if ((!(w0_1 > w0_2))) goto L_C03CC6A;
    v0_0 = (v0_3);
    w0_1 = (w0_2);
    goto L_C03CC6A;
    L_C03CB9E:;
    v0_0 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    v0_3 = (v0_0);
    w0_0 = ((nlLength(a8, ((((v0_0 << 1) + v0_0) << 2) + (*(int *)(((int)stk + 0)))))));
    L_C03CBB6:;
    v0_4 = (int)(v0_3 + 0x1) < (int)v0_1;
    v0_0 = (v0_3);
    v0_3 = ((v0_3 + 0x1));
    w0_1 = (w0_0);
    if (v0_4) goto L_C03CBC2;
    v0_3 = (v0_2);
    L_C03CBC2:;
    w0_2 = nlLength(a8, ((((v0_3 << 1) + v0_3) << 2) + (*(int *)(((int)stk + 0)))));
    w0_0 = (w0_2);
    if ((w0_1 > w0_2)) goto L_C03CBB6;
    goto L_C03CC6A;
}

int ExecEndRoll(void)
{
    int t0;
    int t1;
    int t2;
    register int t6;
    int t4;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register int t9;
    register float u0;

    t3 = (((struct o0_int *)0xC288BF4)->v);
    (((struct o0_uint *)0xC29FA48)->v) = t3;
    t4 = 0xC035D54;
    t5 = t3;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)t3 >= (unsigned int)0x87) {
            break;
        }
        t6 = t3;
        t6 = (t6 << 1);
        t5 = t3;
        t6 = (t6 + t5);
        t6 = (t6 << 2);
        t5 = 0x28A;
        t6 = (t6 << 1);
        t6 = (t6 - ((((struct o0_int *)0xC29FA48)->v)));
        t6 = (t6 + t5);
        if (((int)t6 > (int)0xFFFFFFE8) && (t4 = 0x1E0, (int)t6 < (int)t4)) {
            t5 = 0xC02DB62;
            t4 = (pfLocate(330.0f, (float)t6));
            t4 = t3;
            t4 = (t4 << 2);
            t4 = (*(int *)((0xC16F598 + t4)));
            t4 = (*(signed char *)((t4 + 0x0)));
            t6 = 0xFFFFFF00;
            t7 = 0xFFFFFF00;
            t8 = 0xFFFFFF00;
            t9 = 0xFFFFFF00;
            if (t4 == 32) {
                t6 = 0xFFFFFFFF;
                t7 = 0xFFFFFFFF;
                t8 = 0xFFFFFFFF;
                t9 = 0xFFFFFFFF;
            }
            t4 = (pfColor(t6, t7, t8, t9));
            t4 = t3;
            u0 = 1.0f;
            if (t4 == 60) {
                u0 = 0.789999962f;
            }
            t4 = (pfSize(u0, 1.0f));
            t4 = t3;
            t5 = 0xC02DF14;
            t4 = (t4 << 2);
            t4 = (pfPuts((*(int *)((0xC16F598 + t4)))));
        } else {
            t6 = t5;
        }
        t3 = (t3 + 0x1);
        t5 = t6;
    }
    t3 = (((struct o0_int *)0xC29FA48)->v);
    if (((int)(0xF2A - t3) <= (int)0xFFFFFFC0) && ((int)(0xF2A - t3) >= (int)0x1E0)) {
    } else {
        pfLocate(330.0f, (float)(0xF2A - t3));
        pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
        FUN_0c02df9c();
    }
    if (((int)((((struct o0_int *)0xC29FA48)->v)) >= (int)0xD8E) && (t0 = (((struct o4_int *)0xC29FA48)->v), t0 == 2)) {
        Voice_ShutUp(0x0);
        Voice_Request(0xC16F7B8, 0x0, 0x7F, 0x0);
        (((struct o4_uint *)0xC29FA48)->v) = 0x1;
    }
    if (((int)((((struct o0_int *)0xC29FA48)->v)) >= (int)0xE10) && (t1 = (((struct o4_int *)0xC29FA48)->v), t1 != 0)) {
        FUN_0c0222cc(0x0, 0x1F4);
        (((struct o4_uint *)0xC29FA48)->v) = 0x0;
    }
    if (((unsigned short)((((struct o14_short *)0xC288B64)->v)) & 128) != 0) {
        (((struct o0_uint *)0xC29FA48)->v) = 0x2710;
    }
    if ((int)((((struct o0_int *)0xC29FA48)->v)) >= (int)0xFB4) {
        *(unsigned int *)0xC2A1EB0 = 0x0;
        if (((int)((((struct o20_int *)0xC288BF4)->v)) <= (int)0x14) && (t2 = *(int *)0xC22CB20, t2 == 0)) {
            (((struct o0_uint *)0xC288B64)->v) = 0xC;
        } else {
            (((struct o0_uint *)0xC288B64)->v) = 0x2;
        }
        t0 = 0xC288B64;
    }
    return FUN_0c02231c();
}

int FUN_0c02dd64(int a4, int a5, int a6, float f4)
{
    int stk[2];
    int t1;
    register int t48;
    register int t47;
    register float u15;
    register int t46;
    register float u9;
    register int t22;
    register float u37;
    register int t39;
    register int t40;
    register int t41;
    register int t44;
    register int t45;
    register int t80;
    register float u10;
    register float u16;
    register float u17;
    register float u18;
    register float u20;
    register float u21;
    register float u23;
    register float u24;
    register float u25;
    register float u28;
    register float u31;
    register int t38;
    register int t56;
    register int t60;
    register int t62;
    register float u8;
    register float u36;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t54;
    register int t55;
    register int t99;

    t1 = *(int *)(((*(int *)0xC1FEFBC) + 0x8));
    *(unsigned int *)(((int)stk + 0)) = 0xC16E0C0;
    if ((int)(signed char)a4 < (int)0x20) {
    } else {
        t80 = 0x7F;
        if ((int)(signed char)a4 > (int)0x7F) {
        } else {
            if (0.0f > (*(float *)(((((((struct o0_int *)0xC288CB8)->v)) + (((signed char)(a4 - 32) << 2) << 2)) + 0x0)))) {
                u8 = (((((struct o4_float *)((((((struct o0_int *)0xC288CB8)->v)) + (((signed char)(a4 - 32) << 2) << 2))))->v)) + -1.0f);
                u9 = ((((struct o30_float *)0xC16E0A0)->v));
                u9 = u9 + ((((struct oC_float *)0xC288CB8)->v)) * u8;
                (((struct o30_float *)0xC16E0A0)->v) = u9;
                t62 = 0x4;
            } else {
                u10 = (((struct o30_float *)0xC16E0A0)->v);
                (((struct o14_float *)0xC16E060)->v) = u10;
                (((struct o0_float *)0xC16E060)->v) = u10;
                u15 = ((((struct o30_float *)0xC16E0A0)->v));
                u15 = u15 + ((((struct oC_float *)0xC288CB8)->v)) * ((((struct o4_float *)((((((struct o0_int *)0xC288CB8)->v)) + (((signed char)(a4 - 32) << 2) << 2))))->v));
                (((struct o3C_float *)0xC16E060)->v) = u15;
                (((struct o28_float *)0xC16E060)->v) = u15;
                u16 = (((struct o34_float *)0xC16E0A0)->v);
                (((struct o2C_float *)0xC16E060)->v) = u16;
                (((struct o4_float *)0xC16E060)->v) = u16;
                u17 = (((struct o34_float *)0xC16E0A0)->v);
                u18 = (((struct o14_float *)0xC288CB8)->v);
                (((struct o0_float *)0xC16E0A0)->v) = (u17 + u18);
                (((struct o18_float *)0xC16E060)->v) = (u17 + u18);
                u20 = (((struct o1C_float *)0xC288CB8)->v);
                u21 = *(float *)(((((((struct o0_int *)0xC288CB8)->v)) + (((signed char)(a4 - 32) << 2) << 2)) + 0x0));
                (((struct o20_float *)0xC16E060)->v) = (u21 * u20);
                (((struct oC_float *)0xC16E060)->v) = (u21 * u20);
                t22 = (((struct o0_int *)0xC288CB8)->v);
                *(unsigned int *)(((int)stk + 4)) = (t22 + (((signed char)(a4 - 32) << 2) << 2));
                u23 = *(float *)(((t22 + (((signed char)(a4 - 32) << 2) << 2)) + 0x0));
                u24 = (((struct o4_float *)((t22 + (((signed char)(a4 - 32) << 2) << 2))))->v);
                u25 = (((struct o1C_float *)0xC288CB8)->v);
                (((struct o8_float *)0xC16E0A0)->v) = ((u23 + u24) * u25);
                (((struct o34_float *)0xC16E060)->v) = ((u23 + u24) * u25);
                u28 = *(float *)((((*(int *)(((((((struct o0_int *)0xC288CB8)->v)) + (((signed char)(a4 - 32) << 2) << 2)) + 0x8))) << 2) + 0xC09702C));
                (((struct o38_float *)0xC16E060)->v) = u28;
                (((struct o10_float *)0xC16E060)->v) = u28;
                u31 = *(float *)((((*(int *)(((((((struct o0_int *)0xC288CB8)->v)) + (((signed char)(a4 - 32) << 2) << 2)) + 0x8))) << 2) + 0xC097048));
                (((struct oC_float *)0xC16E0A0)->v) = u31;
                (((struct o24_float *)0xC16E060)->v) = u31;
                u36 = (((((struct o4_float *)((((((struct o0_int *)0xC288CB8)->v)) + (((signed char)(a4 - 32) << 2) << 2))))->v)) + -1.0f);
                u37 = ((((struct o30_float *)0xC16E0A0)->v));
                u37 = u37 + ((((struct oC_float *)0xC288CB8)->v)) * u36;
                (((struct o30_float *)0xC16E0A0)->v) = u37;
                *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
                *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
                t38 = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
                t39 = 0x8;
                t40 = ((0x3FFFFFF & t1) | 0xE0000000);
                t41 = 0xC16E040;
                for (;;) {
                    if (t39 == 0) {
                        break;
                    }
                    t38 = (*(int *)((t41 + 0x0)));
                    t41 = (t41 + 0x4);
                    t39 = (t39 - 1);
                    *(unsigned int *)((t40 + 0x0)) = t38;
                    t40 = (t40 + 0x4);
                }
                t44 = (prefetch(((0x3FFFFFF & t1) | 0xE0000000)));
                t45 = 0xC16E0B0;
                t46 = 0x4;
                t47 = 0xC16E060;
                t48 = (((0x3FFFFFF & t1) | 0xE0000000) + 0x20);
                for (;;) {
                    if (t46 == 0) {
                        break;
                    }
                    t44 = t46;
                    if (t44 == 1) {
                        *(unsigned int *)((t48 + 0x0)) = 0xF0000000;
                    } else {
                        *(unsigned int *)((t48 + 0x0)) = 0xE0000000;
                    }
                    t50 = *(int *)((t47 + 0x0));
                    t47 = (t47 + 0x4);
                    t48 = (t48 + 0x4);
                    *(unsigned int *)((t48 + 0x0)) = t50;
                    t48 = (t48 + 0x4);
                    t51 = *(int *)((t47 + 0x0));
                    t47 = (t47 + 0x4);
                    *(unsigned int *)((t48 + 0x0)) = t51;
                    t48 = (t48 + 0x4);
                    t52 = *(int *)((t47 + 0x0));
                    t47 = (t47 + 0x4);
                    *(unsigned int *)((t48 + 0x0)) = t52;
                    t48 = (t48 + 0x4);
                    t53 = *(int *)((t47 + 0x0));
                    t47 = (t47 + 0x4);
                    *(unsigned int *)((t48 + 0x0)) = t53;
                    t48 = (t48 + 0x4);
                    t54 = *(int *)((t47 + 0x0));
                    t47 = (t47 + 0x4);
                    *(unsigned int *)((t48 + 0x0)) = t54;
                    t48 = (t48 + 0x4);
                    t55 = *(int *)((t45 + 0x0));
                    t45 = (t45 + 0x4);
                    *(unsigned int *)((t48 + 0x0)) = t55;
                    t48 = (t48 + 0x4);
                    t56 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t56 + 0x4);
                    *(unsigned int *)((t48 + 0x0)) = (*(int *)((((t56 + 0x4) - 4) + 0x0)));
                    t44 = (prefetch(t48));
                    t46 = (t46 - 1);
                    t48 = (t48 + 0x4);
                }
                t60 = *(int *)0xC1FEFBC;
                *(unsigned int *)(((t60 + 0x8) + 0x0)) = (((*(int *)(((t60 + 0x8) + 0x0))) & 0xFC000000) | (t48 & 0x3FFFFFF));
                t62 = 0x3FFFFFF;
            }
            t80 = t62;
        }
        return t80;
    }
    return t99;
}

int FUN_0c0441bc(void)
{
    int stk[5];
    register int t94;
    register int t96;
    register int t97;
    register int t0;
    register float u1;
    register int t108;
    register float u28;
    register int t107;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(0xC14C144); }
    t0 = *(int *)0xC2A4D98;
    u1 = (((struct o0_float *)0xC2A4900)->v);
    if (t0 == 0) {
        if (0.0f > u1) {
            (((struct o0_float *)0xC2A4900)->v) = (((((struct o0_float *)0xC2A4900)->v)) + 90.0f);
        } else {
            HomingPosX(0xC2A4900, 0.599999964f, 0.0f);
        }
    } else {
        if (t0 == 1) {
            if (u1 > 0.0f) {
                (((struct o0_float *)0xC2A4900)->v) = (((((struct o0_float *)0xC2A4900)->v)) - 60.0f);
            } else {
                HomingPosX(0xC2A4900, 0.599999964f, 0.0f);
            }
            if (0.0f > ((((struct o4_float *)0xC2A4900)->v))) {
                u28 = (1.0f + 1.0f);
                (((struct o4_float *)0xC2A4900)->v) = (((((struct o4_float *)0xC2A4900)->v)) + u28);
            } else {
                HomingPosX(0xC2A4904, 0.599999964f, 0.0f);
            }
        }
    }
    if ((*(int *)0xC2A4D98) == 2) {
        if (0.0f > ((((struct o0_float *)0xC2A4900)->v))) {
            (((struct o0_float *)0xC2A4900)->v) = (((((struct o0_float *)0xC2A4900)->v)) + 30.0f);
        } else {
            HomingPosX(0xC2A4900, 0.599999964f, 0.0f);
        }
        if (((((struct o4_float *)0xC2A4900)->v)) > 0.0f) {
            (((struct o4_float *)0xC2A4900)->v) = (((((struct o4_float *)0xC2A4900)->v)) - 1.0f);
        } else {
            (((struct o4_float *)0xC2A4900)->v) = 0.0f;
        }
    }
    if ((*(int *)((((((struct o18_int *)0xC2A4900)->v)) + 0x0))) == 3) {
        *(unsigned int *)(((int)stk + 4)) = 0xFFFFFFE8;
    }
    t94 = 0x0;
    for (;;) {
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        t96 = ((0x0 + t94) << 2);
        t97 = 0xFFFFFF80;
        for (;;) {
            (((struct o4_float *)0xC2A4890)->v) = (float)(int)((float)((((((t94 - 2) << 2) << 2) << 2) << 1) + 0x14E) + ((((struct o0_float *)0xC2A4900)->v)));
            (((struct o8_float *)0xC2A4890)->v) = (float)(((t97 - (*(int *)((((*(int *)((((((struct o18_int *)0xC2A4900)->v)) + 0x0))) << 2) + 0xC199D20)))) + (*(int *)(((int)stk + 4)))) + 0x118);
            (((struct o0_uint *)0xC2A4890)->v) = (*(int *)((t96 + (*(int *)((0xC199BC4 + ((*(int *)((((((struct o18_int *)0xC2A4900)->v)) + 0x0))) << 2)))))));
            (((struct o28_uint *)0xC2A4890)->v) = 0x0;
            t107 = nlSprPut(0xC2A4890);
            t108 = *(int *)(((int)stk + 0));
            t96 = (t96 + 0x10);
            *(unsigned int *)(((int)stk + 0)) = (t108 + 0x1);
            t97 = (t97 + 0x80);
            if ((int)(t108 + 0x1) >= (int)0x3) {
                break;
            }
        }
        t94 = (t94 + 0x1);
        if ((int)t94 >= (int)0x4) {
            break;
        }
    }
    return t107;
}

int FUN_0c02fe70(int a4, int a5)
{
    int stk[3];
    register float u25;
    register float u26;
    register float u28;
    register float u0;
    register float u39;
    register float u40;
    register float t51;
    register float t52;
    register float u55;
    register float u56;
    register float u4;
    register float u7;
    register float u30;
    register float u31;
    register float u34;
    register float u35;
    register float u38;
    register float u41;
    register float u44;
    register float u47;
    register float u50;
    register float u58;
    register float u61;

    u0 = (((struct o8_float *)0xC2895A8)->v);
    if (u0 == 0.0f) {
        u4 = (((struct o4_float *)(((short)((short)((((struct o0_int *)0xC2895A8)->v)) * (short)0x1C) + 0xC16E170)))->v);
        *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) + u4);
        u7 = (((struct o4_float *)(((short)((short)((((struct o4_int *)0xC2895A8)->v)) * (short)0x1C) + 0xC16E170)))->v);
        *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) - u7);
    } else {
        if (!(((((struct o10_float *)0xC2895A8)->v)) > u0)) {
            if (((((struct o14_float *)0xC2895A8)->v)) > u0) {
                *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) | ((int)0x1 << (int)((((struct o4_int *)0xC2895A8)->v))));
            }
            if (((((struct o18_float *)0xC2895A8)->v)) > ((((struct o8_float *)0xC2895A8)->v))) {
                *(unsigned int *)((a5 + 0x24)) = ((*(int *)((a5 + 0x24))) | ((int)0x1 << (int)((((struct o0_int *)0xC2895A8)->v))));
            }
        } else {
            nlSubVector3op(((int)stk + 0), a5, a4);
            nlUnitVector(((int)stk + 0));
            u25 = (((struct o8_float *)0xC2895A8)->v);
            u26 = (((struct o10_float *)0xC2895A8)->v);
            u28 = (((struct o1C_float *)0xC2895A8)->v);
            u30 = (u28 * (u26 - u25));
            u31 = ((*(float *)(((int)stk + 0))) * u30);
            *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) - u31);
            u34 = (u28 * (u26 - u25));
            u35 = (((((struct o4_float *)(((int)stk + 0)))->v)) * u34);
            (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) - u35);
            u38 = (u28 * (u26 - u25));
            u39 = (u28 * (u26 - u25));
            u40 = (u26 - u25);
            u41 = (((((struct o8_float *)(((int)stk + 0)))->v)) * u38);
            (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) - u41);
            u44 = ((*(float *)(((int)stk + 0))) * (u39 - u40));
            *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) - u44);
            u47 = (((((struct o4_float *)(((int)stk + 0)))->v)) * (u39 - u40));
            (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) - u47);
            u50 = (((((struct o8_float *)(((int)stk + 0)))->v)) * (u39 - u40));
            (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) - u50);
            t51 = nlInnerProduct(((int)stk + 0), (a4 + 0xC));
            t52 = nlInnerProduct(((int)stk + 0), (a5 + 0xC));
            if ((t51 - t52) > 0.0f) {
                u55 = (((struct oC_float *)(((short)((short)((((struct o0_int *)0xC2895A8)->v)) * (short)0x1C) + 0xC16E170)))->v);
                u56 = (((struct oC_float *)(((short)((short)((((struct o4_int *)0xC2895A8)->v)) * (short)0x1C) + 0xC16E170)))->v);
                u58 = ((t51 - t52) * (u55 + u56));
                nlGetAverageVector((a4 + 0xC), ((int)stk + 0), (a4 + 0xC), 1.0f, (-(((((struct o1C_float *)0xC2895A8)->v)) * u58)));
                u61 = ((t51 - t52) * (u55 + u56));
                nlGetAverageVector((a5 + 0xC), ((int)stk + 0), (a5 + 0xC), 1.0f, ((1.0f - ((((struct o1C_float *)0xC2895A8)->v))) * u61));
            }
            *(unsigned int *)((a4 + 0x20)) = ((*(int *)((a4 + 0x20))) | ((int)0x1 << (int)((((struct o4_int *)0xC2895A8)->v))));
            *(unsigned int *)((a5 + 0x20)) = ((*(int *)((a5 + 0x20))) | ((int)0x1 << (int)((((struct o0_int *)0xC2895A8)->v))));
        }
    }
    return 0x1;
}

int FUN_0c041656(int a4)
{
    int stk[1];
    register int t2;
    register int t0;
    register float u5;
    register int t4;
    register int t1;
    register int t3;
    register int t27;
    register float u6;
    register int t33;
    register int t36;
    register float u37;

    t0 = 0xC041774;
    t2 = a4;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 < (int)(*(int *)0xC1471D4)) {
            t2 = t3;
            t2 = (t2 << 2);
            t2 = (t2 + t3);
            t2 = (t2 << 2);
            t2 = (short)t2;
            *(unsigned int *)(((int)stk + 0)) = t2;
            t2 = (t2 + 0xC1986C0);
            t0 = 0xC041738;
            u6 = (nlLength(t2, 0xC22D790));
            u5 = (*(float *)((t0 + 0x0)));
            if (!(u5 > u6)) {
                u37 = u5;
            } else {
                t0 = (nlPushUnitMatrix());
                t4 = (*(int *)(((int)stk + 0)));
                t4 = (t4 + 0xC1986C0);
                t2 = t4;
                t0 = (nlTranslateV(t2));
                t0 = 0x10;
                u5 = (*(float *)((t4 + t0)));
                u5 = (u5 * 65536.0f);
                u5 = (u5 / 360.0f);
                u5 = (u5 + 0.5f);
                t2 = (int)u5;
                t2 = (t2 & 0xFFFF);
                t0 = (nlRotateAY(t2));
                t0 = 0xC;
                u5 = (*(float *)((t4 + t0)));
                u5 = (u5 * 65536.0f);
                u5 = (u5 / 360.0f);
                u5 = (u5 + 0.5f);
                t2 = (int)u5;
                t2 = (t2 & 0xFFFF);
                t0 = (nlRotateAX(t2));
                t0 = 0xC041788;
                t4 = t3;
                u5 = (*(float *)((t0 + 0x0)));
                t4 = (t4 << 2);
                if (u6 > u5) {
                    t2 = 0xC3C3B48;
                    t0 = (nlObjPutUseViewMatrix(t2));
                    t0 = t4;
                    t0 = (*(int *)((0xC2A3FC4 + t0)));
                    if (t0 == 1) {
                        t2 = 0xC3C7380;
                        t0 = (nlObjPutUseViewMatrix(t2));
                    }
                } else {
                    t2 = 0xC3C7730;
                    t0 = (nlObjPutUseViewMatrix(t2));
                    t0 = t4;
                    t0 = (*(int *)((0xC2A3FC4 + t0)));
                    if (t0 == 1) {
                        t2 = 0xC3CE900;
                        t0 = (nlObjPutUseViewMatrix(t2));
                    }
                }
                t2 = 0x1;
                t0 = (nlPopMatrix(t2));
                t2 = t4;
                t2 = (t2 + 0xC2A3F4C);
                t27 = *(int *)((t2 + 0x0));
                t1 = (t27 + 0x1);
                *(unsigned int *)((t2 + 0x0)) = (t27 + 0x1);
                if ((int)t1 > (int)0x32) {
                    t2 = t4;
                    t2 = (t2 + 0xC2A3FC4);
                    t1 = (*(int *)((t2 + 0x0)));
                    t1 = (t1 + 0x1);
                    t0 = 0x2;
                    t0 = ((int)((int)t1 % (int)t0));
                    *(unsigned int *)((t2 + 0x0)) = t0;
                    t0 = t4;
                    *(unsigned int *)((0xC2A3F4C + t0)) = 0x0;
                } else {
                    t33 = t1;
                }
                t36 = t2;
            }
            u5 = u37;
            t1 = t33;
            t3 = (t3 + 0x1);
            t2 = t36;
            continue;
        }
        break;
    }
    return t0;
}

int FUN_0c05c640(int a4, int a5)
{
    int stk[19];
    register float u21;
    register int t48;
    register int t11;
    register int t34;
    register float u51;
    register int t62;
    register int t64;
    register float u24;
    register float u25;
    register int t1;
    int t2;
    register int t77;

    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 0) + 0x10)) = *(struct mv15 *)(0xC158CD0); }
    if (((*(int *)0xC22D7B0) != 0) && ((t1 = *(int *)0xC22D7B0, t1 != 9) && (t2 = *(int *)0xC22D7B0, t2 != 10))) {
        return t2;
    } else {
        t11 = *(int *)((((((struct o194_int *)(((((struct o144_int *)(a4))->v))))->v)) + 0x0));
        t77 = t11;
        if (t11 == -1) {
        } else {
            nlPushUnitMatrix();
            nlTranslateV((a4 + 0x4));
            nlTranslate(0.0f, ((((struct o178_float *)(((((struct o144_int *)(a4))->v))))->v)), 0.0f);
            nlRotateAY((unsigned short)((((struct o17C_short *)(((((struct o144_int *)(a4))->v))))->v)));
            u21 = (((struct o190_float *)(((((struct o144_int *)(a4))->v))))->v);
            u24 = (((struct o4_float *)(((signed char)((((int)(u21 * 4.0f) << 1) + (int)(u21 * 4.0f)) << 2) + (((int)stk + 0) + 0x10))))->v);
            u25 = *(float *)((((signed char)((((int)(u21 * 4.0f) << 1) + (int)(u21 * 4.0f)) << 2) + (((int)stk + 0) + 0x10)) + 0x0));
            nlObjPutSetFadeColor(u25, u24, ((((struct o8_float *)(((signed char)((((int)(u21 * 4.0f) << 1) + (int)(u21 * 4.0f)) << 2) + (((int)stk + 0) + 0x10))))->v)));
            if ((*(int *)0xC22C7B8) != 0) {
                nlScale(0.5f, 0.5f, 0.5f);
            }
            t34 = 0xC16C6A0;
            if ((*(int *)(((int)stk + 0))) == 0) {
                t34 = 0xC16D1A0;
            }
            nlObjPutUseViewMatrix(t34);
            nlMultiViewMatrix();
            nlGetTranslate((((int)stk + 0) + 0x4));
            nlUnitMatrix();
            nlTranslateV((((int)stk + 0) + 0x4));
            if ((*(int *)0xC22C7B8) != 0) {
                nlScale(0.5f, 0.5f, 0.5f);
            }
            nlObjPut(0xC16CDC0);
            t48 = (((struct o144_int *)(a4))->v);
            (((struct o178_float *)(t48))->v) = (((((struct o178_float *)(t48))->v)) + ((((struct o174_float *)(t48))->v)));
            u51 = (((struct o0_float *)0xC05C884)->v);
            if (u51 > ((((struct o178_float *)(((((struct o144_int *)(a4))->v))))->v))) {
                (((struct o178_float *)(((((struct o144_int *)(a4))->v))))->v) = u51;
                (((struct o174_float *)(((((struct o144_int *)(a4))->v))))->v) = ((((struct o4_float *)0xC05C884)->v));
            }
            t62 = (((struct o144_int *)(a4))->v);
            (((struct o174_float *)(t62))->v) = (((((struct o174_float *)(t62))->v)) - 0.0249999985f);
            t64 = (((struct o144_int *)(a4))->v);
            (((struct o17C_ushort *)(t64))->v) = (((((struct o17C_short *)(t64))->v)) + 0x100);
            ResetFadeColor();
            return (nlPopMatrix(0x1));
        }
    }
    return t77;
}

int FUN_0c059058(int a4, int a5)
{
    int stk[22];
    register int t25;
    register int t4;
    register int t3;
    register float t9;
    register float t16;
    register int t43;

    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x48)) = *(struct mv4 *)(0xC158B54); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x38)) = *(struct mv4 *)(0xC158B64); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x28)) = *(struct mv4 *)(0xC158B74); }
    *(unsigned int *)(((int)stk + 36)) = ((((struct o0_int *)0xC158B84)->v));
    *(unsigned int *)(((int)stk + 32)) = ((((struct o4_int *)0xC158B84)->v));
    *(unsigned int *)(((int)stk + 28)) = ((((struct o8_int *)0xC158B84)->v));
    t3 = nlRand();
    t4 = *(int *)(((int)stk + 0));
    if (t4 != 0) {
        
        return t4;
    } else {
        nlSubVector3op((((int)stk + 0) + 0x10), (a4 + 0x4), 0xC22C7D8);
        *(float *)(((int)stk + 20)) = 0.0f;
        nlUnitVector((((int)stk + 0) + 0x10));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)(0xC2A7508); }
        *(float *)(((int)stk + 8)) = 0.0f;
        nlUnitVector((((int)stk + 0) + 0x4));
        t9 = nlInnerProduct((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
        if (t9 > 0.0f) {
            (((struct o14B_uchar *)(a4))->v) = ((*(signed char *)(((0x14B + a4) + 0x0))) & 0xFB);
        } else {
            (((struct o14B_uchar *)(a4))->v) = ((*(signed char *)(((0x14B + a4) + 0x0))) | 0x4);
        }
        t16 = nlLength(0xC22C7D8, (a4 + 0x4));
        if (75.0f > t16) {
            if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                (((struct o110_uint *)(a4))->v) = (*(int *)(((int)stk + 36)));
            } else {
                (((struct o110_uint *)(a4))->v) = (*(int *)(((int)stk + 32)));
            }
            (((struct o114_float *)(a4))->v) = (*(float *)(((int)stk + 28)));
        } else {
            t25 = (int)((unsigned int)t3 % (unsigned int)0x4);
            if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                (((struct o110_uint *)(a4))->v) = (*(int *)((((((int)stk + 0) + 0x48) + (t25 << 2)) + 0x0)));
            } else {
                (((struct o110_uint *)(a4))->v) = (*(int *)((((((int)stk + 0) + 0x38) + (t25 << 2)) + 0x0)));
            }
            (((struct o114_float *)(a4))->v) = (*(float *)((((t25 << 2) + (((int)stk + 0) + 0x28)) + 0x0)));
        }
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
        (((struct o108_float *)(a4))->v) = 0.0f;
        (((struct o10C_float *)(a4))->v) = 10.0f;
        (((struct o149_uchar *)(a4))->v) = (((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9) | 0x4);
        (((struct o124_uint *)(a4))->v) = 0xC158368;
        (((struct o128_uint *)(a4))->v) = 0xC158370;
        return (Chat_DamnIt(a4));
    }
    return t43;
}

int Result_Money_Put(void)
{
    register int t1;
    int t10;
    register int t24;
    int t25;

    nlObjPutSetFadeColor(0.0f, 0.0f, 0.0f);
    t1 = (((struct o24_int *)0xC2A71C4)->v);
    if ((int)t1 <= (int)0x58) {
    } else {
        if (t1 == 89) {
            Sound_Request(0x4A9, 0x0);
            (((struct o0_uint *)0xC19A3C0)->v) = (((((struct o0_int *)0xC19A3C0)->v)) + 0x1);
        }
        if ((((((struct o0_int *)0xC2A728C)->v)) == 1) && (t10 = (((struct o24_int *)0xC2A728C)->v), t10 == 0)) {
            Sound_Request(0x104A9, 0x0);
            (((struct o4_uint *)0xC19A3C0)->v) = (((((struct o4_int *)0xC19A3C0)->v)) + 0x1);
            (((struct o24_uint *)0xC2A728C)->v) = 0x1;
        }
        (((struct o0_uint *)0xC2A72F0)->v) = 0x10;
        (((struct o34_uint *)0xC2A72F0)->v) = 0x200A;
        (((struct o4_float *)0xC2A72F0)->v) = 80.0f;
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o10_int *)0xC2A728C)->v)) + 0xD8);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o20_float *)0xC2A728C)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o20_float *)0xC2A728C)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        nlSprPut(0xC2A72F0);
        FUN_0c04b9a4();
        (((struct o34_uint *)0xC2A72F0)->v) = 0x200A;
        if ((((((struct o8_int *)0xC2A7204)->v)) == 0) && ((t24 = (((struct o4_int *)0xC2A7204)->v), t24 == 0) && (t25 = (((struct o0_int *)0xC2A7204)->v), t25 == 0))) {
        } else {
            (((struct o0_uint *)0xC2A72F0)->v) = 0xF;
            (((struct o4_float *)0xC2A72F0)->v) = 214.0f;
            (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o10_int *)0xC2A728C)->v)) + 0xEA);
            (((struct o10_float *)0xC2A72F0)->v) = (((((struct o20_float *)0xC2A728C)->v)) + 1.0f);
            (((struct o14_float *)0xC2A72F0)->v) = (((((struct o20_float *)0xC2A728C)->v)) + 1.0f);
            (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
            (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
            (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
            nlSprPut(0xC2A72F0);
        }
        (((struct o0_uint *)0xC2A72F0)->v) = 0x11;
        (((struct o4_float *)0xC2A72F0)->v) = 332.0f;
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o10_int *)0xC2A728C)->v)) + 0xEA);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o20_float *)0xC2A728C)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o20_float *)0xC2A728C)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        nlSprPut(0xC2A72F0);
        (((struct o0_uint *)0xC2A71C4)->v) = (((((struct o0_int *)0xC2A71C4)->v)) + 0x1);
    }
    return nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
}

int Result_Awesome_Put(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0xC04C358;
    t1 = 0x0;
    for (;;) {
        if ((int)((((struct o18_int *)0xC2A729C)->v)) > (int)(((t1 << 2) << 1) - t1)) {
            if ((int)((((struct o18_int *)0xC2A729C)->v)) < (int)0x31) {
                t0 = 0x7;
                t0 = ((int)((int)((((struct o18_int *)0xC2A729C)->v)) % (int)t0));
                if (t0 == 0) {
                    t0 = (Sound_Request(0xE00A9, 0x0));
                    (((struct o2C_uint *)0xC2A729C)->v) = (((((struct o2C_int *)0xC2A729C)->v)) + 0x1);
                    (((struct oC_uint *)0xC2A729C)->v) = 0x1;
                    (((struct o8_ushort *)0xC2A729C)->v) = 0x0;
                    (((struct o4_float *)0xC2A729C)->v) = 0.5f;
                    (((struct o10_float *)0xC2A729C)->v) = 0.0f;
                }
            }
            t0 = 0xC19A5EC;
            (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((t1 << 2) + t0)));
            if ((int)t1 > (int)0x3) {
                t0 = 0x4;
                *(float *)((0xC2A72F0 + t0)) = (float)(((((((t1 - 2) << 2) << 2) << 1) - (((t1 - 3) << 1) + (t1 - 3))) + (t1 << 1)) + 0x8E);
            } else {
                t0 = t1;
                t2 = 0x9C;
                if (t0 == 3) {
                    t2 = 0x92;
                }
                t0 = 0x4;
                *(float *)((0xC2A72F0 + t0)) = (float)((((((t1 - 2) << 2) << 2) << 1) + (t1 << 1)) + t2);
            }
            t0 = 0x8;
            (((struct o34_uint *)0xC2A72F0)->v) = 0x200A;
            *(float *)((0xC2A72F0 + t0)) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x18C);
            t0 = 0xC;
            *(float *)((0xC2A72F0 + t0)) = 0.149999991f;
            t0 = 0x10;
            *(float *)((0xC2A72F0 + t0)) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            t0 = 0x14;
            *(float *)((0xC2A72F0 + t0)) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            t0 = 0x1C;
            *(float *)((0xC2A72F0 + t0)) = 0.0f;
            t0 = 0x24;
            *(float *)((0xC2A72F0 + t0)) = 1.0f;
            (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
            t0 = (nlSprPut(0xC2A72F0));
        }
        t1 = (t1 + 0x1);
        if ((int)t1 < (int)0x7) continue;
        break;
    }
    t0 = (((struct o18_int *)0xC2A729C)->v);
    if ((int)t0 >= (int)0x31) {
        if (t0 == 49) {
            (((struct o30_uint *)0xC2A729C)->v) = (((((struct o30_int *)0xC2A729C)->v)) + 0x1);
            Sound_Request(0x1500A9, 0x0);
            (((struct oC_uint *)0xC2A729C)->v) = 0x1;
            (((struct o8_ushort *)0xC2A729C)->v) = 0x0;
            (((struct o4_float *)0xC2A729C)->v) = 0.5f;
            (((struct o10_float *)0xC2A729C)->v) = 0.0f;
        }
        Result_Class_Shadow_Put();
    }
    (((struct oC_float *)0xC2A72F0)->v) = (*(float *)0xC04C4F0);
    (((struct o18_uint *)0xC2A729C)->v) = (((((struct o18_int *)0xC2A729C)->v)) + 0x1);
    return 0xC;
}
