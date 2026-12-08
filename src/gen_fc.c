/* Straight-line functions with calls and guards (batch gen_fc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o18_int { char p[0x18]; int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int PutKyakuStopArea(int);
int getNearLineIndex(int, int, int, int, int, float);
int FUN_0c04cf1c(int);
int FcvStoreBuffer(int, int, float);
int FUN_0c053734(int, float);
int Psg_Init(int, int, int);
int FUN_0c05b968(int, float);
int psgPickExitSide(int);
float nlCos(int);
float nlFloor(float);
float nlSin(int);
int FUN_0c0625e0(int);
int nlObjPutUseViewMatrix(int);
int Psg_SetPosPtrSet(int, int);
int ResetFadeColor(void);
int abs(int);
int dbg_set_cursor_cell(int, int);
int fcvSolveIK(int, int, int, int, int, int, int, int);
int nlCalcPoint(int, int);
int nlGetPushedMatrix(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlTranslate(float, float, float);
int nwSetWindowClip(int, float);
int psgFrame(int, int, int, int);
int rinRand(void);
int FcvPlay(int a4, int a5, float f4);
int FUN_0c05853c(int a4, int a5);
int FUN_0c026f24(void);

int FcvPlay(int a4, int a5, float f4)
{
    int stk[19];
    register int t1;
    register float u4;

    t1 = *(int *)(((a5 << 2) + 0xC19B490));
    u4 = ((nlFloor((f4 / (float)((*(int *)((a4 + 0x0))) - 1)))) * (float)((*(int *)((a4 + 0x0))) - 1));
    nlPushMatrix(0x0);
    nlPushMatrix(0x0);
    nwSetWindowClip((((*(int *)((a4 + 0x18))) << 2) + a4), (f4 - u4));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x3C));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nwSetWindowClip((((*(int *)((a4 + 0x24))) << 2) + a4), (f4 - u4));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x30));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nwSetWindowClip((((*(int *)((a4 + 0x34))) << 2) + a4), (f4 - u4));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x24));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nwSetWindowClip(((((((struct o40_int *)(a4))->v)) << 2) + a4), (f4 - u4));
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0x18));
    nlPopMatrix(0x1);
    nwSetWindowClip((((*(int *)((a4 + 0x4))) << 2) + a4), (f4 - u4));
    FUN_0c053734((((*(int *)((a4 + 0x8))) << 2) + a4), (f4 - u4));
    nlRotateAY(0x4000);
    nlPushMatrix(0x0);
    FUN_0c053734((((*(int *)((a4 + 0xC))) << 2) + a4), (f4 - u4));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x20);
    if ((*(int *)(((t1 + 0x20) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x20) + 0x0))));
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
    FUN_0c053734((((*(int *)((a4 + 0x10))) << 2) + a4), (f4 - u4));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x4);
    if ((*(int *)(((t1 + 0x4) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x4) + 0x0))));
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
    nlGetPushedMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, -1.78759992f);
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0xC));
    FUN_0c053734((((*(int *)((a4 + 0x14))) << 2) + a4), (f4 - u4));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x0, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x10);
    if ((*(int *)(((t1 + 0x10) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x10) + 0x0))));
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
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0xC);
    if ((*(int *)(((t1 + 0xC) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0xC) + 0x0))));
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
    FUN_0c053734((((*(int *)((a4 + 0x1C))) << 2) + a4), (f4 - u4));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x8);
    if ((*(int *)(((t1 + 0x8) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x8) + 0x0))));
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
    nlGetPushedMatrix(0x0);
    nlTranslate(3.66109991f, 0.055999998f, 1.78759992f);
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0xC));
    FUN_0c053734((((*(int *)((a4 + 0x20))) << 2) + a4), (f4 - u4));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x0, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x1C);
    if ((*(int *)(((t1 + 0x1C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x1C) + 0x0))));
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
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x18);
    if ((*(int *)(((t1 + 0x18) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x18) + 0x0))));
    }
    nlTranslate(2.5144999f, 0.0f, 0.0f);
    FUN_0c053734((((*(int *)((a4 + 0x28))) << 2) + a4), (f4 - u4));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x14);
    if ((*(int *)(((t1 + 0x14) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x14) + 0x0))));
    }
    if ((((((struct o0_int *)0xC1A9AF0)->v)) != 0) && (a5 == 35)) {
        nlObjPutUseViewMatrix(0xD031B08);
    }
    nlPopMatrix(0x2);
    nlGetPushedMatrix(0x0);
    FUN_0c053734((((*(int *)((a4 + 0x2C))) << 2) + a4), (f4 - u4));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x3C);
    if ((*(int *)(((t1 + 0x3C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x3C) + 0x0))));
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
    FUN_0c053734((((*(int *)((a4 + 0x30))) << 2) + a4), (f4 - u4));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x1, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x2C);
    if ((*(int *)(((t1 + 0x2C) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x2C) + 0x0))));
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
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x28);
    if ((*(int *)(((t1 + 0x28) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x28) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    FUN_0c053734((((*(int *)((a4 + 0x38))) << 2) + a4), (f4 - u4));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x24);
    if ((*(int *)(((t1 + 0x24) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x24) + 0x0))));
    }
    nlPopMatrix(0x1);
    nlGetPushedMatrix(0x0);
    nlTranslate(1.1602999f, 0.148599997f, 1.17639995f);
    nlCalcPoint(0xC158178, (((int)stk + 4) + 0xC));
    FUN_0c053734((((*(int *)((a4 + 0x3C))) << 2) + a4), (f4 - u4));
    nlPushMatrix(0x0);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    fcvSolveIK(0x1, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    nlRotateAZ((*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 4)) = (t1 + 0x38);
    if ((*(int *)(((t1 + 0x38) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x38) + 0x0))));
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
    nlTranslate(4.05099964f, 0.0f, 0.0f);
    nlRotateAZ((*(int *)(((int)stk + 12))));
    if ((*(int *)(((t1 + 0x34) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x34) + 0x0))));
    }
    nlTranslate(4.24659967f, 0.0f, 0.0f);
    FUN_0c053734(((((((struct o44_int *)(a4))->v)) << 2) + a4), (f4 - u4));
    if ((*(int *)(((t1 + 0x30) + 0x0))) != 0) {
        nlObjPutUseViewMatrix((*(int *)(((t1 + 0x30) + 0x0))));
    }
    return (nlPopMatrix(0x4));
}

int FUN_0c05853c(int a4, int a5)
{
    int stk[140];
    register int t80;
    register int t282;
    register int t129;
    register int t92;
    int t52;
    int t58;
    int t69;
    register int t209;
    register int t35;
    register int t128;
    int t106;
    register int t189;
    register int t225;
    register int t39;
    int t200;
    register int t47;
    register int t48;
    int t239;
    int t254;
    int t314;
    int t323;
    register int t126;
    register int t330;
    register int t82;
    register int t345;

    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x20C + ((int)stk + 4))) = *(struct mv8 *)(0xC158904); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x1EC + ((int)stk + 4))) = *(struct mv8 *)(0xC158924); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x1E0 + ((int)stk + 4))) = *(struct mv3 *)(0xC158944); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x1D4 + ((int)stk + 4))) = *(struct mv3 *)(0xC158950); }
    *(unsigned int *)(((int)stk + 8)) = 0x3;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x1C8 + ((int)stk + 4))) = *(struct mv3 *)(0xC15895C); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x1BC + ((int)stk + 4))) = *(struct mv3 *)(0xC158968); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x1B0 + ((int)stk + 4))) = *(struct mv3 *)(0xC158974); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x1A4 + ((int)stk + 4))) = *(struct mv3 *)(0xC158980); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x198 + ((int)stk + 4))) = *(struct mv3 *)(0xC15898C); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x18C + ((int)stk + 4))) = *(struct mv3 *)(0xC158998); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x184 + ((int)stk + 4))) = *(struct mv2 *)(0xC1589A4); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x17C + ((int)stk + 4))) = *(struct mv2 *)(0xC1589AC); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x174 + ((int)stk + 4))) = *(struct mv2 *)(0xC1589B4); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x16C + ((int)stk + 4))) = *(struct mv2 *)(0xC1589BC); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x164 + ((int)stk + 4))) = *(struct mv2 *)(0xC1589C4); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x15C + ((int)stk + 4))) = *(struct mv2 *)(0xC1589CC); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0x14C + ((int)stk + 4))) = *(struct mv4 *)(0xC1589D4); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0x13C + ((int)stk + 4))) = *(struct mv4 *)(0xC1589E4); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0x12C + ((int)stk + 4))) = *(struct mv4 *)(0xC1589F4); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0x11C + ((int)stk + 4))) = *(struct mv4 *)(0xC158A04); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0x10C + ((int)stk + 4))) = *(struct mv4 *)(0xC158A14); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0xFC + ((int)stk + 4))) = *(struct mv4 *)(0xC158A24); }
    { struct mv9 { int w[9]; }; *(struct mv9 *)((0xD8 + ((int)stk + 4))) = *(struct mv9 *)(0xC158A34); }
    { struct mv9 { int w[9]; }; *(struct mv9 *)((0xB4 + ((int)stk + 4))) = *(struct mv9 *)(0xC158A58); }
    { struct mv9 { int w[9]; }; *(struct mv9 *)((0x90 + ((int)stk + 4))) = *(struct mv9 *)(0xC158A7C); }
    { struct mv9 { int w[9]; }; *(struct mv9 *)((((int)stk + 4) + 0x6C)) = *(struct mv9 *)(0xC158AA0); }
    { struct mv9 { int w[9]; }; *(struct mv9 *)((((int)stk + 4) + 0x48)) = *(struct mv9 *)(0xC158AC4); }
    { struct mv9 { int w[9]; }; *(struct mv9 *)((((int)stk + 4) + 0x24)) = *(struct mv9 *)(0xC158AE8); }
    *(unsigned int *)(((int)stk + 4)) = 0x3;
    *(unsigned int *)(((int)stk + 12)) = 0x9;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 4) + 0x18)) = *(struct mv3 *)(0xC158B0C); }
    if (a5 != 0) {
        if (a5 == 1) {
            *(unsigned int *)((a4 + 0x34)) = ((((struct o4_int *)0xC2A7C08)->v));
            (((struct o38_float *)(a4))->v) = 0.0f;
            (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
            (((struct o108_float *)(a4))->v) = 0.0f;
            (((struct o10C_float *)(a4))->v) = 0.0f;
            (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
            (((struct o124_uint *)(a4))->v) = ((((struct oC_int *)0xC2A7C08)->v));
            (((struct o128_uint *)(a4))->v) = ((((struct o14_int *)0xC2A7C08)->v));
            return 0x128;
        } else {
            t345 = a5;
            if (a5 == 2) {
                FcvStoreBuffer(0xD887410, (a4 + 0x3C), 0.0f);
                (((struct o110_uint *)(a4))->v) = (*(int *)(((((*(int *)((a4 + 0x0))) - 23) << 2) + 0xC1582D8)));
                (((struct o114_float *)(a4))->v) = ((((struct o0_float *)0xC058F6C)->v));
                FcvStoreBuffer(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = ((((struct o4_float *)0xC058F6C)->v));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x40);
                return (FUN_0c05b968(a4, 0.0f));
            }
        }
    } else {
        *(unsigned int *)0xC1A9C28 = 0x0;
        (((struct o148_uint *)(a4))->v) = ((((((struct o148_int *)(a4))->v)) & 0xFBFFFFFF) | ((unsigned int)((int)((unsigned int)(psgPickExitSide(a4)) & 0x1)) << 26));
        t35 = rinRand();
        if (((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 21) & 0x3)) != 0) {
            t39 = (int)((int)t35 % (int)(*(int *)(((int)stk + 8))));
            if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                (((struct o110_uint *)(a4))->v) = (*(int *)((((t39 << 2) + (0x1E0 + ((int)stk + 4))) + 0x0)));
            } else {
                (((struct o110_uint *)(a4))->v) = (*(int *)((((t39 << 2) + (0x1D4 + ((int)stk + 4))) + 0x0)));
            }
            (((struct o8_uint *)0xC2A7C08)->v) = 0xC155DB0;
            (((struct o10_uint *)0xC2A7C08)->v) = 0xC155DB0;
        } else {
            t47 = (int)((int)t35 % (int)0x7);
            t48 = (int)((int)t35 % (int)0x8);
            if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                t52 = *(int *)((a4 + 0x0));
                if ((t52 != 25) && ((t52 != 26) && ((t52 != 28) && ((t52 != 29) && ((t52 != 31) && ((t52 != 32) && ((t52 != 33) && ((t52 != 36) && ((t52 != 37) && ((t52 != 40) && ((t52 != 41) && ((t52 != 42) && ((t52 != 45) && ((t52 != 49) && ((t52 != 50) && ((t52 != 53) && ((t52 != 54) && ((t52 != 55) && (t52 != 57))))))))))))))))))) {
                    (((struct o110_uint *)(a4))->v) = (*(int *)((((t48 << 2) + (0x20C + ((int)stk + 4))) + 0x0)));
                } else {
                    (((struct o110_uint *)(a4))->v) = (*(int *)((((t47 << 2) + (0x20C + ((int)stk + 4))) + 0x0)));
                }
            } else {
                t58 = *(int *)((a4 + 0x0));
                if ((t58 != 25) && ((t58 != 26) && ((t58 != 28) && ((t58 != 29) && ((t58 != 31) && ((t58 != 32) && ((t58 != 33) && ((t58 != 36) && ((t58 != 37) && ((t58 != 40) && ((t58 != 41) && ((t58 != 42) && ((t58 != 45) && ((t58 != 49) && ((t58 != 50) && ((t58 != 53) && ((t58 != 54) && ((t58 != 55) && (t58 != 57))))))))))))))))))) {
                    (((struct o110_uint *)(a4))->v) = (*(int *)((((t48 << 2) + (0x1EC + ((int)stk + 4))) + 0x0)));
                } else {
                    (((struct o110_uint *)(a4))->v) = (*(int *)((((t47 << 2) + (0x1EC + ((int)stk + 4))) + 0x0)));
                }
            }
            t69 = (((struct o110_int *)(a4))->v);
            if ((t69 != 0xD79F92C) && (t69 != 0xD7A23E0)) {
                (((struct o8_uint *)0xC2A7C08)->v) = 0xC155DB0;
                (((struct o10_uint *)0xC2A7C08)->v) = 0xC155DB0;
            } else {
                (((struct o8_uint *)0xC2A7C08)->v) = 0xC155DB0;
                (((struct o10_uint *)0xC2A7C08)->v) = 0xC158508;
            }
        }
        (((struct o0_uint *)0xC2A7C08)->v) = ((((struct o110_int *)(a4))->v));
        t80 = rinRand();
        t82 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 21) & 0x3);
        switch (t82) {
        case 0:
            if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                if (((((struct o0_int *)0xC2A7C08)->v)) == 0xD7AA8AC) {
                    if ((*(int *)((a4 + 0x0))) == 52) {
                        (((struct o4_uint *)0xC2A7C08)->v) = 0xD82C408;
                        (((struct oC_uint *)0xC2A7C08)->v) = 0xC1585E0;
                        (((struct o14_uint *)0xC2A7C08)->v) = 0xC1585E0;
                    } else {
                        t189 = (int)((int)t80 % (int)0x2);
                        (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t189 << 2) + (0x184 + ((int)stk + 4))) + 0x0)));
                        (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((0x17C + ((int)stk + 4)) + (t189 << 2)) + 0x0)));
                        (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t189 << 2) + (0x174 + ((int)stk + 4))) + 0x0)));
                    }
                } else {
                    t200 = *(int *)((a4 + 0x0));
                    t209 = 0x2;
                    if (t200 != 30) {
                        t209 = 0x0;
                        if ((t200 != 33) && ((t200 != 35) && (t200 != 36))) {
                            t209 = ((int)((int)t80 % (int)0x2));
                        }
                    }
                    (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t209 << 2) + (0x1C8 + ((int)stk + 4))) + 0x0)));
                    (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((0x1BC + ((int)stk + 4)) + (t209 << 2)) + 0x0)));
                    (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t209 << 2) + (0x1B0 + ((int)stk + 4))) + 0x0)));
                }
            } else {
                if (((((struct o0_int *)0xC2A7C08)->v)) == 0xD7ACCE0) {
                    if ((*(int *)((a4 + 0x0))) == 52) {
                        (((struct o4_uint *)0xC2A7C08)->v) = 0xD82EB8C;
                        (((struct oC_uint *)0xC2A7C08)->v) = 0xC1585E0;
                        (((struct o14_uint *)0xC2A7C08)->v) = 0xC1585E0;
                    } else {
                        t225 = (int)((int)t80 % (int)0x2);
                        (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t225 << 2) + (0x16C + ((int)stk + 4))) + 0x0)));
                        (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((0x164 + ((int)stk + 4)) + (t225 << 2)) + 0x0)));
                        (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t225 << 2) + (0x15C + ((int)stk + 4))) + 0x0)));
                    }
                } else {
                    if ((*(int *)0xC2A7328) == 3) {
                        t239 = *(int *)((a4 + 0x0));
                        if (t239 != 24) {
                            t282 = 0x0;
                            if ((t239 != 33) && ((t239 != 35) && (t239 != 36))) {
                                if ((t239 != 42) && (t239 != 48)) {
                                    t282 = ((int)((int)t80 % (int)0x2));
                                } else {
                                    t282 = ((int)((int)t80 % (int)(*(int *)(((int)stk + 4)))));
                                }
                            }
                        } else {
                            t282 = ((int)((int)t80 % (int)(*(int *)(((int)stk + 4)))));
                        }
                    } else {
                        t254 = *(int *)((a4 + 0x0));
                        if ((t254 != 23) && ((t254 != 27) && (t254 != 29))) {
                            t282 = 0x0;
                            if (t254 != 33) {
                                if (t254 != 34) {
                                    t282 = 0x0;
                                    if ((t254 != 35) && (t254 != 36)) {
                                        if ((t254 != 39) && ((t254 != 40) && ((t254 != 43) && ((t254 != 50) && ((t254 != 54) && (t254 != 56)))))) {
                                            t282 = ((int)((int)t80 % (int)0x2));
                                        } else {
                                            t282 = ((int)((int)t80 % (int)(*(int *)(((int)stk + 4)))));
                                        }
                                    }
                                } else {
                                    t282 = ((int)((int)t80 % (int)(*(int *)(((int)stk + 4)))));
                                }
                            }
                        } else {
                            t282 = ((int)((int)t80 % (int)(*(int *)(((int)stk + 4)))));
                        }
                    }
                    (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t282 << 2) + (0x1A4 + ((int)stk + 4))) + 0x0)));
                    (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((0x198 + ((int)stk + 4)) + (t282 << 2)) + 0x0)));
                    (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t282 << 2) + (0x18C + ((int)stk + 4))) + 0x0)));
                }
            }
            break;
        case 1:
            t92 = (int)((int)t80 % (int)0x4);
            if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t92 << 2) + (0x14C + ((int)stk + 4))) + 0x0)));
                (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((0x13C + ((int)stk + 4)) + (t92 << 2)) + 0x0)));
                (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t92 << 2) + (0x12C + ((int)stk + 4))) + 0x0)));
            } else {
                (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t92 << 2) + (0x11C + ((int)stk + 4))) + 0x0)));
                (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((0x10C + ((int)stk + 4)) + (t92 << 2)) + 0x0)));
                (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t92 << 2) + (0xFC + ((int)stk + 4))) + 0x0)));
            }
            break;
        case 2:
            t106 = *(int *)((a4 + 0x0));
            if (t106 != 32) {
                if ((t106 != 33) && ((t106 != 35) && (t106 != 36))) {
                    *(unsigned int *)(((int)stk + 4)) = (((int)((int)t80 % (int)(*(int *)(((int)stk + 12))))) << 2);
                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                        (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((*(int *)(((int)stk + 4))) + (0xD8 + ((int)stk + 4))) + 0x0)));
                        (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((*(int *)(((int)stk + 4))) + (0xB4 + ((int)stk + 4))) + 0x0)));
                        t126 = (*(int *)(((0x90 + ((int)stk + 4)) + (*(int *)(((int)stk + 4))))));
                    } else {
                        (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((*(int *)(((int)stk + 4))) + (((int)stk + 4) + 0x6C)) + 0x0)));
                        (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((*(int *)(((int)stk + 4))) + (((int)stk + 4) + 0x48)) + 0x0)));
                        t126 = (*(int *)((((*(int *)(((int)stk + 4))) + (((int)stk + 4) + 0x24)) + 0x0)));
                    }
                    (((struct o14_uint *)0xC2A7C08)->v) = t126;
                } else {
                    t128 = (int)((int)t80 % (int)0x8);
                    t129 = t128;
                    if ((int)t128 >= (int)0x3) {
                        t129 = (t128 + 0x1);
                    }
                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                        (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t129 << 2) + (0xD8 + ((int)stk + 4))) + 0x0)));
                        (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((0xB4 + ((int)stk + 4)) + (t129 << 2)) + 0x0)));
                        (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t129 << 2) + (0x90 + ((int)stk + 4))) + 0x0)));
                    } else {
                        (((struct o4_uint *)0xC2A7C08)->v) = (*(int *)((((t129 << 2) + (((int)stk + 4) + 0x6C)) + 0x0)));
                        (((struct oC_uint *)0xC2A7C08)->v) = (*(int *)((((((int)stk + 4) + 0x48) + (t129 << 2)) + 0x0)));
                        (((struct o14_uint *)0xC2A7C08)->v) = (*(int *)((((t129 << 2) + (((int)stk + 4) + 0x24)) + 0x0)));
                    }
                }
            } else {
                if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                    (((struct o4_uint *)0xC2A7C08)->v) = 0xD7F08F4;
                } else {
                    (((struct o4_uint *)0xC2A7C08)->v) = 0xD7F2D98;
                }
                (((struct oC_uint *)0xC2A7C08)->v) = 0xC155DB0;
                (((struct o14_uint *)0xC2A7C08)->v) = 0xC155DB0;
            }
            break;
        }
        (((struct o114_float *)(a4))->v) = 0.0f;
        FcvStoreBuffer(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
        (((struct o108_float *)(a4))->v) = 0.0f;
        (((struct o10C_float *)(a4))->v) = 15.0f;
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
        (((struct o124_uint *)(a4))->v) = ((((struct o8_int *)0xC2A7C08)->v));
        (((struct o128_uint *)(a4))->v) = ((((struct o10_int *)0xC2A7C08)->v));
        (((struct o120_float *)(a4))->v) = (float)(*(int *)((((((struct o0_int *)0xC2A7C08)->v)) + 0x0)));
        t314 = (((struct o0_int *)0xC2A7C08)->v);
        if ((t314 != 0xD7939EC) && ((t314 != 0xD796C50) && ((t314 != 0xD79A1E4) && ((t314 != 0xD79CD28) && ((t314 != 0xD79F92C) && ((t314 != 0xD7A23E0) && ((t314 != 0xD7A4EC4) && (t314 != 0xD7A7B58)))))))) {
            t323 = (((struct o4_int *)0xC2A7C08)->v);
            if ((t323 != 0xD83D4E4) && (t323 != 0xD83FB48)) {
                t330 = (*(int *)((((((struct o4_int *)0xC2A7C08)->v)) + 0x0)));
            } else {
                t330 = *(volatile int *)0xD8421AC;
            }
            (((struct o120_float *)(a4))->v) = (((((struct o120_float *)(a4))->v)) + (float)t330);
        }
        *(int *)((int)stk + 0) = (0x120 + a4);
        (((struct o120_float *)(a4))->v) = (((((struct o120_float *)(a4))->v)) / (*(float *)(((((int)stk + 0) + 0x1C) + (((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 21) & 0x3)) << 2)))));
        return (FUN_0c04cf1c(a4));
    }
    return t345;
}

int FUN_0c026f24(void)
{
    int stk[15];

    register int v0_1;
    register int v0_2;
    register float w0_1;
    register int v0_7;
    register int v0_6;
    register int v0_10;
    register int v0_0;
    register float w0_0;
    register int v0_9;
    register int v0_3;
    register int v0_4;
    register float w0_2;
    register int v0_5;
    register int v0_8;
    register float w0_3;
    register float w0_4;
    register int FPUL_;
    *(unsigned int *)(((int)stk + 56)) = 0xC22C760;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    *(unsigned int *)(((int)stk + 52)) = 0x0;
    v0_7 = (((struct o2_short *)0xC25D946)->v);
    v0_8 = (((struct o0_int *)0xC22D760)->v);
    v0_9 = (v0_8);
    v0_0 = (0xFFFF0000);
    v0_2 = (0xC22D760);
    v0_1 = (0xC0625E0);
    v0_1 = (0xC0625F0);
    v0_1 = (0xC22D5DC);
    v0_10 = (((((struct o14_int *)0xC22D5B8)->v)));
    v0_3 = (0xC22D790);
    v0_4 = (((((struct o18_int *)0xC22D5B8)->v)));
    v0_5 = (0xC22D5B4);
    v0_6 = (0xC0625B0);
    v0_6 = (0xC22D768);
    w0_0 = (1.0f);
    w0_1 = (1000.0f);
    w0_2 = (((float)v0_7 * 0.0199999996f));
    w0_3 = ((1.0f + 1.0f));
    FPUL_ = (v0_7);
    if ((v0_8 == 0)) goto L_C026FD2;
    if ((v0_9 == 1)) goto L_C02701A;
    if ((v0_9 != 2)) goto L_C026F8E;
    if ((v0_10 == 0)) goto L_C0270B4;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    L_C0270BE:;
    dbg_set_cursor_cell(0x1, 0x18);
    FUN_0c0625e0(v0_0);
    *(int *)((int)stk + 44) = 0xC095A38;
    nlPrintf(0xC095A38);
    FUN_0c0625e0(0xFFFFFFFF);
    *(unsigned int *)(((int)stk + 48)) = 0x8;
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(v0_0);
    *(int *)((int)stk + 40) = 0xC095A3C;
    nlPrintf(0xC095A3C);
    L_C02751C:;
    *(int *)((int)stk + 44) = 0xC095A50;
    nlPrintf(0xC095A50);
    v0_10 = (0xFFFFFF);
    L_C02759A:;
    FUN_0c0625e0(v0_10);
    L_C02759E:;
    w0_1 = (0.0f);
    if (((*(int *)((v0_2 + 0x0))) == 0)) goto L_C0275C8;
    if ((((*(int *)0xC288BE8) & (*(int *)(((int)stk + 48)))) == 0)) goto L_C0275BA;
    nlObjPutSetFadeColor(w0_0, w0_1, w0_1);
    L_C0275BA:;
    psgFrame(0xC22D60C, v0_3, v0_4, v0_5);
    ResetFadeColor();
    L_C0275C8:;
    w0_2 = (2000.0f);
    if (((int)(*(int *)((v0_2 + 0x0))) < (int)0x5)) goto L_C02761E;
    nlPushMatrix(0x0);
    if ((((*(int *)0xC288BE8) & (*(int *)(((int)stk + 52)))) == 0)) goto L_C0275EE;
    nlObjPutSetFadeColor(w0_1, w0_1, w0_0);
    L_C0275EE:;
    if (((*(int *)(((v0_1 + 0x18) + ((*(int *)((v0_6 + 0x0))) << 2)))) == -1)) goto L_C02760E;
    PutKyakuStopArea((*(int *)(((((*(int *)((v0_6 + 0x0))) << 2) + (v0_1 + 0x18)) + 0x0))));
    L_C02760E:;
    ResetFadeColor();
    nlPopMatrix(0x1);
    L_C0276D8:;
    dbg_set_cursor_cell(0x3, 0x17);
    FUN_0c0625e0(v0_0);
    v0_2 = ((((struct o0_int *)0xC22D5B8)->v));
    *(int *)((int)stk + 44) = v0_2;
    *(int *)((int)stk + 40) = 0xC095AD0;
    nlPrintf(0xC095AD0, v0_2);
    FUN_0c0625e0(0xFFFFFFFF);
    v0_2 = (*(int *)((v0_1 + 0x4)));
    *(int *)((int)stk + 36) = v0_2;
    *(int *)((int)stk + 32) = 0xC095AE0;
    nlPrintf(0xC095AE0, v0_2);
    w0_0 = (((struct o8_float *)(v0_1))->v);
    *(float *)(((int)stk + 28)) = w0_0;
    *(int *)((int)stk + 24) = 0xC095AEC;
    nlPrintf(0xC095AEC, w0_0);
    w0_0 = (((struct oC_float *)(v0_1))->v);
    *(float *)(((int)stk + 20)) = w0_0;
    *(int *)((int)stk + 16) = 0xC095AFC;
    nlPrintf(0xC095AFC, w0_0);
    w0_0 = (((struct o10_float *)(v0_1))->v);
    *(float *)(((int)stk + 12)) = w0_0;
    *(int *)((int)stk + 8) = 0xC095B0C;
    nlPrintf(0xC095B0C, w0_0);
    v0_2 = (*(int *)((v0_1 + 0x14)));
    *(int *)((int)stk + 4) = v0_2;
    *(int *)((int)stk + 0) = 0xC095B1C;
    v0_2 = nlPrintf(0xC095B1C, v0_2);
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(unsigned int *)(((int)stk + 52)) = 0x0;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    v0_9 = (v0_2);
    L_C0277AA:;
    if (((int)(*(int *)(((int)stk + 56))) < (int)0x3)) goto L_C027738;
    return v0_9;
    L_C027738:;
    FUN_0c0625e0(v0_0);
    v0_2 = (*(int *)((((v0_1 + 0x18) + (*(int *)(((int)stk + 48)))) + 0x0)));
    *(int *)((int)stk + 44) = v0_2;
    *(int *)((int)stk + 40) = 0xC095B28;
    nlPrintf(0xC095B28, v0_2);
    FUN_0c0625e0(0xFFFFFFFF);
    if (((*(int *)(((*(int *)(((int)stk + 48))) + (v0_1 + 0x18)))) == -1)) goto L_C027788;
    v0_2 = *(int *)((((v0_1 + 0x18) + (*(int *)(((int)stk + 52)))) + 0x0));
    v0_2 = (*(int *)(((short)((((v0_2 << 1) + v0_2) << 2) << 1) + 0xC22CF7C)));
    *(int *)((int)stk + 44) = v0_2;
    *(int *)((int)stk + 40) = 0xC095B34;
    v0_9 = ((nlPrintf(0xC095B34, v0_2)));
    L_C027798:;
    *(unsigned int *)(((int)stk + 56)) = ((*(int *)(((int)stk + 56))) + 0x1);
    *(unsigned int *)(((int)stk + 52)) = ((*(int *)(((int)stk + 52))) + 0x4);
    *(unsigned int *)(((int)stk + 48)) = ((*(int *)(((int)stk + 48))) + 0x4);
    goto L_C0277AA;
    L_C027788:;
    FUN_0c0625e0(v0_0);
    *(int *)((int)stk + 44) = 0xC095B40;
    nlPrintf(0xC095B40);
    v0_9 = ((FUN_0c0625e0(0xFFFFFFFF)));
    goto L_C027798;
    L_C02761E:;
    *(unsigned int *)(((int)stk + 52)) = 0xC22CF6C;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    L_C0276D0:;
    if (((int)(*(int *)(((int)stk + 48))) < (int)0x21)) goto L_C027694;
    goto L_C0276D8;
    L_C027694:;
    v0_2 = abs(((*(int *)(((*(int *)(((int)stk + 52))) + 0x10))) - ((((struct o60_int *)((*(int *)(((int)stk + 56)))))->v))));
    *(unsigned int *)0xC2885C8 = v0_2;
    if (((int)v0_2 >= (int)0x14)) goto L_C0276C4;
    nlPushMatrix(0x0);
    PutKyakuStopArea((*(int *)(((int)stk + 48))));
    nlPopMatrix(0x1);
    L_C0276C4:;
    *(unsigned int *)(((int)stk + 52)) = ((*(int *)(((int)stk + 52))) + 0x18);
    *(unsigned int *)(((int)stk + 48)) = ((*(int *)(((int)stk + 48))) + 0x1);
    goto L_C0276D0;
    L_C0270B4:;
    if ((v0_4 == 0)) goto L_C0270BE;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - 1);
    goto L_C0270BE;
    L_C026F8E:;
    if ((v0_9 != 3)) goto L_C026F96;
    if ((v0_10 == 0)) goto L_C027158;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    L_C02720E:;
    Psg_SetPosPtrSet(0xC22D60C, (v0_1 + 0x8));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((v0_1 + 0x8)) = *(struct mv3 *)(0xC22D610); }
    *(unsigned int *)(((int)stk + 48)) = 0x20;
    FUN_0c0625e0(v0_0);
    dbg_set_cursor_cell(0x1, 0x1A);
    *(int *)((int)stk + 44) = 0xC095A64;
    nlPrintf(0xC095A64);
    *(int *)((int)stk + 40) = 0xC095A64;
    nlPrintf(0xC095A64);
    L_C027470:;
    *(int *)((int)stk + 44) = 0xC095A64;
    nlPrintf(0xC095A64);
    *(int *)((int)stk + 40) = 0xC095A64;
    nlPrintf(0xC095A64);
    L_C02757E:;
    v0_10 = (0xFFFFFFFF);
    goto L_C02759A;
    L_C027158:;
    if ((((((struct o10_int *)0xC22D5B8)->v)) == 0)) goto L_C02720E;
    *(int *)((int)stk + 44) = (0x8 + v0_1);
    w0_1 = ((nlSin(((unsigned short)((((struct o2_short *)0xC22D7A8)->v)) + 0x8000))) * (float)((((struct o2_short *)0xC25D946)->v)));
    w0_1 = (-(w0_1 * 0.049999997f));
    (((struct o8_float *)(v0_1))->v) = (((((struct o8_float *)(v0_1))->v)) + w0_1);
    *(int *)((int)stk + 44) = (0x10 + v0_1);
    w0_1 = ((nlCos(((unsigned short)((((struct o2_short *)0xC22D7A8)->v)) + 0x8000))) * (float)((((struct o2_short *)0xC25D946)->v)));
    w0_1 = (-(w0_1 * 0.049999997f));
    (((struct o10_float *)(v0_1))->v) = (((((struct o10_float *)(v0_1))->v)) + w0_1);
    *(int *)((int)stk + 44) = (0x8 + v0_1);
    w0_1 = ((nlCos(((unsigned short)((((struct o2_short *)0xC22D7A8)->v)) + 0x8000))) * (float)((((struct o0_short *)0xC25D946)->v)));
    w0_1 = (-(w0_1 * 0.049999997f));
    (((struct o8_float *)(v0_1))->v) = (((((struct o8_float *)(v0_1))->v)) + w0_1);
    *(int *)((int)stk + 44) = (v0_1 + 0x10);
    w0_1 = nlSin(((unsigned short)((((struct o2_short *)0xC22D7A8)->v)) + 0x8000));
    v0_7 = (((struct o0_short *)0xC25D946)->v);
    w0_1 = (w0_1 * (float)v0_7);
    w0_2 = ((((struct o10_float *)(v0_1))->v));
    w0_2 = w0_2 + 0.049999997f * w0_1;
    (((struct o10_float *)(v0_1))->v) = w0_2;
    FPUL_ = (v0_7);
    goto L_C02720E;
    L_C026F96:;
    if ((v0_9 != 4)) goto L_C026F9E;
    if ((v0_10 == 0)) goto L_C02724E;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    L_C027258:;
    *(unsigned int *)(((int)stk + 48)) = 0x8;
    FUN_0c0625e0(v0_0);
    dbg_set_cursor_cell(0x1, 0x1A);
    *(int *)((int)stk + 44) = 0xC095A64;
    nlPrintf(0xC095A64);
    *(int *)((int)stk + 40) = 0xC095A64;
    nlPrintf(0xC095A64);
    *(int *)((int)stk + 36) = 0xC095A64;
    nlPrintf(0xC095A64);
    *(int *)((int)stk + 32) = 0xC095A64;
    nlPrintf(0xC095A64);
    FUN_0c0625e0(0xFFFFFFFF);
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(v0_0);
    *(int *)((int)stk + 28) = 0xC095A68;
    nlPrintf(0xC095A68);
    goto L_C02751C;
    L_C02724E:;
    if ((v0_4 == 0)) goto L_C027258;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - 1);
    goto L_C027258;
    L_C026F9E:;
    if ((v0_9 != 5)) goto L_C026FA6;
    if ((v0_10 == 0)) goto L_C027320;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    (((struct o8_uint *)0xC22D7A8)->v) = 0x3;
    if (((int)(*(int *)((v0_6 + 0x0))) > 0)) goto L_C0272BE;
    *(unsigned int *)(((((*(int *)((v0_6 + 0x0))) << 2) + (v0_1 + 0x18)) + 0x0)) = 0x0;
    L_C0272CA:;
    (((struct o0_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EB8);
    (((struct o1_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EB9);
    (((struct o2_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBA);
    (((struct o3_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBB);
    (((struct o4_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBC);
    (((struct o5_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBD);
    (((struct o0_ushort *)0xC22D7A8)->v) = 0xC000;
    if (((*(int *)(((v0_1 + 0x18) + ((*(int *)((v0_6 + 0x0))) << 2)))) == -1)) goto L_C027316;
    v0_7 = *(int *)(((((*(int *)((v0_6 + 0x0))) << 2) + (v0_1 + 0x18)) + 0x0));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_3) = *(struct mv3 *)(((short)((((v0_7 << 1) + v0_7) << 2) << 1) + 0xC22CF70)); }
    (((struct o4_float *)(v0_3))->v) = (((((struct o4_float *)(v0_3))->v)) + w0_1);
    L_C027320:;
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(v0_0);
    v0_7 = *(int *)((v0_6 + 0x0));
    *(int *)((int)stk + 44) = (v0_7 + 0x1);
    *(int *)((int)stk + 40) = 0xC095A80;
    nlPrintf(0xC095A80, (v0_7 + 0x1));
    FUN_0c0625e0(0xFFFFFF);
    goto L_C02759E;
    L_C027316:;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_3) = *(struct mv3 *)(0xC095EA0); }
    goto L_C027320;
    L_C0272BE:;
    *(unsigned int *)(((v0_1 + 0x18) + ((*(int *)((v0_6 + 0x0))) << 2))) = (*(int *)(((v0_1 + 0x18) + 0x0)));
    goto L_C0272CA;
    L_C026FA6:;
    if ((v0_9 != 6)) goto L_C026FAE;
    if ((v0_10 == 0)) goto L_C02734C;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    L_C02745A:;
    *(unsigned int *)(((int)stk + 52)) = 0x20;
    *(unsigned int *)(((int)stk + 48)) = 0x40;
    FUN_0c0625e0(v0_0);
    dbg_set_cursor_cell(0x1, (((*(int *)((v0_6 + 0x0))) << 1) + 0x1F));
    goto L_C027470;
    L_C02734C:;
    w0_4 = (((struct o4_float *)0xC22D760)->v);
    (((struct o4_float *)0xC22D760)->v) = (w0_4 + w0_2);
    if ((!((w0_4 + w0_2) > w0_3))) goto L_C027372;
    v0_7 = *(int *)((v0_6 + 0x0));
    *(unsigned int *)((((v0_7 << 2) + (v0_1 + 0x18)) + 0x0)) = ((int)((int)((*(int *)((((v0_7 << 2) + (v0_1 + 0x18)) + 0x0))) + 0x1) % (int)0x21));
    (((struct o4_float *)0xC22D760)->v) = w0_0;
    L_C027372:;
    if ((!(0.0f > ((((struct o4_float *)0xC22D760)->v))))) goto L_C0273B0;
    v0_7 = *(int *)((v0_6 + 0x0));
    *(unsigned int *)((((v0_7 << 2) + (v0_1 + 0x18)) + 0x0)) = ((*(int *)((((v0_7 << 2) + (v0_1 + 0x18)) + 0x0))) - 1);
    (((struct o4_float *)0xC22D760)->v) = w0_0;
    if (((int)(*(int *)(((((*(int *)((v0_6 + 0x0))) << 2) + (v0_1 + 0x18)) + 0x0))) >= (int)0xFFFFFFFF)) goto L_C0273B0;
    *(unsigned int *)(((((*(int *)((v0_6 + 0x0))) << 2) + (v0_1 + 0x18)) + 0x0)) = 0x20;
    L_C0273B0:;
    if (((*(int *)(((v0_1 + 0x18) + ((*(int *)((v0_6 + 0x0))) << 2)))) == -1)) goto L_C027450;
    v0_7 = *(int *)(((((*(int *)((v0_6 + 0x0))) << 2) + (v0_1 + 0x18)) + 0x0));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_3) = *(struct mv3 *)(((short)((((v0_7 << 1) + v0_7) << 2) << 1) + 0xC22CF70)); }
    (((struct o4_float *)(v0_3))->v) = (((((struct o4_float *)(v0_3))->v)) + w0_1);
    goto L_C02745A;
    L_C027450:;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(v0_3) = *(struct mv3 *)(0xC095EA0); }
    goto L_C02745A;
    L_C026FAE:;
    if ((v0_9 != 7)) goto L_C026FB6;
    if ((v0_10 == 0)) goto L_C0274A6;
    if (((int)(*(int *)((v0_6 + 0x0))) < (int)0x2)) goto L_C02749A;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    (((struct o8_uint *)0xC22D7A8)->v) = 0x0;
    L_C0274B0:;
    *(unsigned int *)(((int)stk + 52)) = 0x8;
    *(unsigned int *)(((int)stk + 48)) = 0x40;
    FUN_0c0625e0(v0_0);
    dbg_set_cursor_cell(0x1, (((*(int *)((v0_6 + 0x0))) << 1) + 0x1F));
    *(int *)((int)stk + 44) = 0xC095A64;
    nlPrintf(0xC095A64);
    *(int *)((int)stk + 40) = 0xC095A64;
    nlPrintf(0xC095A64);
    FUN_0c0625e0(0xFFFFFFFF);
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(v0_0);
    *(int *)((int)stk + 36) = 0xC095A94;
    nlPrintf(0xC095A94);
    goto L_C02751C;
    L_C02749A:;
    *(unsigned int *)((v0_2 + 0x0)) = 0x5;
    *(unsigned int *)((v0_6 + 0x0)) = ((*(int *)((v0_6 + 0x0))) + 0x1);
    goto L_C0274B0;
    L_C0274A6:;
    if ((v0_4 == 0)) goto L_C0274B0;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - 1);
    goto L_C0274B0;
    L_C026FB6:;
    if ((v0_9 != 8)) goto L_C026FBE;
    if ((v0_10 == 0)) goto L_C0274F6;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    L_C0274FE:;
    *(unsigned int *)(((int)stk + 52)) = 0x4;
    *(unsigned int *)(((int)stk + 48)) = 0x4;
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(v0_0);
    v0_7 = ((((struct o0_int *)0xC22D5B8)->v));
    *(int *)((int)stk + 44) = v0_7;
    *(int *)((int)stk + 40) = 0xC095AAC;
    nlPrintf(0xC095AAC, v0_7);
    goto L_C02751C;
    L_C0274F6:;
    if ((v0_4 == 0)) goto L_C0274FE;
    *(unsigned int *)((v0_5 + 0x0)) = 0x0;
    goto L_C0274FE;
    L_C026FBE:;
    if ((v0_9 != 9)) goto L_C026FC6;
    *(int *)((int)stk + 44) = (v0_1 + 0x8);
    getNearLineIndex(0x0, ((((struct o0_int *)0xC29FA60)->v)), ((((struct o4_int *)0xC29FA60)->v)), (v0_1 + 0x14), (v0_1 + 0x8), w0_1);
    v0_7 = (((struct o0_short *)0xC22D5B8)->v);
    v0_10 = ((short)((((v0_7 << 1) + v0_7) << 2) << 2));
    if (((*(int *)0xC22CB20) != 1)) goto L_C02756A;
    { struct mv12 { int w[12]; }; *(struct mv12 *)((0xC1698C0 + v0_10)) = *(struct mv12 *)(v0_1); }
    L_C027576:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    L_C027586:;
    FUN_0c0625e0(v0_0);
    dbg_set_cursor_cell(0x1, 0x28);
    *(int *)((int)stk + 44) = 0xC095AC0;
    nlPrintf(0xC095AC0);
    v0_10 = (0xFFFFFFFF);
    goto L_C02759A;
    L_C02756A:;
    { struct mv12 { int w[12]; }; *(struct mv12 *)((0xC166AA0 + v0_10)) = *(struct mv12 *)(v0_1); }
    goto L_C027576;
    L_C026FC6:;
    if ((v0_9 != 10)) goto L_C026FCE;
    *(unsigned int *)((v0_5 + 0x0)) = 0x0;
    goto L_C027586;
    L_C026FCE:;
    goto L_C02759E;
    L_C02701A:;
    if ((v0_10 == 0)) goto L_C027026;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    L_C027094:;
    dbg_set_cursor_cell(0x1, 0x18);
    FUN_0c0625e0(v0_0);
    *(int *)((int)stk + 44) = 0xC095A38;
    nlPrintf(0xC095A38);
    goto L_C02757E;
    L_C027026:;
    w0_1 = (((struct o4_float *)0xC22D760)->v);
    (((struct o4_float *)0xC22D760)->v) = (w0_1 + w0_2);
    if ((!((w0_1 + w0_2) > w0_3))) goto L_C02705C;
    *(unsigned int *)((v0_1 + 0x4)) = ((int)((int)((*(int *)((v0_1 + 0x4))) + 0x1) % (int)0x24));
    (((struct o4_float *)0xC22D760)->v) = w0_0;
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_1 + 0x4))) << 2) + 0xC0959A8))), 0x0);
    Psg_SetPosPtrSet(0xC22D60C, (v0_1 + 0x8));
    L_C02705C:;
    if ((!(0.0f > ((((struct o4_float *)0xC22D760)->v))))) goto L_C027094;
    *(unsigned int *)((v0_1 + 0x4)) = ((*(int *)((v0_1 + 0x4))) - 1);
    (((struct o4_float *)0xC22D760)->v) = w0_0;
    v0_4 = (0x0);
    if (((int)(*(int *)((v0_1 + 0x4))) >= 0)) goto L_C02707C;
    *(unsigned int *)((v0_1 + 0x4)) = 0x23;
    L_C02707C:;
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_1 + 0x4))) << 2) + 0xC0959A8))), v0_4);
    Psg_SetPosPtrSet(0xC22D60C, (v0_1 + 0x8));
    goto L_C027094;
    L_C026FD2:;
    if ((v0_4 == 0)) goto L_C026FDC;
    *(unsigned int *)((v0_5 + 0x0)) = 0x0;
    goto L_C02759E;
    L_C026FDC:;
    if ((v0_10 != 0)) goto L_C026FE4;
    goto L_C02759E;
    L_C026FE4:;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    *(unsigned int *)((v0_1 + 0x4)) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((v0_1 + 0x8)) = *(struct mv3 *)(((*(int *)(((int)stk + 56))) + 0x78)); }
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_1 + 0x4))) << 2) + 0xC0959A8))), 0x0);
    Psg_SetPosPtrSet(0xC22D60C, (v0_1 + 0x8));
    goto L_C02759E;
}
