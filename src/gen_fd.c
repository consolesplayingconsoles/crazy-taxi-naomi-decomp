/* Straight-line functions with calls and guards (batch gen_fd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_short { char p[0x140]; short v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o14A_uchar { char p[0x14A]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_int { char p[0xC]; int v; };
int Drv_StartAction(int, int, int, int);
int FUN_0c02e066(int);
int SetEffect(int, int, int);
int FUN_0c04d2a0(int);
int FUN_0c04d38c(int);
int FUN_0c04d910(int, int, int);
int FcvPlay(int, int, float);
int FcvStoreBuffer(int, int, float);
int FcvPlayBuffer(int, int);
int FUN_0c05853c(int, int);
int psgSeatMatrix(int);
int FUN_0c05be02(int);
float FUN_0c05be98(int, int);
int psgUpdatePartTracks(int);
int Sound_Request(int, int);
int nlArcTan2(float, float);
int Psg_SetPosPtrSet(int, int);
int carSpreadWheelLoad(float, float, float);
int extRand(void);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
extern int nlRotateAZ();
int nlTranslate(float, float, float);
int nlUnitVector(int);
int psgFreeIpBuff(int);
int psgPutShadow(int);
void FUN_0c057ac0(int a4, int a5);
int psgFrameState4(int a4);

void FUN_0c057ac0(int a4, int a5)
{
    int stk[63];
    register int t31;
    register int t32;
    register int t222;
    register int t223;
    int t202;
    register int t115;
    register int t107;
    register int t262;
    register int t268;
    register int t277;
    register int t286;
    register int t305;

    { struct mv4 { int w[4]; }; *(struct mv4 *)((0xE8 + ((int)stk + 4))) = *(struct mv4 *)(0xC15880C); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0xD8 + ((int)stk + 4))) = *(struct mv4 *)(0xC15881C); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0xC8 + ((int)stk + 4))) = *(struct mv4 *)(0xC15882C); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0xC0 + ((int)stk + 4))) = *(struct mv2 *)(0xC15883C); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0xB8 + ((int)stk + 4))) = *(struct mv2 *)(0xC158844); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0xB0 + ((int)stk + 4))) = *(struct mv2 *)(0xC15884C); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0xA8 + ((int)stk + 4))) = *(struct mv2 *)(0xC158854); }
    *(unsigned int *)(((int)stk + 168)) = ((((struct o0_int *)0xC15885C)->v));
    *(unsigned int *)(((int)stk + 164)) = ((((struct o4_int *)0xC15885C)->v));
    *(unsigned int *)(((int)stk + 160)) = ((((struct o8_int *)0xC15885C)->v));
    *(unsigned int *)(((int)stk + 156)) = ((((struct oC_int *)0xC15885C)->v));
    *(unsigned int *)(((int)stk + 152)) = ((((struct o10_int *)0xC15885C)->v));
    *(unsigned int *)(((int)stk + 148)) = ((((struct o14_int *)0xC15885C)->v));
    { struct mv4 { int w[4]; }; *(struct mv4 *)((0x80 + ((int)stk + 4))) = *(struct mv4 *)(0xC158874); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 4) + 0x70)) = *(struct mv4 *)(0xC158884); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 4) + 0x5C)) = *(struct mv5 *)(0xC158894); }
    { struct mv11 { int w[11]; }; *(struct mv11 *)((((int)stk + 4) + 0x30)) = *(struct mv11 *)(0xC1588A8); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 4) + 0x20)) = *(struct mv4 *)(0xC1588D4); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 4) + 0x10)) = *(struct mv4 *)(0xC1588E4); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)(((int)stk + 4)) = *(struct mv4 *)(0xC1588F4); }
    if ((unsigned int)a5 >= (unsigned int)0x10) {
    } else {
        switch ((a5 << 1)) {
            case 0:
            {
                if (((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 18) & 0x3)) == 0) {
                    if (((*(signed char *)((a4 + 0x14B))) & 16) != 0) {
                        *(unsigned int *)((a4 + 0x34)) = 0xD7AFDC8;
                    } else {
                        *(unsigned int *)((a4 + 0x34)) = 0xD7B053C;
                    }
                } else {
                    *(unsigned int *)((a4 + 0x34)) = (*(int *)((((((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 18) & 0x3)) << 2) + (0xE8 + ((int)stk + 4))) + 0x0)));
                }
                (((struct o124_uint *)(a4))->v) = (*(int *)(((0xD8 + ((int)stk + 4)) + (((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 18) & 0x3)) << 2))));
                *(int *)((int)stk + 0) = (0xD8 + ((int)stk + 4));
                (((struct o128_uint *)(a4))->v) = (*(int *)(((0xD8 + ((int)stk + 4)) + (((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 18) & 0x3)) << 2))));
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
            }
                break;
            case 2:
            {
                t31 = *(short *)0xC22C7E6;
                t32 = *(short *)(((*(int *)((a4 + 0x28))) + 0x0));
                if (((*(signed char *)((a4 + 0x14A))) & 128) == 0) {
                    if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0xE000) {
                        (((struct o110_uint *)(a4))->v) = 0xD71A504;
                        (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                        (((struct o128_uint *)(a4))->v) = 0xC158378;
                    } else {
                        if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0xC000) {
                            (((struct o110_uint *)(a4))->v) = 0xD71DAA4;
                            (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                            (((struct o128_uint *)(a4))->v) = 0xC158378;
                        } else {
                            if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0xA000) {
                                (((struct o110_uint *)(a4))->v) = 0xD71543C;
                                (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                                (((struct o128_uint *)(a4))->v) = 0xC158378;
                            } else {
                                if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x8000) {
                                    (((struct o110_uint *)(a4))->v) = 0xD7119BC;
                                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                                    (((struct o128_uint *)(a4))->v) = 0xC158378;
                                } else {
                                    if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x6000) {
                                        (((struct o110_uint *)(a4))->v) = 0xD713534;
                                        (((struct o124_uint *)(a4))->v) = 0xC158378;
                                        (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                                    } else {
                                        if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x4000) {
                                            (((struct o110_uint *)(a4))->v) = 0xD71BE9C;
                                            (((struct o124_uint *)(a4))->v) = 0xC158378;
                                            (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                                        } else {
                                            if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x2000) {
                                                (((struct o110_uint *)(a4))->v) = 0xD71898C;
                                                (((struct o124_uint *)(a4))->v) = 0xC158378;
                                                (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                                            } else {
                                                (((struct o110_uint *)(a4))->v) = 0xD716FC4;
                                                (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                                                (((struct o128_uint *)(a4))->v) = 0xC158378;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0xE000) {
                        (((struct o110_uint *)(a4))->v) = 0xD72FE18;
                        (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                        (((struct o128_uint *)(a4))->v) = 0xC1583E8;
                    } else {
                        if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0xC000) {
                            (((struct o110_uint *)(a4))->v) = 0xD733598;
                            (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                            (((struct o128_uint *)(a4))->v) = 0xC1583C8;
                        } else {
                            if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0xA000) {
                                (((struct o110_uint *)(a4))->v) = 0xD729080;
                                (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                                (((struct o128_uint *)(a4))->v) = 0xC158408;
                            } else {
                                if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x8000) {
                                    (((struct o110_uint *)(a4))->v) = 0xD725450;
                                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                                    (((struct o128_uint *)(a4))->v) = 0xC1583A8;
                                } else {
                                    if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x6000) {
                                        (((struct o110_uint *)(a4))->v) = 0xD727208;
                                        (((struct o124_uint *)(a4))->v) = 0xC1583F8;
                                        (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                                    } else {
                                        if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x4000) {
                                            (((struct o110_uint *)(a4))->v) = 0xD731960;
                                            (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                                            (((struct o128_uint *)(a4))->v) = 0xC1583B8;
                                        } else {
                                            if ((int)(unsigned short)(0x1000 + (t32 - t31)) > (int)0x2000) {
                                                (((struct o110_uint *)(a4))->v) = 0xD72CCA0;
                                                (((struct o124_uint *)(a4))->v) = 0xC1583D8;
                                                (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                                            } else {
                                                (((struct o110_uint *)(a4))->v) = 0xD72B108;
                                                (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                                                (((struct o128_uint *)(a4))->v) = 0xC158398;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                (((struct o114_float *)(a4))->v) = 10.0f;
                t107 = ((int (*)(int, int, Stk4, float))(FcvStoreBuffer))(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), *(Stk4 *)(((int)stk + 4)), ((((struct o114_float *)(a4))->v)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 10.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                if (((*(signed char *)((a4 + 0x14B))) & 1) != 0) {
                    FUN_0c04d2a0(a4);
                } else {
                    FUN_0c04d38c(a4);
                }
            }
                break;
            case 4:
            {
            }
                break;
            case 6:
            {
                t115 = *(int *)((a4 + 0x34));
                switch (t115) {
                case 0xD7119BC:
                    *(unsigned int *)((a4 + 0x34)) = 0xD7129A0;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158388;
                    break;
                case 0xD713534:
                    *(unsigned int *)((a4 + 0x34)) = 0xD714908;
                    (((struct o124_uint *)(a4))->v) = 0xC158388;
                    (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                    break;
                case 0xD71543C:
                    *(unsigned int *)((a4 + 0x34)) = 0xD716480;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158388;
                    break;
                case 0xD716FC4:
                    *(unsigned int *)((a4 + 0x34)) = 0xD717F48;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158388;
                    break;
                case 0xD71898C:
                    *(unsigned int *)((a4 + 0x34)) = 0xD7199D0;
                    (((struct o124_uint *)(a4))->v) = 0xC158388;
                    (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                    break;
                case 0xD71A504:
                    *(unsigned int *)((a4 + 0x34)) = 0xD71B488;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158388;
                    break;
                case 0xD71BE9C:
                    *(unsigned int *)((a4 + 0x34)) = 0xD71CEE0;
                    (((struct o124_uint *)(a4))->v) = 0xC158388;
                    (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                    break;
                case 0xD71DAA4:
                    *(unsigned int *)((a4 + 0x34)) = 0xD71EAB8;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158388;
                    break;
                case 0xD725450:
                    *(unsigned int *)((a4 + 0x34)) = 0xD7265B4;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158418;
                    break;
                case 0xD727208:
                    *(unsigned int *)((a4 + 0x34)) = 0xD7283FC;
                    (((struct o124_uint *)(a4))->v) = 0xC158418;
                    (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                    break;
                case 0xD729080:
                    *(unsigned int *)((a4 + 0x34)) = 0xD72A4E4;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158418;
                    break;
                case 0xD72B108:
                    *(unsigned int *)((a4 + 0x34)) = 0xD72C14C;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158418;
                    break;
                case 0xD72CCA0:
                    *(unsigned int *)((a4 + 0x34)) = 0xD72DEF4;
                    (((struct o124_uint *)(a4))->v) = 0xC158418;
                    (((struct o128_uint *)(a4))->v) = 0xC155DB0;
                    break;
                case 0xD72FE18:
                    *(unsigned int *)((a4 + 0x34)) = 0xD730E5C;
                    break;
                case 0xD731960:
                    *(unsigned int *)((a4 + 0x34)) = 0xD732824;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158418;
                    break;
                case 0xD733598:
                    *(unsigned int *)((a4 + 0x34)) = 0xD7342AC;
                    (((struct o124_uint *)(a4))->v) = 0xC155DB0;
                    (((struct o128_uint *)(a4))->v) = 0xC158418;
                    break;
                }
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
            }
                break;
            case 8:
            {
                *(unsigned int *)((a4 + 0x34)) = 0xD76B154;
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
                FUN_0c04d910(a4, 0x1, 0x0);
            }
                break;
            case 10:
            {
                *(unsigned int *)((a4 + 0x34)) = (*(int *)(((0xC0 + ((int)stk + 4)) + (((extRand()) & 0x1) << 2))));
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
                FUN_0c04d910(a4, 0x1, 0x1);
            }
                break;
            case 12:
            {
                t202 = extRand();
                *(unsigned int *)((a4 + 0x34)) = (*(int *)(((((0x1 & t202) << 2) + (0xB8 + ((int)stk + 4))) + 0x0)));
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = (*(int *)((((0xB0 + ((int)stk + 4)) + ((0x1 & t202) << 2)) + 0x0)));
                (((struct o128_uint *)(a4))->v) = (*(int *)(((((0x1 & t202) << 2) + (0xA8 + ((int)stk + 4))) + 0x0)));
                FUN_0c04d910(a4, 0x1, 0x1);
            }
                break;
            case 14:
            {
                extRand();
                *(unsigned int *)((a4 + 0x34)) = (*(int *)(((0x0 + (0xA4 + ((int)stk + 4))) + 0x0)));
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = ((((struct oA0_int *)(((int)stk + 4)))->v));
                (((struct o128_uint *)(a4))->v) = (*(int *)(((0x0 + (0x9C + ((int)stk + 4))) + 0x0)));
            }
                break;
            case 16:
            {
                extRand();
                *(unsigned int *)((a4 + 0x34)) = (*(int *)(((0x0 + (0x98 + ((int)stk + 4))) + 0x0)));
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = ((((struct o94_int *)(((int)stk + 4)))->v));
                (((struct o128_uint *)(a4))->v) = (*(int *)(((0x0 + (0x90 + ((int)stk + 4))) + 0x0)));
            }
                break;
            case 18:
            {
                t222 = *(short *)0xC22C7E6;
                t223 = *(short *)(((*(int *)((a4 + 0x28))) + 0x0));
                if ((int)(unsigned short)((t223 - t222) + 0x1000) > (int)0xE000) {
                    *(unsigned int *)((a4 + 0x34)) = 0xD74E550;
                    (((struct o124_uint *)(a4))->v) = 0xC158368;
                    (((struct o128_uint *)(a4))->v) = 0xC158440;
                } else {
                    if ((int)(unsigned short)((t223 - t222) + 0x1000) > (int)0xC000) {
                        *(unsigned int *)((a4 + 0x34)) = 0xD750F38;
                        (((struct o124_uint *)(a4))->v) = 0xC158368;
                        (((struct o128_uint *)(a4))->v) = 0xC158440;
                    } else {
                        if ((int)(unsigned short)((t223 - t222) + 0x1000) > (int)0xA000) {
                            *(unsigned int *)((a4 + 0x34)) = 0xD74A3A4;
                            (((struct o124_uint *)(a4))->v) = 0xC158368;
                            (((struct o128_uint *)(a4))->v) = 0xC158440;
                        } else {
                            if ((int)(unsigned short)((t223 - t222) + 0x1000) > (int)0x8000) {
                                *(unsigned int *)((a4 + 0x34)) = 0xD74783C;
                                (((struct o124_uint *)(a4))->v) = 0xC158368;
                                (((struct o128_uint *)(a4))->v) = 0xC158440;
                            } else {
                                if ((int)(unsigned short)((t223 - t222) + 0x1000) > (int)0x6000) {
                                    *(unsigned int *)((a4 + 0x34)) = 0xD748F70;
                                    (((struct o124_uint *)(a4))->v) = 0xC1583D8;
                                    (((struct o128_uint *)(a4))->v) = 0xC158370;
                                } else {
                                    if ((int)(unsigned short)((t223 - t222) + 0x1000) > (int)0x4000) {
                                        *(unsigned int *)((a4 + 0x34)) = 0xD74FBC4;
                                        (((struct o124_uint *)(a4))->v) = 0xC1583D8;
                                        (((struct o128_uint *)(a4))->v) = 0xC158370;
                                    } else {
                                        if ((int)(unsigned short)((t223 - t222) + 0x1000) > (int)0x2000) {
                                            *(unsigned int *)((a4 + 0x34)) = 0xD74D1DC;
                                            (((struct o124_uint *)(a4))->v) = 0xC1583D8;
                                            (((struct o128_uint *)(a4))->v) = 0xC158370;
                                        } else {
                                            *(unsigned int *)((a4 + 0x34)) = 0xD74BB68;
                                            (((struct o124_uint *)(a4))->v) = 0xC158368;
                                            (((struct o128_uint *)(a4))->v) = 0xC158440;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                Drv_StartAction(0x7, 0x0, 0x0, 0xC000);
                FUN_0c04d910(a4, 0x0, 0x0);
            }
                break;
            case 20:
            {
                *(unsigned int *)((a4 + 0x34)) = (*(int *)(((((0x3 & (extRand())) << 2) + (((int)stk + 4) + 0x70)) + 0x0)));
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
                FUN_0c04d910(a4, 0x2, 0x2);
            }
                break;
            case 22:
            {
                (((struct o110_uint *)(a4))->v) = 0xD7BC6D4;
                (((struct o114_float *)(a4))->v) = 0.0f;
                t262 = ((int (*)(int, int, float))(FcvStoreBuffer))(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 15.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
            }
                break;
            case 24:
            {
                (((struct o110_uint *)(a4))->v) = 0xD7BC6D4;
                *(unsigned int *)((a4 + 0x34)) = 0xD7BC6D4;
                (((struct o114_float *)(a4))->v) = 73.0f;
                (((struct o38_float *)(a4))->v) = 73.0f;
                t268 = ((int (*)(int, int, float))(FcvStoreBuffer))(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
            }
                break;
            case 26:
            {
                (((struct o110_uint *)(a4))->v) = (*(int *)(((((int)stk + 4) + 0x5C) + (((int)((unsigned int)(*(int *)0xC16BEE0) % (unsigned int)0x5)) << 2))));
                (((struct o114_float *)(a4))->v) = 0.0f;
                t277 = ((int (*)(int, int, float))(FcvStoreBuffer))(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 15.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
            }
                break;
            case 28:
            {
                (((struct o110_uint *)(a4))->v) = (*(int *)(((((int)stk + 4) + 0x30) + (((int)((unsigned int)(*(int *)0xC16BEE0) % (unsigned int)0xB)) << 2))));
                (((struct o114_float *)(a4))->v) = 0.0f;
                t286 = ((int (*)(int, int, float))(FcvStoreBuffer))(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 5.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
            }
                break;
            default:
            {
                (((struct o110_uint *)(a4))->v) = (*(int *)(((((*(int *)0xC2A7C00) << 2) + (((int)stk + 4) + 0x20)) + 0x0)));
                if ((*(int *)0xC2A7C00) == 3) {
                    Drv_StartAction(0x8, 0x0, 0x0, 0xC000);
                }
                (((struct o114_float *)(a4))->v) = 0.0f;
                t305 = ((int (*)(int, int, float))(FcvStoreBuffer))(((((struct o110_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 5.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = (*(int *)(((((*(int *)0xC2A7C00) << 2) + (((int)stk + 4) + 0x10)) + 0x0)));
                (((struct o128_uint *)(a4))->v) = (*(int *)(((((*(int *)0xC2A7C00) << 2) + ((int)stk + 4)) + 0x0)));
            }
                break;
        }
    }
}

int psgFrameState4(int a4)
{
    int stk[21];
    register float u188;
    int t15;
    register float u253;
    register float u254;
    register int t5;
    register float u189;
    register float u376;
    register int t348;
    register float u190;
    int t326;
    int t345;
    register float u211;
    register float u212;
    register float u373;
    register float u374;
    register float u352;
    register float u385;
    register float u400;
    register float u428;
    register int t496;
    register int t558;
    register int t581;
    register float u627;
    register float u679;
    int t614;
    register float u477;
    register float u478;
    register float u463;
    register float u464;
    register float u449;
    register float u450;
    register float u421;
    register float u422;
    float u165;
    float u177;
    register float u193;
    register float u194;
    register float t560;
    register int t718;
    register float u228;
    register float u229;
    register float u220;
    register float u221;
    register float u202;
    register float u203;
    register float u288;
    register float u289;
    register float u322;
    register float u323;
    register float u362;
    register float u363;
    register float u410;
    register float u411;
    register float u395;
    register float u396;
    register float u438;
    register float u439;
    register int t486;
    register int t666;

    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x48)) = *(struct mv3 *)(0xC158BC4); }
    if (((*(signed char *)((a4 + 0x148))) & 128) == 0) {
        *(unsigned int *)0xC1A9C28 = ((*(int *)0xC1A9C28) + 0x1);
    }
    t5 = *(int *)((a4 + 0x24));
    if (t5 != 0) {
        if (t5 == 1) {
            nlPushMatrix(0x0);
            psgPutShadow(a4);
            psgUpdatePartTracks(a4);
            FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
            FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
            (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
            t15 = *(int *)((a4 + 0x34));
            if ((t15 != 0xD79A1E4) && (t15 != 0xD79CD28)) {
                if ((t15 != 0xD8082C8) && (t15 != 0xD809D8C)) {
                    if ((t15 != 0xD83D4E4) && ((t15 != 0xD83FB48) && ((t15 != 0xD8421AC) && (t15 != 0xD843820)))) {
                        if ((t15 == 0xD844E94) || (t15 == 0xD846928)) {
                            if ((((*(signed char *)((a4 + 0x14A))) & 2) == 0) && (u165 = (((struct o38_float *)(a4))->v), !(29.0f > u165))) {
                                Sound_Request(0x3A9, 0x2);
                                (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) | 0x2);
                            }
                        }
                    } else {
                        if ((((*(signed char *)((a4 + 0x14A))) & 2) == 0) && (u177 = (((struct o38_float *)(a4))->v), !(36.0f > u177))) {
                            Sound_Request(0x3A9, 0x2);
                            (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) | 0x2);
                        }
                    }
                } else {
                    u188 = (((struct o38_float *)(a4))->v);
                    u189 = (((struct o120_float *)(a4))->v);
                    u190 = (-(u189 * 0.5f));
                    if (!((u190 + 66.0f) > u188) && ((u190 + 66.0f) > u188)) {
                        Sound_Request(0x9A9, 0x2);
                        (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) | 0x2);
                    } else {
                        u193 = (-(u189 * 0.5f));
                        u211 = u188;
                        u212 = (-(u189 * 0.5f));
                        if (!((u193 + 90.0f) > u188)) {
                            u194 = (-(u189 * 0.5f));
                            if ((u194 + 90.0f) > u188) {
                                Sound_Request(0x9A9, 0x2);
                                (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) | 0x2);
                            } else {
                                u202 = u188;
                                u203 = (-(u189 * 0.5f));
                            }
                            u211 = u202;
                            u212 = u203;
                        }
                        u220 = u211;
                        u221 = u212;
                    }
                    u228 = u220;
                    u229 = u221;
                }
                u253 = u228;
                u254 = u229;
            } else {
                if (((*(signed char *)((a4 + 0x14A))) & 2) == 0) {
                    if (57.0f > ((((struct o38_float *)(a4))->v))) {
                    } else {
                        Sound_Request(0x9A9, 0x2);
                        (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) | 0x2);
                    }
                }
            }
            if ((*(int *)((a4 + 0x34))) == 0xD7DF0F0) {
                { struct mv6 { int w[6]; }; *(struct mv6 *)((((int)stk + 0) + 0x18)) = *(struct mv6 *)(0xC158BD0); }
                if ((int)((((struct o38_float *)(a4))->v)) != 69) {
                    u288 = u253;
                    u289 = u254;
                } else {
                    nlCalcPoint((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
                    nlCalcVector(((((int)stk + 0) + 0x18) + 0xC), ((int)stk + 0));
                    SetEffect((((int)stk + 0) + 0xC), ((int)stk + 0), 0x2);
                }
                u477 = u288;
                u478 = u289;
            } else {
                if ((*(int *)((a4 + 0x34))) == 0xD7E0F94) {
                    { struct mv6 { int w[6]; }; *(struct mv6 *)((((int)stk + 0) + 0x18)) = *(struct mv6 *)(0xC158BE8); }
                    if ((int)((((struct o38_float *)(a4))->v)) != 69) {
                        u322 = u253;
                        u323 = u254;
                    } else {
                        nlCalcPoint((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
                        nlCalcVector(((((int)stk + 0) + 0x18) + 0xC), ((int)stk + 0));
                        SetEffect((((int)stk + 0) + 0xC), ((int)stk + 0), 0x2);
                    }
                    u463 = u322;
                    u464 = u323;
                } else {
                    t326 = *(int *)((a4 + 0x34));
                    if ((t326 != 0xD7E388C) && ((t326 != 0xD7E5340) && ((t326 != 0xD7EC87C) && ((t326 != 0xD7EEA50) && ((t326 != 0xD7F523C) && (t326 != 0xD7F7120)))))) {
                        t345 = *(int *)((a4 + 0x34));
                        if ((t345 != 0xD7F08F4) && (t345 != 0xD7F2D98)) {
                            t348 = *(int *)((a4 + 0x34));
                            u373 = u253;
                            u374 = u254;
                            if ((t348 == 0xD8421AC) || ((t348 == 0xD843820) || ((t348 == 0xD83D4E4) || (t348 == 0xD83FB48)))) {
                                if ((int)((((struct o38_float *)(a4))->v)) == 36) {
                                    u352 = 1.0f;
                                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                                        u352 = 0.0f;
                                    }
                                    carSpreadWheelLoad(u352, 0.75f, 30.0f);
                                } else {
                                    u362 = u253;
                                    u363 = u254;
                                }
                                u373 = u362;
                                u374 = u363;
                            }
                            u421 = u373;
                            u422 = u374;
                        } else {
                            u376 = (((struct o38_float *)(a4))->v);
                            if (((int)u376 != 10) && (((int)u376 != 20) && (((int)u376 != 30) && ((int)u376 != 40)))) {
                                if ((int)u376 != 56) {
                                    u395 = u253;
                                    u396 = u254;
                                } else {
                                    u385 = 1.0f;
                                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                                        u385 = 0.0f;
                                    }
                                    carSpreadWheelLoad(u385, 0.75f, 30.0f);
                                }
                                u410 = u395;
                                u411 = u396;
                            } else {
                                u400 = 1.0f;
                                if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                                    u400 = 0.0f;
                                }
                                carSpreadWheelLoad(u400, 0.75f, 10.0f);
                            }
                            u421 = u410;
                            u422 = u411;
                        }
                        u449 = u421;
                        u450 = u422;
                    } else {
                        if ((int)((((struct o38_float *)(a4))->v)) != 48) {
                            u438 = u253;
                            u439 = u254;
                        } else {
                            u428 = 1.0f;
                            if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                                u428 = 0.0f;
                            }
                            carSpreadWheelLoad(u428, 0.75f, 10.0f);
                        }
                        u449 = u438;
                        u450 = u439;
                    }
                    u463 = u449;
                    u464 = u450;
                }
                u477 = u463;
                u478 = u464;
            }
            if (!((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v)))) {
                t486 = ((int (*)(int))(nlRotateAZ))(((((struct o80_int *)(a4))->v)));
                nlRotateAY(((((struct o7C_int *)(a4))->v)));
                nlRotateAX(((((struct o78_int *)(a4))->v)));
                nlCalcVector(0xC15819C, (((int)stk + 0) + 0x3C));
                *(float *)(((int)stk + 64)) = 0.0f;
                nlUnitVector((((int)stk + 0) + 0x3C));
                *(unsigned int *)((a4 + 0x10)) = ((nlArcTan2((*(float *)(((int)stk + 60))), (*(float *)(((int)stk + 68))))) - 32768);
                (((struct o78_uint *)(a4))->v) = 0x0;
                (((struct o7C_uint *)(a4))->v) = 0x0;
                (((struct o80_uint *)(a4))->v) = 0x0;
                (((struct o11C_float *)(a4))->v) = 0.0f;
                (((struct o120_float *)(a4))->v) = 0.5f;
                t496 = *(int *)((a4 + 0x24));
                *(unsigned int *)((a4 + 0x24)) = (t496 + 0x1);
                FUN_0c05853c(a4, (t496 + 0x1));
                if (((*(signed char *)((a4 + 0x148))) & 128) != 0) {
                } else {
                    (((struct o148_uchar *)(a4))->v) = ((*(signed char *)(((0x148 + a4) + 0x0))) | 0x80);
                    *(unsigned int *)0xC2A78A0 = ((*(int *)0xC2A78A0) & 0xFFFFFFFD);
                    FUN_0c02e066(0x3);
                }
            } else {
                if (((*(signed char *)((a4 + 0x148))) & 128) != 0) {
                } else {
                    if (!((*(float *)((((((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 21) & 0x3)) << 2) + (((int)stk + 0) + 0x48)) + 0x0))) > (float)(*(int *)0xC1A9C28))) {
                        (((struct o148_uchar *)(a4))->v) = ((*(signed char *)(((0x148 + a4) + 0x0))) | 0x80);
                        *(unsigned int *)0xC2A78A0 = ((*(int *)0xC2A78A0) & 0xFFFFFFFD);
                        FUN_0c02e066(0x3);
                    }
                }
            }
            return (nlPopMatrix(0x1));
        } else {
            if (t5 == 2) {
                nlPushMatrix(0x0);
                if (((*(signed char *)((a4 + 0x149))) & 128) != 0) {
                    psgPutShadow(a4);
                    FUN_0c05be02(a4);
                    FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
                } else {
                    if (((((struct o118_int *)(a4))->v)) != 0) {
                        psgFreeIpBuff(a4);
                    }
                    t558 = (((struct o140_short *)(a4))->v);
                    t560 = FUN_0c05be98(a4, ((short)(((t558 << 1) + t558) << 2) + 0xC1A9C30));
                    psgPutShadow(a4);
                    psgUpdatePartTracks(a4);
                    FcvPlay((*(int *)((a4 + 0x34))), (*(int *)((a4 + 0x0))), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + ((((struct o120_float *)(a4))->v)));
                    if ((*(float *)0xC05B574) > t560) {
                        *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + 0x1);
                    }
                }
                return (nlPopMatrix(0x1));
            } else {
                t718 = t5;
                if (t5 == 3) {
                    t581 = *(signed char *)(((0x149 + a4) + 0x0));
                    (((struct o149_uchar *)(a4))->v) = (t581 | 0x40);
                    return (t581 | 0x40);
                }
            }
        }
    } else {
        nlPushMatrix(0x0);
        psgSeatMatrix(a4);
        if (((*(signed char *)((a4 + 0x149))) & 128) != 0) {
            FUN_0c05be02(a4);
            FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
        } else {
            psgUpdatePartTracks(a4);
            FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
            FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
            (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
            t614 = *(int *)((a4 + 0x34));
            if ((t614 != 0xD7939EC) && ((t614 != 0xD796C50) && ((t614 != 0xD79A1E4) && ((t614 != 0xD79CD28) && ((t614 != 0xD79F92C) && ((t614 != 0xD7A23E0) && ((t614 != 0xD7A4EC4) && (t614 != 0xD7A7B58)))))))) {
                if ((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v))) {
                } else {
                    *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + 0x1);
                    nlCalcVector(0xC1581C0, (((int)stk + 0) + 0x3C));
                    *(float *)(((int)stk + 64)) = 0.0f;
                    nlUnitVector((((int)stk + 0) + 0x3C));
                    *(unsigned int *)((a4 + 0x10)) = (nlArcTan2((*(float *)(((int)stk + 60))), (*(float *)(((int)stk + 68)))));
                    nlPushMatrix(0xC22C814);
                    u627 = -14.8279991f;
                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                        u627 = 14.8279991f;
                    }
                    nlTranslate(u627, 0.0f, -6.46399975f);
                    nlCalcPoint(0xC158178, (((int)stk + 0) + 0x30));
                    Psg_SetPosPtrSet(a4, (((int)stk + 0) + 0x30));
                    nlPopMatrix(0x1);
                    FUN_0c05853c(a4, (*(int *)((a4 + 0x24))));
                }
            } else {
                if ((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v))) {
                    if (((*(signed char *)((a4 + 0x148))) & 128) != 0) {
                    } else {
                        if ((int)(*(int *)0xC1A9C28) < (int)0xAA) {
                        } else {
                            (((struct o148_uchar *)(a4))->v) = ((*(signed char *)(((0x148 + a4) + 0x0))) | 0x80);
                            *(unsigned int *)0xC2A78A0 = ((*(int *)0xC2A78A0) & 0xFFFFFFFD);
                            FUN_0c02e066(0x3);
                        }
                    }
                } else {
                    t666 = ((int (*)(int))(nlRotateAZ))(((((struct o80_int *)(a4))->v)));
                    nlRotateAY(((((struct o7C_int *)(a4))->v)));
                    nlRotateAX(((((struct o78_int *)(a4))->v)));
                    nlCalcVector(0xC15819C, (((int)stk + 0) + 0x3C));
                    *(float *)(((int)stk + 64)) = 0.0f;
                    nlUnitVector((((int)stk + 0) + 0x3C));
                    *(unsigned int *)((a4 + 0x10)) = ((nlArcTan2((*(float *)(((int)stk + 60))), (*(float *)(((int)stk + 68))))) - 32768);
                    (((struct o78_uint *)(a4))->v) = 0x0;
                    (((struct o7C_uint *)(a4))->v) = 0x0;
                    (((struct o80_uint *)(a4))->v) = 0x0;
                    nlPushMatrix(0xC22C814);
                    u679 = -14.8279991f;
                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                        u679 = 14.8279991f;
                    }
                    nlTranslate(u679, 7.5f, -6.46399975f);
                    nlCalcPoint(0xC158178, (((int)stk + 0) + 0x30));
                    Psg_SetPosPtrSet(a4, (((int)stk + 0) + 0x30));
                    nlPopMatrix(0x1);
                    *(unsigned int *)((a4 + 0x24)) = 0x2;
                    FUN_0c05853c(a4, 0x2);
                    if (((*(signed char *)((a4 + 0x148))) & 128) != 0) {
                    } else {
                        (((struct o148_uchar *)(a4))->v) = ((*(signed char *)(((0x148 + a4) + 0x0))) | 0x80);
                        *(unsigned int *)0xC2A78A0 = ((*(int *)0xC2A78A0) & 0xFFFFFFFD);
                        FUN_0c02e066(0x3);
                    }
                }
            }
        }
        return (nlPopMatrix(0x1));
    }
    return t718;
}
