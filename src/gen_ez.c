/* Straight-line functions with calls and guards (batch gen_ez): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o24_short { char p[0x24]; short v; };
struct o2A_short { char p[0x2A]; short v; };
struct o30_short { char p[0x30]; short v; };
struct o36_short { char p[0x36]; short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o42_short { char p[0x42]; short v; };
struct o48_short { char p[0x48]; short v; };
struct o4E_short { char p[0x4E]; short v; };
struct o54_short { char p[0x54]; short v; };
struct o5A_short { char p[0x5A]; short v; };
struct o8_int { char p[0x8]; int v; };
int FUN_0c05545a(int);
int GetAverageAngle(int, int, float);
int nlObjPutUseViewMatrix(int);
int nlCalcPoint(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int vsklRotate(int, int);
int FUN_0c05448c(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int humanDraw(int a4, int a5, int a6, int a7);

int FUN_0c05448c(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[9];
    register int t16;
    register int t0;
    register int t10;
    register int t14;
    register int t15;
    register int t11;
    register int t12;
    register int t19;
    register int t22;
    register int t26;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = *(int *)(((a8 << 2) + 0xC19B490));
    *(unsigned int *)(((int)stk + 12)) = (((int)((int)(*(int *)(((int)stk + 12))) % (int)((unsigned short)(*(short *)(((*(int *)(((int)stk + 4))) + 0x0))) - 1))) + 0x1);
    *(unsigned int *)(((int)stk + 8)) = (((int)((int)(*(int *)(((int)stk + 8))) % (int)((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x0))) - 1))) + 0x1);
    t10 = *(int *)(((int)stk + 12));
    t11 = *(int *)(((int)stk + 4));
    t12 = *(int *)(((*(int *)(((int)stk + 4))) + 0x8));
    t14 = *(int *)(((int)stk + 0));
    t15 = *(int *)((t14 + 0x8));
    t16 = *(int *)(((int)stk + 8));
    nlPushMatrix(0x0);
    t19 = *(int *)(((int)stk + 0));
    t22 = *(int *)(((int)stk + 8));
    t26 = *(int *)(((int)stk + 12));
    nlGetAverageVector((((*(int *)(((int)stk + 4))) - (*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))) + (((t26 << 1) + t26) << 2)), ((t19 - (*(int *)((t19 + 0x4)))) + (((t22 << 1) + t22) << 2)), (((int)stk + 0) + 0x18), (1.0f - f4), f4);
    if (a9 == 0) {
        nlTranslateV((((int)stk + 0) + 0x18));
    } else {
        nlTranslate(0.0f, (*(float *)(((int)stk + 28))), 0.0f);
    }
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)((((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x0))), (*(short *)((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x0))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)((((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x2))), (*(short *)((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)((((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x4))), (*(short *)((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
    nlPushMatrix(0x0);
    *(unsigned int *)(((int)stk + 0)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x30);
    *(unsigned int *)(((int)stk + 4)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x30);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x0))), ((((struct o30_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    *(unsigned int *)(((int)stk + 4)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x6);
    *(unsigned int *)(((int)stk + 0)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x6);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x6) + 0x0))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, -1.78759992f);
    *(unsigned int *)(((int)stk + 4)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x18);
    *(unsigned int *)(((int)stk + 0)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x18);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x18) + 0x0))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    *(unsigned int *)(((int)stk + 0)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x12);
    *(unsigned int *)(((int)stk + 4)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x12);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x12) + 0x0))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    *(unsigned int *)(((int)stk + 4)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0xC);
    *(unsigned int *)(((int)stk + 0)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0xC);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0xC) + 0x0))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, 1.78759992f);
    *(unsigned int *)(((int)stk + 4)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x2A);
    *(unsigned int *)(((int)stk + 0)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x2A);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))), ((((struct o2A_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    *(unsigned int *)(((int)stk + 4)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x24);
    *(unsigned int *)(((int)stk + 0)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x24);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))), ((((struct o24_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x18);
    if ((*(int *)(((t0 + 0x18) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x18) + 0x0))));
    }
    nlTranslate(2.5144999f, 0.0f, 0.0f);
    *(unsigned int *)(((int)stk + 0)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x1E);
    *(unsigned int *)(((int)stk + 4)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x1E);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x1E) + 0x0))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x14);
    if ((*(int *)(((t0 + 0x14) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x14) + 0x0))));
    }
    if ((((((struct o0_int *)0xC1A9AF0)->v)) != 0) && (a8 == 35)) {
        nlObjPutUseViewMatrix(0xD031B08);
    }
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    *(unsigned int *)(((int)stk + 0)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x5A);
    *(unsigned int *)(((int)stk + 4)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x5A);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x0))), ((((struct o5A_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    *(unsigned int *)(((int)stk + 0)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x42);
    *(unsigned int *)(((int)stk + 4)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x42);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x0))), ((((struct o42_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    *(unsigned int *)(((int)stk + 0)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x3C);
    *(unsigned int *)(((int)stk + 4)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x3C);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x0))), ((((struct o3C_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x28);
    if ((*(int *)(((t0 + 0x28) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x28) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    *(unsigned int *)(((int)stk + 4)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x36);
    *(unsigned int *)(((int)stk + 0)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x36);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))), ((((struct o36_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
    *(unsigned int *)(((int)stk + 0)) = (t0 + 0x24);
    if ((*(int *)(((t0 + 0x24) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x24) + 0x0))));
    }
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslate(1.1602999f, 0.148599997f, 1.17639995f);
    *(unsigned int *)(((int)stk + 4)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x54);
    *(unsigned int *)(((int)stk + 0)) = (((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x54);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))), ((((struct o54_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x2))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 4))) + 0x4))), (*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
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
    *(unsigned int *)(((int)stk + 0)) = (((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x4E);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle(((((struct o4E_short *)(((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2)))))->v)), ((((struct o4E_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x2))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x4E) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((*(int *)(((int)stk + 0))) + 0x4))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x4E) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
    if ((*(int *)(((t0 + 0x34) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x34) + 0x0))));
    }
    nlTranslate((*(float *)0xC05558C), 0.0f, 0.0f);
    *(unsigned short *)(((int)stk + 16)) = (GetAverageAngle(((((struct o48_short *)(((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2)))))->v)), ((((struct o48_short *)(((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2)))))->v)), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 18)) = (GetAverageAngle((*(short *)(((((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x48) + 0x2))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x48) + 0x2))), (1.0f - f4)));
    *(unsigned short *)(((int)stk + 20)) = (GetAverageAngle((*(short *)(((((t11 - t12) + ((((t10 << 2) << 2) << 1) + (((t10 << 2) << 2) << 2))) + 0x48) + 0x4))), (*(short *)(((((t14 - t15) + ((((t16 << 2) << 2) << 1) + (((t16 << 2) << 2) << 2))) + 0x48) + 0x4))), (1.0f - f4)));
    FUN_0c05545a((((int)stk + 0) + 0x10));
    if ((*(int *)(((t0 + 0x30) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x30) + 0x0))));
    }
    nlPopMatrix(0x1);
    nlPopMatrix(0x1);
    return (nlPopMatrix(0x1));
}

int humanDraw(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t4;
    register int t0;

    t0 = *(int *)(((a5 << 2) + 0xC19B490));
    t2 = (int)((unsigned int)a6 % (unsigned int)((*(int *)((a4 + 0x0))) - 1));
    t3 = *(int *)((a4 + 0x4));
    t4 = *(int *)((a4 + 0x8));
    nlPushMatrix(0x0);
    if (a7 == 0) {
        nlTranslateV(((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4));
    } else {
        nlTranslate(0.0f, ((((struct o4_float *)(((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4)))->v)), 0.0f);
    }
    vsklRotate((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC), (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0x18));
    nlPushMatrix(0x0);
    vsklRotate((0xC0 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0xCC + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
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
    nlTranslate(4.4849f, 0.0f, 0.0f);
    vsklRotate(((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x18), ((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x24));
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
    vsklRotate(((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x60), ((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x6C));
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
    vsklRotate(((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x48), ((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x54));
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
    vsklRotate(((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x30), ((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x3C));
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
    nlPushMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, 1.78759992f);
    vsklRotate((0xA8 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0xB4 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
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
    vsklRotate((0x90 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0x9C + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
    if ((*(int *)(((t0 + 0x18) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x18) + 0x0))));
    }
    nlTranslate(2.5144999f, 0.0f, 0.0f);
    vsklRotate(((((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC) + 0x78), (0x84 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
    if ((*(int *)(((t0 + 0x14) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x14) + 0x0))));
    }
    if ((((((struct o0_int *)0xC1A9AF0)->v)) != 0) && (a5 == 35)) {
        nlObjPutUseViewMatrix(0xD031B08);
    }
    nlPopMatrix(0x2);
    vsklRotate((0x168 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0x174 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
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
    vsklRotate((0x108 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0x114 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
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
    vsklRotate((0xF0 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0xFC + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
    if ((*(int *)(((t0 + 0x28) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x28) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    vsklRotate((0xD8 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0xE4 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
    if ((*(int *)(((t0 + 0x24) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x24) + 0x0))));
    }
    nlPopMatrix(0x1);
    nlTranslate(1.1602999f, 0.148599997f, 1.17639995f);
    vsklRotate((0x150 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0x15C + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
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
    nlPushMatrix(0x0);
    nlTranslate(4.05099964f, 0.0f, 0.0f);
    vsklRotate((0x138 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0x144 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
    if ((*(int *)(((t0 + 0x34) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x34) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    vsklRotate((0x120 + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)), (0x12C + (((((((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1)) << 1) + ((t2 + 0x1) * (((t3 + 0x1) << 1) + 0x1))) << 2) + t4) + 0xC)));
    if ((*(int *)(((t0 + 0x30) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t0 + 0x30) + 0x0))));
    }
    return (nlPopMatrix(0x2));
}
