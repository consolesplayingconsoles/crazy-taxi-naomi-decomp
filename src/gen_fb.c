/* Straight-line functions with calls and guards (batch gen_fb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_short { char p[0x1C]; short v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c029f52(int);
int MotionBlurOn(void);
int FUN_0c034c06(void);
int FUN_0c03bc60(void);
int FUN_0c03bdac(int, int, int);
int FUN_0c03bdfe(int, int);
int FUN_0c03d2ec(int, int);
int FUN_0c03d326(int, int, int, int);
int FUN_0c03d58a(int);
int FUN_0c03d8fe(int);
int goiToolLight(int);
int FUN_0c03dcc0(int);
int FUN_0c03e0b8(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c03ee72(void);
int FUN_0c03efe6(int);
int FUN_0c03f008(int);
int FUN_0c03fd98(void);
int FUN_0c0553a2(int);
int nlObjPutUseViewMatrix(int);
int SetMotionBlurStrength(float);
int dbg_set_cursor_cell(int, int);
int fcvSolveIK(int, int, int, int, int, int, int, int);
int getGoiToolSelect(int);
int nlCalcPoint(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlGetPushedMatrix(int);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlUnitVector(int);
int vsklRotate(int, int);
int FUN_0c055fb8(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int FcvPlayBuffer(int a4, int a5);
int FUN_0c03bf08(int a4);

int FUN_0c055fb8(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[7];
    register int t2;
    register int t4;
    register int t0;
    register int t6;
    register int t10;

    t0 = *(int *)(((a8 << 2) + 0xC19B490));
    t2 = (int)((unsigned int)a5 % (unsigned int)((*(int *)((a4 + 0x0))) - 1));
    t4 = (int)((unsigned int)a7 % (unsigned int)((*(int *)((a6 + 0x0))) - 1));
    t6 = *(int *)((a4 + 0x8));
    t10 = *(int *)((a6 + 0x8));
    nlPushMatrix(0x0);
    nlGetAverageVector((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6), (((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    if (a9 == 0) {
        nlTranslateV((((int)stk + 0) + 0x10));
    } else {
        nlTranslate(0.0f, (*(float *)(((int)stk + 20))), 0.0f);
    }
    nlGetAverageVector(((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC), ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlGetAverageVector(((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0x18), ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0x18), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    nlPushMatrix(0x0);
    nlGetAverageVector((0xC0 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xC0 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0xCC + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xCC + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x20);
    if ((*(int *)(((t0 + 0x20) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x20) + 0x0))));
    }
    switch (a8) {
    case 1:
        nlObjPutUseViewMatrix(0xD09E758);
        break;
    case 3:
        nlObjPutUseViewMatrix(0xCFCCD00);
        break;
    case 12:
        nlObjPutUseViewMatrix(0xD0D7F30);
        break;
    case 17:
        nlObjPutUseViewMatrix(0xCFD9DB0);
        break;
    case 18:
        nlObjPutUseViewMatrix(0xCFDBB50);
        break;
    case 19:
        nlObjPutUseViewMatrix(0xCFDDA20);
        break;
    case 20:
        nlObjPutUseViewMatrix(0xCFDF950);
        break;
    case 21:
        nlObjPutUseViewMatrix(0xCFE1BC8);
        break;
    case 23:
        nlObjPutUseViewMatrix(0xCFE8740);
        break;
    case 29:
        nlObjPutUseViewMatrix(0xD00A768);
        break;
    case 34:
        nlObjPutUseViewMatrix(0xD025678);
        break;
    case 37:
        nlObjPutUseViewMatrix(0xD039C48);
        break;
    case 53:
        nlObjPutUseViewMatrix(0xD093A20);
        break;
    case 54:
        nlObjPutUseViewMatrix(0xD00A768);
        break;
    case 59:
        nlObjPutUseViewMatrix(0xD0A5D90);
        break;
    case 61:
        nlObjPutUseViewMatrix(0xCFD20D0);
        break;
    }
    nlPushMatrix(0x0);
    nlTranslate(4.4849f, 0.0f, 0.0f);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x18), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x18), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x24), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x24), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x4);
    if ((*(int *)(((t0 + 0x4) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x4) + 0x0))));
    }
    if ((unsigned int)(a8 - 1) < (unsigned int)0x3E) {
        switch (((a8 - 1) << 1)) {
            case 0:
            {
                nlObjPutUseViewMatrix(0xD09AAC0);
                nlObjPutUseViewMatrix(0xD09AE80);
                nlObjPutUseViewMatrix(0xD09B330);
            }
                break;
            case 2:
            {
                nlObjPutUseViewMatrix(0xD0AA528);
                nlObjPutUseViewMatrix(0xD0AA308);
                nlObjPutUseViewMatrix(0xD0AAC00);
            }
                break;
            case 4:
            {
                nlObjPutUseViewMatrix(0xCFC9EB0);
                nlObjPutUseViewMatrix(0xCFCA178);
            }
                break;
            case 6:
            {
                nlObjPutUseViewMatrix(0xD0BBFF0);
            }
                break;
            case 8:
            case 10:
            case 12:
            case 14:
            case 16:
            case 18:
            case 22:
            case 34:
            case 46:
            case 48:
            case 50:
            case 54:
            case 56:
            case 60:
            case 62:
            case 64:
            case 70:
            case 72:
            case 74:
            case 82:
            case 88:
            case 96:
            case 104:
            {
            }
                break;
            case 20:
            {
                nlObjPutUseViewMatrix(0xD0D58B8);
            }
                break;
            case 24:
            {
                nlObjPutUseViewMatrix(0xD0D9230);
            }
                break;
            case 26:
            {
                nlObjPutUseViewMatrix(0xD0DAB30);
                nlObjPutUseViewMatrix(0xD0DAF18);
            }
                break;
            case 28:
            {
                nlObjPutUseViewMatrix(0xD0DD820);
                nlObjPutUseViewMatrix(0xD0DDC08);
            }
                break;
            case 30:
            {
                nlObjPutUseViewMatrix(0xD0E05E0);
            }
                break;
            case 32:
            {
                nlObjPutUseViewMatrix(0xCFD8F30);
            }
                break;
            case 36:
            {
                nlObjPutUseViewMatrix(0xCFDCBA0);
            }
                break;
            case 38:
            {
                nlObjPutUseViewMatrix(0xCFDEA70);
            }
                break;
            case 40:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 42:
            {
                nlObjPutUseViewMatrix(0xCFE2EA0);
            }
                break;
            case 44:
            {
                nlObjPutUseViewMatrix(0xCFE61E0);
            }
                break;
            case 52:
            {
                nlObjPutUseViewMatrix(0xCFFCCC0);
                nlObjPutUseViewMatrix(0xCFFCEA8);
                nlObjPutUseViewMatrix(0xCFFD0A8);
            }
                break;
            case 58:
            {
                nlObjPutUseViewMatrix(0xD00DD60);
                nlObjPutUseViewMatrix(0xD00DF50);
            }
                break;
            case 66:
            {
                nlObjPutUseViewMatrix(0xD023738);
            }
                break;
            case 68:
            {
                nlObjPutUseViewMatrix(0xD02D878);
            }
                break;
            case 76:
            {
                nlObjPutUseViewMatrix(0xD042970);
            }
                break;
            case 78:
            {
                nlObjPutUseViewMatrix(0xD0488F0);
                nlObjPutUseViewMatrix(0xD048B90);
            }
                break;
            case 80:
            {
                nlObjPutUseViewMatrix(0xD04E458);
            }
                break;
            case 84:
            {
                nlObjPutUseViewMatrix(0xD059C68);
            }
                break;
            case 86:
            {
                nlObjPutUseViewMatrix(0xD05F090);
            }
                break;
            case 90:
            {
                nlObjPutUseViewMatrix(0xD06A478);
            }
                break;
            case 92:
            {
                nlObjPutUseViewMatrix(0xD06FC30);
            }
                break;
            case 94:
            {
                nlObjPutUseViewMatrix(0xD075750);
            }
                break;
            case 98:
            {
                nlObjPutUseViewMatrix(0xD080AE8);
            }
                break;
            case 100:
            {
                nlObjPutUseViewMatrix(0xD0860E8);
            }
                break;
            case 102:
            {
                nlObjPutUseViewMatrix(0xD08BE40);
            }
                break;
            case 106:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 108:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 110:
            {
                nlObjPutUseViewMatrix(0xD059C68);
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 112:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 114:
            {
                nlObjPutUseViewMatrix(0xD08BE40);
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 116:
            {
                nlObjPutUseViewMatrix(0xD0A0610);
                nlObjPutUseViewMatrix(0xD0A09D0);
                nlObjPutUseViewMatrix(0xD0A0E80);
            }
                break;
            case 118:
            {
                nlObjPutUseViewMatrix(0xD0B0F08);
                nlObjPutUseViewMatrix(0xD0B0CE8);
                nlObjPutUseViewMatrix(0xD0B0B68);
            }
                break;
            case 120:
            {
                nlObjPutUseViewMatrix(0xCFCE198);
                nlObjPutUseViewMatrix(0xCFCE460);
            }
                break;
            default:
            {
                nlObjPutUseViewMatrix(0xD0C2838);
            }
                break;
        }
    }
    if (((((struct o4_int *)0xC1A9AF0)->v)) != 0) {
        nlCalcPoint(0xC158178, 0xC1A9AFC);
    }
    nlGetPushedMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, -1.78759992f);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x60), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x60), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x6C), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x6C), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x10);
    if ((*(int *)(((t0 + 0x10) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x10) + 0x0))));
    }
    switch (a8) {
    case 1:
        nlObjPutUseViewMatrix(0xD09CAB8);
        break;
    case 2:
        nlObjPutUseViewMatrix(0xD0AC4A0);
        break;
    case 4:
        nlObjPutUseViewMatrix(0xD0BDB48);
        break;
    case 25:
        nlObjPutUseViewMatrix(0xCFF23A0);
        break;
    case 32:
        nlObjPutUseViewMatrix(0xD019418);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD0549D0);
        break;
    case 59:
        nlObjPutUseViewMatrix(0xD0A36E0);
        break;
    case 60:
        nlObjPutUseViewMatrix(0xD0B4538);
        break;
    case 62:
        nlObjPutUseViewMatrix(0xD0C5118);
        break;
    }
    nlTranslate(2.5079999f, 0.0f, 0.0f);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x48), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x48), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x54), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x54), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0xC);
    if ((*(int *)(((t0 + 0xC) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0xC) + 0x0))));
    }
    switch (a8) {
    case 4:
        nlObjPutUseViewMatrix(0xD0BD5E0);
        break;
    case 5:
        nlObjPutUseViewMatrix(0xD0CBB88);
        break;
    case 62:
        nlObjPutUseViewMatrix(0xD0C4040);
        break;
    }
    nlTranslate(2.5144999f, 0.0f, 0.0f);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x30), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x30), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x3C), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x3C), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x8);
    if ((*(int *)(((t0 + 0x8) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x8) + 0x0))));
    }
    if (((((struct o0_int *)0xC1A9AF0)->v)) != 0) {
        if (a8 != 33) {
            if (a8 != 36) {
            } else {
                nlObjPutUseViewMatrix(0xD0351A0);
            }
        } else {
            nlObjPutUseViewMatrix(0xD0214F8);
        }
    }
    nlGetPushedMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, 1.78759992f);
    nlGetAverageVector((0xA8 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xA8 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0xB4 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xB4 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x1C);
    if ((*(int *)(((t0 + 0x1C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x1C) + 0x0))));
    }
    switch (a8) {
    case 1:
        nlObjPutUseViewMatrix(0xD09E290);
        break;
    case 2:
        nlObjPutUseViewMatrix(0xD0ADEB8);
        break;
    case 4:
        nlObjPutUseViewMatrix(0xD0BF498);
        break;
    case 25:
        nlObjPutUseViewMatrix(0xCFF2940);
        break;
    case 32:
        nlObjPutUseViewMatrix(0xD019940);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD054F30);
        break;
    case 59:
        nlObjPutUseViewMatrix(0xD0A52B8);
        break;
    case 60:
        nlObjPutUseViewMatrix(0xD0B6938);
        break;
    case 62:
        nlObjPutUseViewMatrix(0xD0C7188);
        break;
    }
    nlTranslate(2.5079999f, 0.0f, 0.0f);
    nlGetAverageVector((0x90 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x90 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0x9C + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x9C + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x18);
    if ((*(int *)(((t0 + 0x18) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x18) + 0x0))));
    }
    nlTranslate(2.5144999f, 0.0f, 0.0f);
    nlGetAverageVector((((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC) + 0x78), (((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC) + 0x78), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0x84 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x84 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x14);
    if ((*(int *)(((t0 + 0x14) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x14) + 0x0))));
    }
    if ((((((struct o0_int *)0xC1A9AF0)->v)) != 0) && (a8 == 35)) {
        nlObjPutUseViewMatrix(0xD031B08);
    }
    nlPopMatrix(0x2);
    nlPushMatrix(0x0);
    nlGetAverageVector((0x168 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x168 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0x174 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x174 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x3C);
    if ((*(int *)(((t0 + 0x3C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x3C) + 0x0))));
    }
    switch (a8) {
    case 2:
        nlObjPutUseViewMatrix(0xD0AFCB8);
        break;
    case 3:
        nlObjPutUseViewMatrix(0xCFCB9C0);
        break;
    case 14:
        nlObjPutUseViewMatrix(0xD0DD2F0);
        break;
    case 15:
        nlObjPutUseViewMatrix(0xD0DFFE0);
        break;
    case 29:
        nlObjPutUseViewMatrix(0xD0091D8);
        break;
    case 31:
        nlObjPutUseViewMatrix(0xD013FE8);
        break;
    case 35:
        nlObjPutUseViewMatrix(0xD02F0D0);
        break;
    case 37:
        nlObjPutUseViewMatrix(0xD038688);
        break;
    case 39:
        nlObjPutUseViewMatrix(0xD043CB8);
        break;
    case 44:
        nlObjPutUseViewMatrix(0xD0600E0);
        break;
    case 45:
        nlObjPutUseViewMatrix(0xD065BA8);
        break;
    case 46:
        nlObjPutUseViewMatrix(0xD06B4C8);
        break;
    case 51:
        nlObjPutUseViewMatrix(0xD0875C0);
        break;
    case 54:
        nlObjPutUseViewMatrix(0xD0091D8);
        break;
    case 55:
        nlObjPutUseViewMatrix(0xD013FE8);
        break;
    case 60:
        nlObjPutUseViewMatrix(0xD0BACE0);
        break;
    case 61:
        nlObjPutUseViewMatrix(0xCFD0AB8);
        break;
    }
    if (((((struct o8_int *)0xC1A9AF0)->v)) != 0) {
        nlCalcPoint(0xC158178, 0xC1A9B08);
    }
    nlPushMatrix(0x0);
    nlTranslate(1.1602999f, 0.148599997f, -1.17639995f);
    nlGetAverageVector((0x108 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x108 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0x114 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x114 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x2C);
    if ((*(int *)(((t0 + 0x2C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x2C) + 0x0))));
    }
    switch (a8) {
    case 25:
        nlObjPutUseViewMatrix(0xCFF35D8);
        break;
    case 35:
        nlObjPutUseViewMatrix(0xD02F590);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD055918);
        break;
    case 44:
        nlObjPutUseViewMatrix(0xD0606E0);
        break;
    }
    nlTranslate(4.05099964f, 0.0f, 0.0f);
    nlGetAverageVector((0xF0 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xF0 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0xFC + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xFC + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x28);
    if ((*(int *)(((t0 + 0x28) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x28) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    nlGetAverageVector((0xD8 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xD8 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0xE4 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0xE4 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x24);
    if ((*(int *)(((t0 + 0x24) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x24) + 0x0))));
    }
    nlGetPushedMatrix(0x0);
    nlTranslate(1.1602999f, 0.148599997f, 1.17639995f);
    nlGetAverageVector((0x150 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x150 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0x15C + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x15C + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x38);
    if ((*(int *)(((t0 + 0x38) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x38) + 0x0))));
    }
    switch (a8) {
    case 25:
        nlObjPutUseViewMatrix(0xCFF3A60);
        break;
    case 35:
        nlObjPutUseViewMatrix(0xD02FA00);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD055E40);
        break;
    case 44:
        nlObjPutUseViewMatrix(0xD060BA0);
        break;
    }
    nlTranslate(4.05099964f, 0.0f, 0.0f);
    nlGetAverageVector((0x138 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x138 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0x144 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x144 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x34);
    if ((*(int *)(((t0 + 0x34) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x34) + 0x0))));
    }
    nlTranslate((*(float *)0xC056DEC), 0.0f, 0.0f);
    nlGetAverageVector((0x120 + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x120 + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x10), (1.0f - f4), f4);
    nlGetAverageVector((0x12C + ((((((((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1)) << 1) + (((((t2 + 0x1) << 2) << 2) << 1) + (t2 + 0x1))) << 2) + t6) + 0xC)), (0x12C + ((((((((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1)) << 1) + (((((t4 + 0x1) << 2) << 2) << 1) + (t4 + 0x1))) << 2) + t10) + 0xC)), (((int)stk + 0) + 0x4), (1.0f - f4), f4);
    nlUnitVector((((int)stk + 0) + 0x10));
    nlUnitVector((((int)stk + 0) + 0x4));
    vsklRotate((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    if ((*(int *)(((t0 + 0x30) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x30) + 0x0))));
    }
    return (nlPopMatrix(0x3));
}

int FcvPlayBuffer(int a4, int a5)
{
    int stk[19];
    register int t0;

    t0 = *(int *)(((a5 << 2) + 0xC19B490));
    nlPushMatrix(0x0);
    nlPushMatrix(0x0);
    nlTranslateV((a4 + 0xC));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x3C));
    nlGetPushedMatrix(0x0);
    nlTranslateV((a4 + 0x18));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x30));
    nlGetPushedMatrix(0x0);
    nlTranslateV((a4 + 0x24));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x24));
    nlGetPushedMatrix(0x0);
    nlTranslateV((a4 + 0x30));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x18));
    nlPopMatrix(0x1);
    nlTranslateV(a4);
    FUN_0c0553a2((a4 + 0x3C));
    nlRotateAY(0x4000);
    nlPushMatrix(0x0);
    FUN_0c0553a2((a4 + 0x48));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x20);
    if ((*(int *)(((t0 + 0x20) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x20) + 0x0))));
    }
    switch (a5) {
    case 1:
        nlObjPutUseViewMatrix(0xD09E758);
        break;
    case 3:
        nlObjPutUseViewMatrix(0xCFCCD00);
        break;
    case 12:
        nlObjPutUseViewMatrix(0xD0D7F30);
        break;
    case 17:
        nlObjPutUseViewMatrix(0xCFD9DB0);
        break;
    case 18:
        nlObjPutUseViewMatrix(0xCFDBB50);
        break;
    case 19:
        nlObjPutUseViewMatrix(0xCFDDA20);
        break;
    case 20:
        nlObjPutUseViewMatrix(0xCFDF950);
        break;
    case 21:
        nlObjPutUseViewMatrix(0xCFE1BC8);
        break;
    case 23:
        nlObjPutUseViewMatrix(0xCFE8740);
        break;
    case 29:
        nlObjPutUseViewMatrix(0xD00A768);
        break;
    case 34:
        nlObjPutUseViewMatrix(0xD025678);
        break;
    case 37:
        nlObjPutUseViewMatrix(0xD039C48);
        break;
    case 53:
        nlObjPutUseViewMatrix(0xD093A20);
        break;
    case 54:
        nlObjPutUseViewMatrix(0xD00A768);
        break;
    case 59:
        nlObjPutUseViewMatrix(0xD0A5D90);
        break;
    case 61:
        nlObjPutUseViewMatrix(0xCFD20D0);
        break;
    }
    nlPushMatrix(0x0);
    nlRotateAZ(0xFFFFC000);
    nlTranslate(0.0f, 4.4849f, 0.0f);
    FUN_0c0553a2((a4 + 0x54));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x4);
    if ((*(int *)(((t0 + 0x4) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x4) + 0x0))));
    }
    if ((unsigned int)(a5 - 1) < (unsigned int)0x3E) {
        switch (((a5 - 1) << 1)) {
            case 0:
            {
                nlObjPutUseViewMatrix(0xD09AAC0);
                nlObjPutUseViewMatrix(0xD09AE80);
                nlObjPutUseViewMatrix(0xD09B330);
            }
                break;
            case 2:
            {
                nlObjPutUseViewMatrix(0xD0AA528);
                nlObjPutUseViewMatrix(0xD0AA308);
                nlObjPutUseViewMatrix(0xD0AAC00);
            }
                break;
            case 4:
            {
                nlObjPutUseViewMatrix(0xCFC9EB0);
                nlObjPutUseViewMatrix(0xCFCA178);
            }
                break;
            case 6:
            {
                nlObjPutUseViewMatrix(0xD0BBFF0);
            }
                break;
            case 8:
            case 10:
            case 12:
            case 14:
            case 16:
            case 18:
            case 22:
            case 34:
            case 46:
            case 48:
            case 50:
            case 54:
            case 56:
            case 60:
            case 62:
            case 64:
            case 70:
            case 72:
            case 74:
            case 82:
            case 88:
            case 96:
            case 104:
            {
            }
                break;
            case 20:
            {
                nlObjPutUseViewMatrix(0xD0D58B8);
            }
                break;
            case 24:
            {
                nlObjPutUseViewMatrix(0xD0D9230);
            }
                break;
            case 26:
            {
                nlObjPutUseViewMatrix(0xD0DAB30);
                nlObjPutUseViewMatrix(0xD0DAF18);
            }
                break;
            case 28:
            {
                nlObjPutUseViewMatrix(0xD0DD820);
                nlObjPutUseViewMatrix(0xD0DDC08);
            }
                break;
            case 30:
            {
                nlObjPutUseViewMatrix(0xD0E05E0);
            }
                break;
            case 32:
            {
                nlObjPutUseViewMatrix(0xCFD8F30);
            }
                break;
            case 36:
            {
                nlObjPutUseViewMatrix(0xCFDCBA0);
            }
                break;
            case 38:
            {
                nlObjPutUseViewMatrix(0xCFDEA70);
            }
                break;
            case 40:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 42:
            {
                nlObjPutUseViewMatrix(0xCFE2EA0);
            }
                break;
            case 44:
            {
                nlObjPutUseViewMatrix(0xCFE61E0);
            }
                break;
            case 52:
            {
                nlObjPutUseViewMatrix(0xCFFCCC0);
                nlObjPutUseViewMatrix(0xCFFCEA8);
                nlObjPutUseViewMatrix(0xCFFD0A8);
            }
                break;
            case 58:
            {
                nlObjPutUseViewMatrix(0xD00DD60);
                nlObjPutUseViewMatrix(0xD00DF50);
            }
                break;
            case 66:
            {
                nlObjPutUseViewMatrix(0xD023738);
            }
                break;
            case 68:
            {
                nlObjPutUseViewMatrix(0xD02D878);
            }
                break;
            case 76:
            {
                nlObjPutUseViewMatrix(0xD042970);
            }
                break;
            case 78:
            {
                nlObjPutUseViewMatrix(0xD0488F0);
                nlObjPutUseViewMatrix(0xD048B90);
            }
                break;
            case 80:
            {
                nlObjPutUseViewMatrix(0xD04E458);
            }
                break;
            case 84:
            {
                nlObjPutUseViewMatrix(0xD059C68);
            }
                break;
            case 86:
            {
                nlObjPutUseViewMatrix(0xD05F090);
            }
                break;
            case 90:
            {
                nlObjPutUseViewMatrix(0xD06A478);
            }
                break;
            case 92:
            {
                nlObjPutUseViewMatrix(0xD06FC30);
            }
                break;
            case 94:
            {
                nlObjPutUseViewMatrix(0xD075750);
            }
                break;
            case 98:
            {
                nlObjPutUseViewMatrix(0xD080AE8);
            }
                break;
            case 100:
            {
                nlObjPutUseViewMatrix(0xD0860E8);
            }
                break;
            case 102:
            {
                nlObjPutUseViewMatrix(0xD08BE40);
            }
                break;
            case 106:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 108:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 110:
            {
                nlObjPutUseViewMatrix(0xD059C68);
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 112:
            {
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 114:
            {
                nlObjPutUseViewMatrix(0xD08BE40);
                nlObjPutUseViewMatrix(0xCFE09A0);
            }
                break;
            case 116:
            {
                nlObjPutUseViewMatrix(0xD0A0610);
                nlObjPutUseViewMatrix(0xD0A09D0);
                nlObjPutUseViewMatrix(0xD0A0E80);
            }
                break;
            case 118:
            {
                nlObjPutUseViewMatrix(0xD0B0F08);
                nlObjPutUseViewMatrix(0xD0B0CE8);
                nlObjPutUseViewMatrix(0xD0B0B68);
            }
                break;
            case 120:
            {
                nlObjPutUseViewMatrix(0xCFCE198);
                nlObjPutUseViewMatrix(0xCFCE460);
            }
                break;
            default:
            {
                nlObjPutUseViewMatrix(0xD0C2838);
            }
                break;
        }
    }
    if (((((struct o4_int *)0xC1A9AF0)->v)) != 0) {
        nlCalcPoint(0xC158178, 0xC1A9AFC);
    }
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, -1.78759992f);
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0xC));
    FUN_0c0553a2((a4 + 0x60));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x0, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x10);
    if ((*(int *)(((t0 + 0x10) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x10) + 0x0))));
    }
    switch (a5) {
    case 1:
        nlObjPutUseViewMatrix(0xD09CAB8);
        break;
    case 2:
        nlObjPutUseViewMatrix(0xD0AC4A0);
        break;
    case 4:
        nlObjPutUseViewMatrix(0xD0BDB48);
        break;
    case 25:
        nlObjPutUseViewMatrix(0xCFF23A0);
        break;
    case 32:
        nlObjPutUseViewMatrix(0xD019418);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD0549D0);
        break;
    case 59:
        nlObjPutUseViewMatrix(0xD0A36E0);
        break;
    case 60:
        nlObjPutUseViewMatrix(0xD0B4538);
        break;
    case 62:
        nlObjPutUseViewMatrix(0xD0C5118);
        break;
    }
    nlTranslate(2.5079999f, 0.0f, 0.0f);
    nlRotateAZ((*(int *)(((int)stk + 12))));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0xC);
    if ((*(int *)(((t0 + 0xC) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0xC) + 0x0))));
    }
    switch (a5) {
    case 4:
        nlObjPutUseViewMatrix(0xD0BD5E0);
        break;
    case 5:
        nlObjPutUseViewMatrix(0xD0CBB88);
        break;
    case 62:
        nlObjPutUseViewMatrix(0xD0C4040);
        break;
    }
    nlTranslate(2.5144999f, 0.0f, 0.0f);
    FUN_0c0553a2((a4 + 0x6C));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x8);
    if ((*(int *)(((t0 + 0x8) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x8) + 0x0))));
    }
    if (((((struct o0_int *)0xC1A9AF0)->v)) != 0) {
        if (a5 != 33) {
            if (a5 != 36) {
            } else {
                nlObjPutUseViewMatrix(0xD0351A0);
            }
        } else {
            nlObjPutUseViewMatrix(0xD0214F8);
        }
    }
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, 1.78759992f);
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0xC));
    FUN_0c0553a2((a4 + 0x78));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x0, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x1C);
    if ((*(int *)(((t0 + 0x1C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x1C) + 0x0))));
    }
    switch (a5) {
    case 1:
        nlObjPutUseViewMatrix(0xD09E290);
        break;
    case 2:
        nlObjPutUseViewMatrix(0xD0ADEB8);
        break;
    case 4:
        nlObjPutUseViewMatrix(0xD0BF498);
        break;
    case 25:
        nlObjPutUseViewMatrix(0xCFF2940);
        break;
    case 32:
        nlObjPutUseViewMatrix(0xD019940);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD054F30);
        break;
    case 59:
        nlObjPutUseViewMatrix(0xD0A52B8);
        break;
    case 60:
        nlObjPutUseViewMatrix(0xD0B6938);
        break;
    case 62:
        nlObjPutUseViewMatrix(0xD0C7188);
        break;
    }
    nlTranslate(2.5079999f, 0.0f, 0.0f);
    nlRotateAZ((*(int *)(((int)stk + 12))));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x18);
    if ((*(int *)(((t0 + 0x18) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x18) + 0x0))));
    }
    nlTranslate(2.5144999f, 0.0f, 0.0f);
    FUN_0c0553a2(((a4 + 0x3C) + 0x48));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x14);
    if ((*(int *)(((t0 + 0x14) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x14) + 0x0))));
    }
    if ((((((struct o0_int *)0xC1A9AF0)->v)) != 0) && (a5 == 35)) {
        nlObjPutUseViewMatrix(0xD031B08);
    }
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    FUN_0c0553a2(((a4 + 0x3C) + 0x54));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x3C);
    if ((*(int *)(((t0 + 0x3C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x3C) + 0x0))));
    }
    switch (a5) {
    case 2:
        nlObjPutUseViewMatrix(0xD0AFCB8);
        break;
    case 3:
        nlObjPutUseViewMatrix(0xCFCB9C0);
        break;
    case 14:
        nlObjPutUseViewMatrix(0xD0DD2F0);
        break;
    case 15:
        nlObjPutUseViewMatrix(0xD0DFFE0);
        break;
    case 29:
        nlObjPutUseViewMatrix(0xD0091D8);
        break;
    case 31:
        nlObjPutUseViewMatrix(0xD013FE8);
        break;
    case 35:
        nlObjPutUseViewMatrix(0xD02F0D0);
        break;
    case 37:
        nlObjPutUseViewMatrix(0xD038688);
        break;
    case 39:
        nlObjPutUseViewMatrix(0xD043CB8);
        break;
    case 44:
        nlObjPutUseViewMatrix(0xD0600E0);
        break;
    case 45:
        nlObjPutUseViewMatrix(0xD065BA8);
        break;
    case 46:
        nlObjPutUseViewMatrix(0xD06B4C8);
        break;
    case 51:
        nlObjPutUseViewMatrix(0xD0875C0);
        break;
    case 54:
        nlObjPutUseViewMatrix(0xD0091D8);
        break;
    case 55:
        nlObjPutUseViewMatrix(0xD013FE8);
        break;
    case 60:
        nlObjPutUseViewMatrix(0xD0BACE0);
        break;
    case 61:
        nlObjPutUseViewMatrix(0xCFD0AB8);
        break;
    }
    if (((((struct o8_int *)0xC1A9AF0)->v)) != 0) {
        nlCalcPoint(0xC158178, 0xC1A9B08);
    }
    nlPushMatrix(0x0);
    nlTranslate(1.1602999f, 0.148599997f, -1.17639995f);
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0xC));
    FUN_0c0553a2(((a4 + 0x3C) + 0x60));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x1, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x2C);
    if ((*(int *)(((t0 + 0x2C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x2C) + 0x0))));
    }
    switch (a5) {
    case 25:
        nlObjPutUseViewMatrix(0xCFF35D8);
        break;
    case 35:
        nlObjPutUseViewMatrix(0xD02F590);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD055918);
        break;
    case 44:
        nlObjPutUseViewMatrix(0xD0606E0);
        break;
    }
    nlTranslate(4.05099964f, 0.0f, 0.0f);
    nlRotateAZ((*(int *)(((int)stk + 12))));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x28);
    if ((*(int *)(((t0 + 0x28) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x28) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    FUN_0c0553a2(((a4 + 0x3C) + 0x6C));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x24);
    if ((*(int *)(((t0 + 0x24) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x24) + 0x0))));
    }
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslate(1.1602999f, 0.148599997f, 1.17639995f);
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0xC));
    FUN_0c0553a2(((a4 + 0x3C) + 0x78));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x1, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t0 + 0x38);
    if ((*(int *)(((t0 + 0x38) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x38) + 0x0))));
    }
    switch (a5) {
    case 25:
        nlObjPutUseViewMatrix(0xCFF3A60);
        break;
    case 35:
        nlObjPutUseViewMatrix(0xD02FA00);
        break;
    case 42:
        nlObjPutUseViewMatrix(0xD055E40);
        break;
    case 44:
        nlObjPutUseViewMatrix(0xD060BA0);
        break;
    }
    nlTranslate((*(float *)0xC053658), 0.0f, 0.0f);
    nlRotateAZ((*(int *)(((int)stk + 12))));
    if ((*(int *)(((t0 + 0x34) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x34) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    FUN_0c0553a2(((a4 + 0x3C) + 0x84));
    if ((*(int *)(((t0 + 0x30) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x30) + 0x0))));
    }
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    return (nlPopMatrix(0x1));
}

int FUN_0c03bf08(int a4)
{
    int stk[17];
    register int t353;
    register int t43;
    register float u144;
    register int t492;
    register int t343;
    register int t450;
    register int t21;
    register int t40;
    register int t44;
    register int t62;
    register int t63;
    register int t69;
    register int t70;
    register int t85;
    register int t87;
    register int t113;
    register int t116;
    register int t120;
    register int t124;
    register int t127;
    register int t131;
    register float u151;
    register int t156;
    register int t168;
    register int t212;
    register int t242;
    register int t246;
    register int t251;
    register int t253;
    register int t257;
    register int t262;
    register int t276;
    register int t278;
    register int t304;
    register int t328;
    register int t349;
    register int t359;
    register int t364;
    register int t366;
    register int t434;
    register int t447;
    register int t472;
    register int t474;
    register int t71;
    int t2;
    int t18;
    register int t142;
    register int t285;
    register int t380;
    float u114;
    float u119;
    float u125;
    float u130;
    int t155;
    int t203;
    int t243;
    register int t244;
    int t249;
    int t254;
    register int t255;
    int t260;
    register int t346;
    register int t347;
    int t348;
    register int t389;
    register int t395;
    register int t401;
    register int t407;
    register int t415;
    register int t423;
    register int t432;

    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    if (a4 == 0) {
        (((struct oC_uint *)0xC2A1EB0)->v) = 0x0;
        (((struct o10_uint *)0xC2A1EB0)->v) = 0x0;
        (((struct o14_uint *)0xC2A1EB0)->v) = 0x2;
        (((struct o4_uint *)0xC2A1EB0)->v) = 0x0;
        (((struct o8_uint *)0xC2A1EB0)->v) = 0x0;
        (((struct o10_uint *)0xC170DA0)->v) = 0xFFFFFFFF;
        (((struct o14_uint *)0xC170DA0)->v) = 0x0;
        (((struct o1C_uint *)0xC170DA0)->v) = 0x0;
        if ((((((struct o0_int *)0xC288B60)->v)) != 1) && (t2 = (((struct o8_int *)0xC288B60)->v), t2 != 1)) {
        } else {
            (((struct o20_uint *)0xC170DA0)->v) = 0x0;
        }
        FUN_0c03d2ec(0xFFFFFFFF, 0x0);
        FUN_0c03d58a(0x0);
        FUN_0c03d8fe(0x0);
        goiToolLight(0x0);
        FUN_0c03e0b8(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 20), *(int *)((int)stk + 20 + 4), *(int *)((int)stk + 20 + 8), *(int *)((int)stk + 20 + 12), *(int *)((int)stk + 20 + 16), *(int *)((int)stk + 20 + 20), *(int *)((int)stk + 20 + 24), *(int *)((int)stk + 20 + 28));
        FUN_0c034c06();
        (((struct o10_float *)0xC2A32E4)->v) = 0.5f;
        SetMotionBlurStrength(0.5f);
        FUN_0c03dcc0(0x0);
        FUN_0c03efe6(0x0);
        FUN_0c03f008(0x1);
        FUN_0c03f008(0x5);
        t21 = 0x3;
        if ((((((struct o0_int *)0xC288B60)->v)) != 0) && (t18 = (((struct o0_int *)0xC2A1EB0)->v), t18 != 1)) {
            t21 = 0x2;
        }
        t492 = FUN_0c03f008(t21);
        (((struct o1C_uint *)0xC2A32E4)->v) = 0x0;
    } else {
        if (((unsigned short)((((struct o20_short *)0xC288B60)->v)) & 128) != 0) {
            (((struct oC_uint *)0xC2A1EB0)->v) = ((((((struct oC_int *)0xC2A1EB0)->v)) + 0x1) & 0x1);
        }
        if (((((struct o1C_short *)0xC288B60)->v)) != 0) {
            (((struct o4_uint *)0xC2A1EB0)->v) = (((((struct o4_int *)0xC2A1EB0)->v)) + 0x1);
        } else {
            (((struct o4_uint *)0xC2A1EB0)->v) = 0x0;
        }
        if (((((struct o14_short *)0xC288B60)->v)) != 0) {
            (((struct o8_uint *)0xC2A1EB0)->v) = (((((struct o8_int *)0xC2A1EB0)->v)) + 0x1);
        } else {
            (((struct o8_uint *)0xC2A1EB0)->v) = 0x0;
        }
        if (((((struct oC_int *)0xC2A1EB0)->v)) != 1) {
            t380 = 0xC2A1EB8;
        } else {
            FUN_0c03bc60();
            FUN_0c03bdfe(((int)stk + 20), (((int)stk + 20) + 0x4));
            *(unsigned int *)(((int)stk + 28)) = 0x1;
            t40 = getGoiToolSelect((((int)stk + 20) + 0x8));
            if ((unsigned int)t40 < (unsigned int)0x11) {
                switch ((t40 << 1)) {
                    case 0:
                    {
                        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) {
                            t43 = (((struct o20_short *)0xC288B60)->v);
                            t44 = *(int *)0xC29FAA4;
                            *(unsigned int *)0xC29FAA4 = (t44 + ((((((0x20 & (unsigned short)t43) == 0)) ? 1 : 0) ^ 0x1) - (-(((((0x10 & (unsigned short)t43) == 0)) ? 1 : 0) - 1))));
                            *(unsigned int *)0xC29FAA4 = ((int)((int)(t44 + ((((((0x20 & (unsigned short)t43) == 0)) ? 1 : 0) ^ 0x1) - (-(((((0x10 & (unsigned short)t43) == 0)) ? 1 : 0) - 1)))) % (int)0x18));
                            if (((unsigned short)((((struct o20_short *)0xC288B60)->v)) & 4) != 0) {
                                (((struct o14_uint *)0xC2A1EB0)->v) = (((((struct o14_int *)0xC2A1EB0)->v)) ^ 0x2);
                            }
                        }
                        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 2) != 0) {
                            *(unsigned int *)(((int)stk + 32)) = 0x1;
                        }
                        dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                        t62 = (*(int *)0xC29FAA4);
                        *(int *)((int)stk + 16) = t62;
                        t63 = *(int *)(((int)stk + 32));
                        *(int *)((int)stk + 12) = ((((t63 << 2) << 2) << 1) + 0xC0F1070);
                        *(int *)((int)stk + 8) = 0xC0F38FC;
                        nlPrintf(0xC0F38FC, ((((t63 << 2) << 2) << 1) + 0xC0F1070), t62);
                    }
                        break;
                    case 2:
                    {
                        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) {
                            if ((int)((((struct o4_int *)0xC2A1EB0)->v)) < (int)0x1E) {
                                t69 = (((struct o20_short *)0xC288B60)->v);
                                t71 = ((((((0x20 & (unsigned short)t69) == 0)) ? 1 : 0) ^ 0x1) - (-(((((0x10 & (unsigned short)t69) == 0)) ? 1 : 0) - 1)));
                            } else {
                                t70 = (((struct o1C_short *)0xC288B60)->v);
                                t71 = ((((((0x20 & (unsigned short)t70) == 0)) ? 1 : 0) ^ 0x1) - (-(((((0x10 & (unsigned short)t70) == 0)) ? 1 : 0) - 1)));
                            }
                            *(unsigned int *)0xC2A1634 = ((*(int *)0xC2A1634) + t71);
                            FUN_0c029f52(0xC2A1638);
                        }
                        dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                        t85 = (*(int *)0xC2A1634);
                        *(int *)((int)stk + 16) = t85;
                        *(int *)((int)stk + 12) = 0xC0F3908;
                        nlPrintf(0xC0F3908, t85);
                    }
                        break;
                    case 4:
                    {
                        *(unsigned int *)(((int)stk + 28)) = 0x2;
                        t87 = getGoiToolSelect((((int)stk + 20) + 0x8));
                        if (t87 != 0) {
                            if (t87 == 1) {
                                if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) {
                                    if ((int)((((struct o4_int *)0xC2A1EB0)->v)) < (int)0x1E) {
                                        t113 = (((struct o20_short *)0xC288B60)->v);
                                        t116 = 0x0;
                                        if (((0x20 & (unsigned short)t113) != 0) && (u114 = (((struct o10_float *)0xC2A32E4)->v), 1.0f > u114)) {
                                            t116 = 0x1;
                                        }
                                        t120 = 0x0;
                                        if (((0x10 & (unsigned short)t113) != 0) && (u119 = (((struct o10_float *)0xC2A32E4)->v), u119 > 0.0f)) {
                                            t120 = 0x1;
                                        }
                                        t142 = (t116 - t120);
                                    } else {
                                        t124 = (((struct o1C_short *)0xC288B60)->v);
                                        t127 = 0x0;
                                        if (((0x20 & (unsigned short)t124) != 0) && (u125 = (((struct o10_float *)0xC2A32E4)->v), 1.0f > u125)) {
                                            t127 = 0x1;
                                        }
                                        t131 = 0x0;
                                        if (((0x10 & (unsigned short)t124) != 0) && (u130 = (((struct o10_float *)0xC2A32E4)->v), u130 > 0.0f)) {
                                            t131 = 0x1;
                                        }
                                        t142 = (t127 - t131);
                                    }
                                    u144 = ((((struct o10_float *)0xC2A32E4)->v));
                                    u144 = u144 + 0.00999999978f * (float)t142;
                                    (((struct o10_float *)0xC2A32E4)->v) = u144;
                                    SetMotionBlurStrength(u144);
                                }
                                dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                                u151 = (((struct o10_float *)0xC2A32E4)->v);
                                *(float *)(((int)stk + 16)) = u151;
                                *(int *)((int)stk + 12) = 0xC0F3910;
                                nlPrintf(0xC0F3910, u151);
                            }
                        } else {
                            if (((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) && (t155 = (((struct o20_short *)0xC288B60)->v), ((unsigned short)t155 & 48) != 0)) {
                                t156 = (((struct o14_int *)0xC2A1EB0)->v);
                                (((struct o14_uint *)0xC2A1EB0)->v) = (t156 ^ 0x4);
                                if (((t156 ^ 0x4) & 4) != 0) {
                                    MotionBlurOn();
                                } else {
                                    FUN_0c034c06();
                                }
                            }
                            if ((((((struct o14_int *)0xC2A1EB0)->v)) & 4) != 0) {
                                *(unsigned int *)(((int)stk + 32)) = 0x1;
                            }
                            dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                            t168 = *(int *)(((int)stk + 32));
                            *(int *)((int)stk + 16) = ((((t168 << 2) << 2) << 1) + 0xC0F1070);
                            *(int *)((int)stk + 12) = 0xC0F38F0;
                            nlPrintf(0xC0F38F0, ((((t168 << 2) << 2) << 1) + 0xC0F1070));
                        }
                    }
                        break;
                    case 6:
                    {
                        FUN_0c03bdac(0x8, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 8:
                    {
                        FUN_0c03bdac(0x10, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 10:
                    {
                        FUN_0c03bdac(0x20, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 12:
                    {
                        FUN_0c03bdac(0x40, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 14:
                    {
                        FUN_0c03bdac(0x80, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 16:
                    {
                        FUN_0c03bdac(0x100, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 18:
                    {
                        FUN_0c03bdac(0x200, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 20:
                    {
                        FUN_0c03bdac(0x400, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 22:
                    {
                        FUN_0c03bdac(0x800, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 24:
                    {
                        FUN_0c03bdac(0x1000, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 26:
                    {
                        if (((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) && (t203 = (((struct o20_short *)0xC288B60)->v), ((unsigned short)t203 & 48) != 0)) {
                            (((struct o0_uint *)0xC170DA0)->v) = (((((struct o0_int *)0xC170DA0)->v)) ^ 0x1);
                        }
                        if ((((((struct o0_int *)0xC170DA0)->v)) & 0x1) != 0) {
                            *(unsigned int *)(((int)stk + 32)) = 0x1;
                        }
                        dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                        t212 = *(int *)(((int)stk + 32));
                        *(int *)((int)stk + 16) = ((((t212 << 2) << 2) << 1) + 0xC0F1070);
                        *(int *)((int)stk + 12) = 0xC0F3914;
                        nlPrintf(0xC0F3914, ((((t212 << 2) << 2) << 1) + 0xC0F1070));
                    }
                        break;
                    case 28:
                    {
                        FUN_0c03bdac(0x2000, (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                    }
                        break;
                    case 30:
                    {
                        if ((*(signed char *)0xC288C10) == 2) {
                            if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) {
                                if ((int)((((struct o4_int *)0xC2A1EB0)->v)) < (int)0x1E) {
                                    t242 = (((struct o20_short *)0xC288B60)->v);
                                    t246 = 0x0;
                                    if (((0x20 & (unsigned short)t242) != 0) && (t243 = (((struct o1C_int *)0xC2A32E4)->v), t244 = (((struct o4_int *)0xC29FA60)->v), (int)t243 < (int)t244)) {
                                        t246 = 0x1;
                                    }
                                    t251 = 0x0;
                                    if (((0x10 & (unsigned short)t242) != 0) && (t249 = (((struct o1C_int *)0xC2A32E4)->v), (int)t249 > 0)) {
                                        t251 = 0x1;
                                    }
                                    (((struct o1C_uint *)0xC2A32E4)->v) = (((((struct o1C_int *)0xC2A32E4)->v)) + (t246 - t251));
                                } else {
                                    t253 = (((struct o1C_short *)0xC288B60)->v);
                                    t257 = 0x0;
                                    if (((0x20 & (unsigned short)t253) != 0) && (t254 = (((struct o1C_int *)0xC2A32E4)->v), t255 = (((struct o4_int *)0xC29FA60)->v), (int)t254 < (int)t255)) {
                                        t257 = 0x1;
                                    }
                                    t262 = 0x0;
                                    if (((0x10 & (unsigned short)t253) != 0) && (t260 = (((struct o1C_int *)0xC2A32E4)->v), (int)t260 > 0)) {
                                        t262 = 0x1;
                                    }
                                    (((struct o1C_uint *)0xC2A32E4)->v) = (((((struct o1C_int *)0xC2A32E4)->v)) + (t257 - t262));
                                }
                            }
                            dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                            t276 = ((((struct o4_int *)0xC29FA60)->v));
                            *(int *)((int)stk + 16) = t276;
                            t278 = ((((struct o1C_int *)0xC2A32E4)->v));
                            *(int *)((int)stk + 12) = t278;
                            *(int *)((int)stk + 8) = 0xC0F3920;
                            nlPrintf(0xC0F3920, t278, t276);
                        } else {
                            dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                            *(int *)((int)stk + 16) = 0xC0F3928;
                            nlPrintf(0xC0F3928);
                        }
                    }
                        break;
                    default:
                    {
                        *(unsigned int *)(((int)stk + 28)) = 0x2;
                        t285 = getGoiToolSelect((((int)stk + 20) + 0x8));
                        t353 = 0;
                        switch (t285) {
                        case 0:
                            if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) {
                                if (((unsigned short)((((struct o20_short *)0xC288B60)->v)) & 0x1) != 0) {
                                    (((struct o4_uint *)0xC288B60)->v) = 0x6;
                                    (((struct o14_uint *)0xC2A32E4)->v) = 0x1;
                                    FUN_0c03f008(0x5);
                                    (((struct o14_uint *)0xC2A32E4)->v) = 0x3;
                                    (((struct o0_uint *)0xC2A32E4)->v) = 0x0;
                                    (((struct o4_uint *)0xC2A32E4)->v) = 0x0;
                                    (((struct o8_uint *)0xC2A32E4)->v) = 0x0;
                                }
                                if (((unsigned short)((((struct o20_short *)0xC288B60)->v)) & 4) != 0) {
                                    t328 = (((struct o14_int *)0xC2A32E4)->v);
                                    if (t328 == 4) {
                                        (((struct o0_uint *)0xC2A32E4)->v) = 0x0;
                                        (((struct o14_uint *)0xC2A32E4)->v) = 0x3;
                                    } else {
                                        if (t328 == 3) {
                                            (((struct o0_uint *)0xC2A32E4)->v) = 0x3;
                                            (((struct o14_uint *)0xC2A32E4)->v) = 0x4;
                                        }
                                    }
                                }
                                t343 = (((struct o4_int *)0xC2A32E4)->v);
                                if ((((*(int *)((((((t343 << 2) << 2) << 1) + 0xC2A2B58) + 0x0))) & 0x1) != 0) && ((t346 = *(int *)((((((t343 << 2) << 2) << 1) + 0xC2A2B58) + 0x1C)), t347 = (((struct o8_int *)0xC2A32E4)->v), (int)t347 >= (int)t346) && (t348 = *(int *)((((((t343 << 2) << 2) << 1) + 0xC2A2B58) + 0x20)), (t348 & 0x1) != 0))) {
                                    t349 = (((struct o4_int *)0xC2A32E4)->v);
                                    (((struct o4_uint *)0xC2A32E4)->v) = (t349 + 0x1);
                                    if ((int)(t349 + 0x1) >= (int)0x3C) {
                                        (((struct o4_uint *)0xC2A32E4)->v) = 0x0;
                                    }
                                    (((struct o8_uint *)0xC2A32E4)->v) = 0x0;
                                    t353 = 1;
                                } else {
                                    t353 = 1;
                                }
                            }
                            break;
                        case 1:
                            if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) == 0) {
                                t353 = 1;
                            } else {
                                t304 = (((struct o20_short *)0xC288B60)->v);
                                if (((unsigned short)t304 & 0x1) != 0) {
                                    (((struct o4_uint *)0xC288B60)->v) = 0x6;
                                    (((struct o14_uint *)0xC2A32E4)->v) = 0x1;
                                    FUN_0c03f008(0x5);
                                    (((struct o14_uint *)0xC2A32E4)->v) = 0x4;
                                    (((struct o0_uint *)0xC2A32E4)->v) = 0x1;
                                    (((struct o4_uint *)0xC2A32E4)->v) = 0x0;
                                    (((struct o8_uint *)0xC2A32E4)->v) = 0x0;
                                    t353 = 1;
                                } else {
                                    if (((unsigned short)t304 & 4) != 0) {
                                        (((struct o0_uint *)0xC2A32E4)->v) = 0x0;
                                        (((struct o14_uint *)0xC2A32E4)->v) = 0x3;
                                        t353 = 1;
                                    } else {
                                        if (((unsigned short)((((struct o1C_short *)0xC288B60)->v)) & 4) != 0) {
                                            (((struct o0_uint *)0xC2A32E4)->v) = 0x0;
                                            (((struct o14_uint *)0xC2A32E4)->v) = 0x3;
                                            if (((((struct o8_int *)0xC2A32E4)->v)) != (*(int *)(((((((((struct o4_int *)0xC2A32E4)->v)) << 2) << 2) << 1) + 0xC2A2B74)))) {
                                                t353 = 1;
                                            } else {
                                                (((struct o0_uint *)0xC2A32E4)->v) = 0x3;
                                                (((struct o14_uint *)0xC2A32E4)->v) = 0x4;
                                                t353 = 1;
                                            }
                                        } else {
                                            if (((((struct o0_int *)0xC2A32E4)->v)) != 0) {
                                                t353 = 1;
                                            } else {
                                                (((struct o0_uint *)0xC2A32E4)->v) = 0x3;
                                                (((struct o14_uint *)0xC2A32E4)->v) = 0x4;
                                                t353 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                            break;
                        case 2:
                            if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) {
                                if (((unsigned short)((((struct o20_short *)0xC288B60)->v)) & 0x1) != 0) {
                                    (((struct o4_uint *)0xC288B60)->v) = 0x6;
                                    (((struct o14_uint *)0xC2A32E4)->v) = 0x1;
                                    FUN_0c03f008(0x5);
                                    (((struct o14_uint *)0xC2A32E4)->v) = 0x2;
                                    t353 = 1;
                                } else {
                                    t353 = 1;
                                }
                            }
                            break;
                        default:
                            t353 = 1;
                            break;
                        }
                        if (t353) {
                            if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x1) != 0) {
                                dbg_set_cursor_cell((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))));
                                t359 = ((((struct o18_int *)0xC2A32E4)->v));
                                *(int *)((int)stk + 16) = t359;
                                *(int *)((int)stk + 12) = 0xC0F393C;
                                nlPrintf(0xC0F393C, t359);
                                t364 = (*(int *)(((((((((struct o4_int *)0xC2A32E4)->v)) << 2) << 2) << 1) + 0xC2A2B74)));
                                *(int *)((int)stk + 8) = t364;
                                t366 = ((((struct o8_int *)0xC2A32E4)->v));
                                *(int *)((int)stk + 4) = t366;
                                *(int *)((int)stk + 0) = 0xC0F3944;
                                nlPrintf(0xC0F3944, t366, t364);
                            }
                        }
                    }
                        break;
                }
            }
        }
        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 8) != 0) {
            FUN_0c03d326(((((struct o0_int *)0xC29FA60)->v)), ((((struct o4_int *)0xC29FA60)->v)), ((((struct o18_int *)0xC29FA60)->v)), 0x0);
        } else {
            t389 = t380;
        }
        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 16) != 0) {
            FUN_0c03d58a(0x1);
        } else {
            t395 = t389;
        }
        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 32) != 0) {
            FUN_0c03d8fe(0x1);
        } else {
            t401 = t395;
        }
        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 64) != 0) {
            goiToolLight(0x1);
        } else {
            t407 = t401;
        }
        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x100) != 0) {
            FUN_0c03dcc0(0x1);
        } else {
            t415 = t407;
        }
        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x200) != 0) {
            FUN_0c03fd98();
        } else {
            t423 = t415;
        }
        if ((((((struct o14_int *)0xC2A1EB0)->v)) & 0x800) != 0) {
            FUN_0c03ee72();
        } else {
            t432 = t423;
        }
        t434 = (((struct o14_int *)0xC2A1EB0)->v);
        t492 = t434;
        if ((t434 & 128) != 0) {
            *(unsigned int *)0xC22D7B0 = 0x7;
            t492 = (FUN_0c03e0b8(0x1, t432, 0x0, 0x0, *(int *)((int)stk + 20), *(int *)((int)stk + 20 + 4), *(int *)((int)stk + 20 + 8), *(int *)((int)stk + 20 + 12), *(int *)((int)stk + 20 + 16), *(int *)((int)stk + 20 + 20), *(int *)((int)stk + 20 + 24), *(int *)((int)stk + 20 + 28)));
        }
        if ((((((struct o0_int *)0xC170DA0)->v)) & 0x1) != 0) {
            if (((unsigned short)((((struct o20_short *)0xC288B60)->v)) & 0x4000) != 0) {
                (((struct o4_uint *)0xC170DA0)->v) = 0x1;
            }
            t447 = (((struct o1C_short *)0xC288B60)->v);
            t492 = (unsigned short)t447;
            if (((unsigned short)t447 & 0x4000) != 0) {
                t450 = 0xC17F3C8;
                if (((((struct o8_int *)0xC288B60)->v)) == 0) {
                    t450 = 0xC17EEC8;
                }
                if (((unsigned short)((((struct o20_short *)0xC288B60)->v)) & 0x2000) != 0) {
                    *(unsigned int *)((((((((((struct o4_int *)0xC170DA0)->v)) << 2) << 2) << 1) + t450) + 0x0)) = (*(int *)0xC288BF4);
                    if ((int)((((struct o4_int *)0xC170DA0)->v)) < (int)0x27) {
                        (((struct o4_uint *)0xC170DA0)->v) = (((((struct o4_int *)0xC170DA0)->v)) + 0x1);
                    }
                }
                dbg_set_cursor_cell(0x1E, 0x23);
                *(int *)((int)stk + 16) = ((*(int *)(((((((((((struct o4_int *)0xC170DA0)->v)) - 1) << 2) << 2) << 1) + t450) + 0x0))));
                t472 = ((((struct o4_int *)0xC170DA0)->v));
                *(int *)((int)stk + 12) = t472;
                t474 = ((((struct o18_int *)0xC2A32E4)->v));
                *(int *)((int)stk + 8) = t474;
                *(int *)((int)stk + 4) = 0xC0F394C;
                return (nlPrintf(0xC0F394C, t474, t472));
            }
        }
    }
    return t492;
}
