/* Straight-line functions with calls and guards (batch gen_ep): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oC_float { char p[0xC]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD4_int { char p[0xD4]; int v; };
int CheckAreaGrid(int, int);
int Drv_StartAction(int, int, int);
int SetCameraMode(int);
int camSetEye(int, int);
int camSetTarget(int, int);
int FUN_0c036168(int, int, int, int);
int FUN_0c03c94a(int, int, float, float);
int FUN_0c045360(int);
int FcvStoreBuffer(int, int, float);
int FcvPlayBuffer(int, int);
int FUN_0c057ac0(int, int);
int psgJolt(int, int, float);
int psgSeatMatrix(int);
int FUN_0c05be02(int);
int psgUpdatePartTracks(int);
int Sound_Request(int, int);
extern int nlArcTan2();
int nlObjPutUseViewMatrix(int);
int abs(int);
int camRestore(void);
int courseStatusEntry(int, int);
int getYXZrot(int);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetAverageVector(int, int, int, float, float);
float nlLength(int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlRotateAxe(int, int);
int nlScaleVector(int, int, float);
int nlSubVector(int, int);
int nlSubVector3op(int, int, int);
int nlTranslateV(int);
int nlUnitMatrix(void);
float nlUnitVector(int);
int PutCourse_CheckPiece(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
float cableControlExec(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int psgFrameState3(int a4);
int FUN_0c05125c(void);

int PutCourse_CheckPiece(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[9];

    register int v0_0;
    register int v0_1;
    register float w0_0;
    register float w0_1;
    register int v0_2;
    register int v0_3;
    register float w0_2;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    w0_0 = f4;
    w0_1 = f5;
    w0_2 = f6;
    *(unsigned int *)(((int)stk + 32)) = v0_0;
    *(unsigned int *)(((int)stk + 28)) = v0_1;
    (((struct o18_float *)(((int)stk + 0)))->v) = w0_0;
    (((struct o14_float *)(((int)stk + 0)))->v) = w0_1;
    (((struct o10_float *)(((int)stk + 0)))->v) = w0_2;
    *(unsigned int *)(((int)stk + 12)) = v0_2;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 0)) = 0xC22C760;
    if (((int)(*(int *)(((int)stk + 28))) < 0)) goto L_C040E04;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x19)) goto L_C040E04;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C040E00;
    L_C04150A:;
    return 0x0;
    L_C040E00:;
    L_C041502:;
    return 0x1;
    L_C040E04:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x1A)) goto L_C040E8A;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x32)) goto L_C040E8A;
    if (((*(int *)(((int)stk + 12))) != 1)) goto L_C040E52;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x2A)) goto L_C040E3E;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x2D)) goto L_C040E3E;
    v0_0 = (0x18);
    if ((4200.0f > (*(float *)(((int)stk + 24))))) goto L_C040E3A;
    goto L_C04150A;
    L_C040E3A:;
    goto L_C041502;
    L_C040E3E:;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C040E4E;
    goto L_C04150A;
    L_C040E4E:;
    goto L_C041502;
    L_C040E52:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x2B)) goto L_C040E76;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x31)) goto L_C040E76;
    v0_0 = (0x18);
    if ((4000.0f > (*(float *)(((int)stk + 24))))) goto L_C040E72;
    goto L_C04150A;
    L_C040E72:;
    goto L_C041502;
    L_C040E76:;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C040E86;
    goto L_C04150A;
    L_C040E86:;
    goto L_C041502;
    L_C040E8A:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x3A)) goto L_C040F08;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x4E)) goto L_C040F08;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_C040EF4;
    if (((*(int *)(((int)stk + 32))) != 35)) goto L_C040EB6;
    v0_0 = (0x18);
    if ((!(4500.0f > (*(float *)(((int)stk + 24)))))) goto L_C040EB6;
    goto L_C041502;
    L_C040EB6:;
    if (((int)(*(int *)(((int)stk + 32))) < (int)0x33)) goto L_C040EC6;
    if (((int)(*(int *)(((int)stk + 32))) <= (int)0x35)) goto L_C040ECC;
    L_C040EC6:;
    if (!(((*(int *)(((int)stk + 32))) != 28))) goto L_C040ECC;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C040EF0;
    goto L_C04150A;
    L_C040ECC:;
    v0_0 = (0x18);
    if ((4000.0f > (*(float *)(((int)stk + 24))))) goto L_C040EDC;
    goto L_C04150A;
    L_C040EDC:;
    goto L_C041502;
    L_C040EF0:;
    goto L_C041502;
    L_C040EF4:;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C040F04;
    goto L_C04150A;
    L_C040F04:;
    goto L_C041502;
    L_C040F08:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x50)) goto L_C040F48;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x5F)) goto L_C040F48;
    v0_0 = (0x18);
    if ((2500.0f > (*(float *)(((int)stk + 24))))) goto L_C040F28;
    goto L_C04150A;
    L_C040F28:;
    goto L_C041502;
    L_C040F48:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x6B)) goto L_C040F96;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x89)) goto L_C040F96;
    if (((int)(*(int *)(((int)stk + 32))) < (int)0x45)) goto L_C040F82;
    if (((int)(*(int *)(((int)stk + 32))) > (int)0x47)) goto L_C040F82;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_C040F82;
    v0_0 = (0x18);
    if ((3500.0f > (*(float *)(((int)stk + 24))))) goto L_C040F7E;
    goto L_C04150A;
    L_C040F7E:;
    goto L_C041502;
    L_C040F82:;
    v0_0 = (0x18);
    if ((2500.0f > (*(float *)(((int)stk + 24))))) goto L_C040F92;
    goto L_C04150A;
    L_C040F92:;
    goto L_C041502;
    L_C040F96:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x8A)) goto L_C041048;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x9F)) goto L_C041048;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_C041014;
    if (((*(int *)(((int)stk + 32))) == 95)) goto L_C040FD6;
    if (((*(int *)(((int)stk + 32))) == 96)) goto L_C040FD6;
    if (((*(int *)(((int)stk + 32))) == 98)) goto L_C040FD6;
    if (((*(int *)(((int)stk + 32))) == 100)) goto L_C040FD6;
    if (((*(int *)(((int)stk + 32))) == 104)) goto L_C040FD6;
    if (((*(int *)(((int)stk + 32))) == 110)) goto L_C040FD6;
    if (!(((*(int *)(((int)stk + 32))) != 116))) goto L_C040FD6;
    v0_0 = (0x18);
    if ((4100.0f > (*(float *)(((int)stk + 24))))) goto L_C040FFA;
    goto L_C04150A;
    L_C040FD6:;
    v0_0 = (0x18);
    if ((7000.0f > (*(float *)(((int)stk + 24))))) goto L_C040FE6;
    goto L_C04150A;
    L_C040FE6:;
    goto L_C041502;
    L_C040FFA:;
    goto L_C041502;
    L_C041014:;
    if (((*(int *)(((int)stk + 32))) == 108)) goto L_C041020;
    if (!(((*(int *)(((int)stk + 32))) != 110))) goto L_C041020;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C041044;
    goto L_C04150A;
    L_C041020:;
    v0_0 = (0x18);
    if ((6000.0f > (*(float *)(((int)stk + 24))))) goto L_C041030;
    goto L_C04150A;
    L_C041030:;
    goto L_C041502;
    L_C041044:;
    goto L_C041502;
    L_C041048:;
    if (!(((int)(*(int *)(((int)stk + 28))) >= (int)0xA0))) goto L_C0411AC;
    if (((int)(*(int *)(((int)stk + 28))) <= (int)0xCC)) goto L_C041060;
    goto L_C0411AC;
    L_C0411AC:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0xCD)) goto L_C041212;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0xEE)) goto L_C041212;
    if (((*(int *)(((int)stk + 28))) != 0xE1)) goto L_C0411F4;
    if ((((((struct o60_int *)((*(int *)(((int)stk + 0)))))->v)) != 0xF4)) goto L_C0411F4;
    if (((*(int *)(((int)stk + 12))) != 1)) goto L_C0411F4;
    if ((!(3000.0f > (*(float *)(((int)stk + 24)))))) goto L_C0411F4;
    w0_0 = (((struct o7C_float *)((*(int *)(((int)stk + 0)))))->v);
    v0_0 = (0x7C);
    w0_1 = (w0_0);
    if ((!(-500.0f > w0_0))) goto L_C0411F4;
    goto L_C041502;
    L_C0411F4:;
    if (((*(int *)(((int)stk + 12))) != 1)) goto L_C0411FE;
    goto L_C04150A;
    L_C0411FE:;
    v0_0 = (0x18);
    if ((4500.0f > (*(float *)(((int)stk + 24))))) goto L_C04120E;
    goto L_C04150A;
    L_C04120E:;
    goto L_C041502;
    L_C041212:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0xEF)) goto L_C041306;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x10B)) goto L_C041306;
    if (((*(int *)(((int)stk + 28))) != 0xF3)) goto L_C04124E;
    if ((((((struct o60_int *)((*(int *)(((int)stk + 0)))))->v)) != 0xE1)) goto L_C04124E;
    if (((*(int *)(((int)stk + 12))) != 1)) goto L_C04124E;
    v0_0 = (0x7C);
    if ((!(-500.0f > ((((struct o7C_float *)((*(int *)(((int)stk + 0)))))->v))))) goto L_C04124E;
    goto L_C041502;
    L_C04124E:;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_C0412C0;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0xF4)) goto L_C0412C0;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0xF0)) goto L_C0412AC;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0xF1)) goto L_C0412AC;
    if (((*(int *)(((int)stk + 32))) != 0x99)) goto L_C0412AC;
    v0_0 = (0x18);
    if ((6000.0f > (*(float *)(((int)stk + 24))))) goto L_C041284;
    goto L_C04150A;
    L_C041284:;
    goto L_C041502;
    L_C0412AC:;
    v0_0 = (0x18);
    if ((4500.0f > (*(float *)(((int)stk + 24))))) goto L_C0412BC;
    goto L_C04150A;
    L_C0412BC:;
    goto L_C041502;
    L_C0412C0:;
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C0412D0;
    goto L_C04150A;
    L_C0412D0:;
    v0_1 = (0xF4);
    if (((*(int *)(((int)stk + 28))) == 0xF4)) goto L_C0412E6;
    v0_0 = (0x60);
    if ((((((struct o60_int *)((*(int *)(((int)stk + 0)))))->v)) == v0_1)) goto L_C0412E6;
    goto L_C041502;
    L_C0412E6:;
    v0_1 = *(int *)(((int)stk + 12));
    v0_0 = (v0_1);
    if ((v0_1 == 1)) goto L_C0412F0;
    goto L_C041502;
    L_C0412F0:;
    v0_0 = (0x7C);
    if ((-500.0f > ((((struct o7C_float *)((*(int *)(((int)stk + 0)))))->v)))) goto L_C041302;
    goto L_C04150A;
    L_C041302:;
    goto L_C041502;
    L_C041306:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x10C)) goto L_C04132A;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x122)) goto L_C04132A;
    v0_0 = (0x18);
    if ((3500.0f > (*(float *)(((int)stk + 24))))) goto L_C041326;
    goto L_C04150A;
    L_C041326:;
    goto L_C041502;
    L_C04132A:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x123)) goto L_C04134E;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x13A)) goto L_C04134E;
    v0_0 = (0x18);
    if ((3500.0f > (*(float *)(((int)stk + 24))))) goto L_C04134A;
    goto L_C04150A;
    L_C04134A:;
    goto L_C041502;
    L_C04134E:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x13B)) goto L_C041390;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x14E)) goto L_C041390;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C04136E;
    goto L_C04150A;
    L_C04136E:;
    goto L_C041502;
    L_C041390:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x14F)) goto L_C0413A0;
    if (((int)(*(int *)(((int)stk + 28))) <= (int)0x162)) goto L_C0413B8;
    L_C0413A0:;
    if ((((((struct o60_int *)((*(int *)(((int)stk + 0)))))->v)) == 0x147)) goto L_C0413D0;
    if (!((((((struct o60_int *)((*(int *)(((int)stk + 0)))))->v)) != 0x148))) goto L_C0413B8;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x163)) goto L_C0414F6;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x182)) goto L_C0414F6;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x16E)) goto L_C0414B4;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x177)) goto L_C0414B4;
    v0_0 = (0x18);
    if ((2000.0f > (*(float *)(((int)stk + 24))))) goto L_C041502;
    goto L_C0414B4;
    L_C0413B8:;
    if ((((((struct o60_int *)((*(int *)(((int)stk + 0)))))->v)) == 0x147)) goto L_C0413D0;
    if ((((((struct o60_int *)((*(int *)(((int)stk + 0)))))->v)) != 0x148)) goto L_C0413FC;
    L_C0413D0:;
    v0_1 = CheckAreaGrid(((*(int *)(((int)stk + 0))) + 0x78), (*(int *)0xC2A3F34));
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    v0_0 = (v0_1);
    if ((v0_1 == -1)) goto L_C0413E6;
    *(unsigned int *)0xC2A3F34 = v0_0;
    L_C0413E6:;
    v0_1 = *(int *)0xC2A3F34;
    v0_0 = (v0_1);
    v0_0 = (0xC2A3F34);
    if ((v0_1 != 23)) goto L_C0413F2;
    goto L_C041502;
    L_C0413F2:;
    v0_1 = *(int *)((v0_0 + 0x0));
    v0_0 = (v0_1);
    if ((v0_1 != 22)) goto L_C0413FC;
    goto L_C041502;
    L_C0413FC:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0x156)) goto L_C041478;
    if (((int)(*(int *)(((int)stk + 28))) > (int)0x15B)) goto L_C041478;
    if (((int)(*(int *)(((int)stk + 32))) < (int)0xDC)) goto L_C04141C;
    if (((int)(*(int *)(((int)stk + 32))) <= (int)0xDE)) goto L_C041424;
    L_C04141C:;
    if (((*(int *)(((int)stk + 32))) != 0xE0)) goto L_C041436;
    L_C041424:;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_C041436;
    v0_0 = (0x18);
    if ((4500.0f > (*(float *)(((int)stk + 24))))) goto L_C041502;
    L_C041436:;
    if (((*(int *)(((int)stk + 32))) != 0xCF)) goto L_C041444;
    v0_1 = *(int *)(((int)stk + 12));
    v0_0 = (v0_1);
    if ((v0_1 == 1)) goto L_C041502;
    L_C041444:;
    v0_0 = (0x18);
    if ((!(2500.0f > (*(float *)(((int)stk + 24)))))) goto L_C04150A;
    goto L_C041502;
    L_C041478:;
    v0_0 = (0x18);
    if ((!(2500.0f > (*(float *)(((int)stk + 24)))))) goto L_C04150A;
    goto L_C041502;
    L_C0414B4:;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_C0414D2;
    if (((*(int *)(((int)stk + 32))) != 0xEB)) goto L_C0414D2;
    v0_0 = (0x18);
    if ((!(3500.0f > (*(float *)(((int)stk + 24)))))) goto L_C04150A;
    goto L_C041502;
    L_C0414D2:;
    w0_1 = (800.0f);
    if ((!(800.0f > (_builtin_fabsf((*(float *)(((int)stk + 20)))) - (*(float *)(((int)stk + 16))))))) goto L_C04150A;
    w0_0 = *(float *)(((int)stk + 24));
    v0_0 = (0x18);
    w0_1 = (w0_0);
    if ((!(2800.0f > w0_0))) goto L_C04150A;
    goto L_C041502;
    L_C0414F6:;
    v0_0 = (0x18);
    if ((!(3000.0f > (*(float *)(((int)stk + 24)))))) goto L_C04150A;
    goto L_C041502;
    L_C041060:;
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_C04106A;
    if (((*(int *)(((int)stk + 32))) != 115)) goto L_C04117A;
    v0_0 = (0x18);
    if ((!(3000.0f > (*(float *)(((int)stk + 24)))))) goto L_C04117A;
    goto L_C041502;
    L_C04117A:;
    v0_0 = (0x18);
    if ((2500.0f > (*(float *)(((int)stk + 24))))) goto L_C04118A;
    goto L_C04150A;
    L_C04118A:;
    goto L_C041502;
    L_C04106A:;
    if (((*(int *)(((int)stk + 32))) == 0x8D)) goto L_C04107A;
    if (!(((*(int *)(((int)stk + 32))) != 0x8E))) goto L_C04107A;
    if (((*(int *)(((int)stk + 32))) != 0x84)) goto L_C0410AA;
    v0_0 = (0x18);
    if ((4500.0f > (*(float *)(((int)stk + 24))))) goto L_C0410A6;
    goto L_C04150A;
    L_C04107A:;
    v0_0 = (0x18);
    if ((4500.0f > (*(float *)(((int)stk + 24))))) goto L_C04108A;
    goto L_C04150A;
    L_C04108A:;
    goto L_C041502;
    L_C0410A6:;
    goto L_C041502;
    L_C0410AA:;
    if (((*(int *)(((int)stk + 32))) != 0x85)) goto L_C0410E4;
    v0_0 = (0x18);
    if ((5500.0f > (*(float *)(((int)stk + 24))))) goto L_C0410C2;
    goto L_C04150A;
    L_C0410C2:;
    goto L_C041502;
    L_C0410E4:;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0xB5)) goto L_C041150;
    if (((int)(*(int *)(((int)stk + 28))) < (int)0xBD)) goto L_C041110;
    if (((*(int *)(((int)stk + 32))) != 0x97)) goto L_C041110;
    v0_0 = (0x18);
    if ((3800.0f > (*(float *)(((int)stk + 24))))) goto L_C04110C;
    goto L_C04150A;
    L_C04110C:;
    goto L_C041502;
    L_C041110:;
    if (((*(int *)(((int)stk + 32))) == 0x91)) goto L_C041128;
    if (((int)(*(int *)(((int)stk + 32))) < (int)0x93)) goto L_C04113C;
    if (((int)(*(int *)(((int)stk + 32))) > (int)0x95)) goto L_C04113C;
    L_C041128:;
    v0_0 = (0x18);
    if ((3700.0f > (*(float *)(((int)stk + 24))))) goto L_C041138;
    goto L_C04150A;
    L_C041138:;
    goto L_C041502;
    L_C04113C:;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C04114C;
    goto L_C04150A;
    L_C04114C:;
    goto L_C041502;
    L_C041150:;
    v0_0 = (0x18);
    if ((3000.0f > (*(float *)(((int)stk + 24))))) goto L_C041160;
    goto L_C04150A;
    L_C041160:;
    goto L_C041502;
}

float cableControlExec(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[6];

    register int v0_4;
    register int v0_0;
    register int v0_5;
    int R12;
    register int v0_6;
    register int v0_3;
    register int R5;
    register int v0_2;
    register int v0_1;
    register float w0_0;
    register float w0_1;
    register int R6;
    register int R7;
    register float F0;
    v0_5 = a4;
    w0_0 = f4;
    w0_0 = f5;
    w0_0 = f10;
    v0_4 = (((struct o64_int *)((*(int *)0xC29FA68)))->v);
    v0_6 = (0x64);
    v0_2 = (0xC14640C);
    v0_3 = (0x123);
    v0_0 = (v0_5);
    v0_5 = (v0_4);
    v0_1 = (0x0);
    if (((int)v0_4 >= 0)) goto L_C03AB1E;
    L_C03B142:;
    return F0;
    L_C03AB1E:;
    if (((int)v0_5 <= (int)0x5)) goto L_C03AB28;
    goto L_C03B142;
    L_C03AB28:;
    v0_4 = (v0_1);
    L_C03AFE0:;
    R12 = (0x2);
    v0_5 = (0xC064180);
    if (((int)v0_4 >= (int)0x2)) goto L_C03AFEC;
    v0_5 = *(int *)(((v0_0 + 0x20) + (v0_4 << 2)));
    v0_6 = (v0_5);
    R12 = (0x18);
    w0_1 = (0.5f);
    w0_0 = (24.0f);
    if ((v0_5 == 0)) goto L_C03ABD2;
    if ((v0_6 == 1)) goto L_C03AC58;
    if ((v0_6 != 2)) goto L_C03ABAE;
    R12 = ((v0_4 << 2));
    v0_5 = (v0_0);
    R5 = (v0_1);
    R6 = ((v0_3 - v0_4));
    R7 = ((((((v0_4 + 0x122) << 1) + (v0_4 + 0x122)) << 2) + v0_2));
    L_C03AD12:;
    v0_6 = *(int *)((v0_5 + 0x8));
    v0_5 = (v0_6);
    if ((((((struct o80_int *)(v0_6))->v)) != R6)) goto L_C03AD7A;
    if (((int)((((struct oD4_int *)(v0_5))->v)) <= (int)0x122)) goto L_C03AD7A;
    if ((!(0.00199999986f > _builtin_fabsf(((((struct oCC_float *)(v0_5))->v)))))) goto L_C03AD7A;
    *(unsigned int *)((((v0_0 + 0x20) + R12) + 0x0)) = ((*(int *)((((v0_0 + 0x20) + R12) + 0x0))) + 0x1);
    v0_6 = *(int *)((R7 + 0x0));
    *(int *)((int)stk + 0) = ((v0_0 + 0x48) + R12);
    *(unsigned int *)(((int)stk + 4)) = (v0_6 + 0x18);
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (unsigned short)(((int (*)(int, int, int, int, int, float, float))(nlArcTan2))(v0_5, R5, R6, R7, ((v0_0 + 0x48) + R12), (((((struct o18_float *)(v0_6))->v)) - (*(float *)((v0_6 + 0x0)))), (((((struct o8_float *)((v0_6 + 0x18)))->v)) - ((((struct o8_float *)(v0_6))->v)))));
    *(unsigned int *)((((v0_0 + 0x50) + R12) + 0x0)) = 0xB4;
    L_C03AF70:;
    *(unsigned int *)0xC2A1EA8 = ((*(int *)0xC2A1EA8) & (~((int)0xF << (int)(*(int *)((((v0_0 + 0x18) + (v0_4 << 2)) + 0x0))))));
    *(unsigned int *)0xC2A1EA8 = ((*(int *)0xC2A1EA8) | ((int)(*(int *)((((v0_0 + 0x20) + (v0_4 << 2)) + 0x0))) << (int)(*(int *)((((v0_0 + 0x18) + (v0_4 << 2)) + 0x0)))));
    v0_5 = (FUN_0c036168((v0_3 - v0_4), ((*(int *)(((((((v0_3 - v0_4) << 1) + (v0_3 - v0_4)) << 2) + v0_2) + 0x4))) - 17), 0x0, 0x17)) == 0;
    if (v0_5) goto L_C03AFDE;
    courseStatusEntry((v0_3 - v0_4), ((*(int *)(((((((v0_3 - v0_4) << 1) + (v0_3 - v0_4)) << 2) + v0_2) + 0x4))) - 18));
    L_C03AFDE:;
    v0_4 = ((v0_4 + 0x1));
    goto L_C03AFE0;
    L_C03AD7A:;
    v0_6 = (int)(R5 + 0x1) < (int)0x4;
    R5 = ((R5 + 0x1));
    if (v0_6) goto L_C03AD12;
    goto L_C03AF70;
    L_C03ABAE:;
    if ((v0_6 != 3)) goto L_C03ABB6;
    v0_5 = *(int *)((((v0_4 << 2) + (v0_0 + 0x50)) + 0x0));
    *(unsigned int *)((((v0_4 << 2) + (v0_0 + 0x50)) + 0x0)) = (v0_5 - 1);
    if (!(((v0_5 - 1) != 0))) goto L_C03AF1E;
    goto L_C03AF70;
    L_C03AF1E:;
    *(unsigned int *)((((v0_4 << 2) + (v0_0 + 0x20)) + 0x0)) = ((*(int *)((((v0_4 << 2) + (v0_0 + 0x20)) + 0x0))) + 0x1);
    goto L_C03AF70;
    L_C03ABB6:;
    if ((v0_6 != 4)) goto L_C03ABBE;
    if (((*(int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0))) != (*(int *)((((v0_0 + 0x48) + (v0_4 << 2)) + 0x0))))) goto L_C03ADD6;
    *(unsigned int *)((((v0_0 + 0x20) + (v0_4 << 2)) + 0x0)) = ((*(int *)((((v0_0 + 0x20) + (v0_4 << 2)) + 0x0))) + 0x1);
    *(unsigned int *)((((v0_4 << 2) + (v0_0 + 0x50)) + 0x0)) = 0xB4;
    goto L_C03AF70;
    L_C03ADD6:;
    *(unsigned int *)(((int)stk + 4)) = (v0_4 << 2);
    v0_5 = FUN_0c03c94a((*(int *)((((v0_0 + 0x40) + (*(int *)(((int)stk + 4)))) + 0x0))), (*(int *)((((v0_4 << 2) + (v0_0 + 0x48)) + 0x0))), w0_1, w0_0);
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    v0_5 = (int)(abs(v0_5)) < (int)R12;
    R12 = (v0_0);
    if (v0_5) goto L_C03AE34;
    *(unsigned int *)((((v0_4 << 2) + (v0_0 + 0x40)) + 0x0)) = ((*(int *)((((v0_4 << 2) + (v0_0 + 0x40)) + 0x0))) + (*(int *)(((int)stk + 4))));
    L_C03AE48:;
    *(unsigned int *)(((int)stk + 8)) = (signed char)(((v0_4 << 1) + v0_4) << 2);
    v0_5 = (v0_1);
    R5 = ((v0_3 - v0_4));
    L_C03AE5C:;
    v0_6 = *(int *)((R12 + 0x8));
    R12 = (v0_6);
    if ((((((struct o80_int *)(v0_6))->v)) != R5)) goto L_C03AEFE;
    if (((int)((((struct oD4_int *)(R12))->v)) <= (int)0x122)) goto L_C03AEFE;
    nlPushUnitMatrix();
    nlRotateAY((unsigned short)((((struct oA6_short *)(R12))->v)));
    nlRotateAX((unsigned short)((((struct oA4_short *)(R12))->v)));
    nlRotateAZ((unsigned short)((((struct oA8_short *)(R12))->v)));
    nlRotateAY((*(int *)(((int)stk + 4))));
    getYXZrot((0xA4 + R12));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 4) + 0x8)) = *(struct mv3 *)((R12 + 0x14)); }
    nlSubVector((((int)stk + 4) + 0x8), ((v0_0 + 0x28) + (*(int *)(((int)stk + 8)))));
    nlUnitMatrix();
    nlRotateAY((*(int *)(((int)stk + 4))));
    nlCalcVector((((int)stk + 4) + 0x8), (((int)stk + 4) + 0x8));
    nlAddVector((((int)stk + 4) + 0x8), ((v0_0 + 0x28) + (*(int *)(((int)stk + 8)))));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((R12 + 0x14)) = *(struct mv3 *)((((int)stk + 4) + 0x8)); }
    nlPopMatrix(0x1);
    goto L_C03AF70;
    L_C03AEFE:;
    v0_6 = (int)(v0_5 + 0x1) < (int)0x4;
    v0_5 = ((v0_5 + 0x1));
    if (v0_6) goto L_C03AE5C;
    goto L_C03AF70;
    L_C03AE34:;
    *(unsigned int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0)) = (*(int *)((((v0_0 + 0x48) + (v0_4 << 2)) + 0x0)));
    goto L_C03AE48;
    L_C03ABBE:;
    if ((v0_6 != 5)) goto L_C03ABC6;
    v0_5 = *(int *)((((v0_4 << 2) + (v0_0 + 0x50)) + 0x0));
    *(unsigned int *)((((v0_4 << 2) + (v0_0 + 0x50)) + 0x0)) = (v0_5 - 1);
    if (((v0_5 - 1) != 0)) goto L_C03AF70;
    goto L_C03AF1E;
    L_C03ABC6:;
    if ((v0_6 != 6)) goto L_C03ABCE;
    *(unsigned int *)((((v0_4 << 2) + (v0_0 + 0x20)) + 0x0)) = v0_1;
    goto L_C03AF70;
    L_C03ABCE:;
    goto L_C03AF70;
    L_C03AC58:;
    if (((*(int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0))) != (*(int *)((((v0_0 + 0x48) + (v0_4 << 2)) + 0x0))))) goto L_C03AC74;
    goto L_C03AF1E;
    L_C03AC74:;
    *(unsigned int *)(((int)stk + 4)) = ((v0_0 + 0x40) + (v0_4 << 2));
    *(int *)((int)stk + 0) = ((v0_0 + 0x40) + (v0_4 << 2));
    *(unsigned int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0)) = ((*(int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0))) + (FUN_0c03c94a((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)((((v0_0 + 0x48) + (v0_4 << 2)) + 0x0))), w0_1, w0_0)));
    v0_5 = (int)(abs((short)((*(int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0))) - (*(int *)((((v0_0 + 0x48) + (v0_4 << 2)) + 0x0)))))) < (int)R12;
    if (v0_5) goto L_C03ACBE;
    goto L_C03AF70;
    L_C03ACBE:;
    *(unsigned int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0)) = (*(int *)((((v0_0 + 0x48) + (v0_4 << 2)) + 0x0)));
    goto L_C03AF70;
    L_C03ABD2:;
    v0_5 = (FUN_0c036168((v0_3 - v0_4), ((*(int *)(((((((v0_3 - v0_4) << 1) + (v0_3 - v0_4)) << 2) + v0_2) + 0x4))) - 1), 0x0, 0xFFFFFFF0)) != 0;
    if (v0_5) goto L_C03ABF8;
    goto L_C03AF70;
    L_C03ABF8:;
    *(unsigned int *)((((v0_0 + 0x20) + (v0_4 << 2)) + 0x0)) = ((*(int *)((((v0_0 + 0x20) + (v0_4 << 2)) + 0x0))) + 0x1);
    v0_5 = *(int *)(((((((v0_3 - v0_4) << 1) + (v0_3 - v0_4)) << 2) + v0_2) + 0x0));
    v0_6 = *(int *)(((((((v0_3 - v0_4) << 1) + (v0_3 - v0_4)) << 2) + v0_2) + 0x4));
    *(unsigned int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0)) = ((*(int *)((((v0_0 + 0x40) + (v0_4 << 2)) + 0x0))) + 0x8000);
    *(unsigned int *)(((int)stk + 4)) = ((v0_5 + ((((v0_6 - 3) << 1) + (v0_6 - 3)) << 2)) + 0x18);
    *(unsigned int *)((((v0_4 << 2) + (v0_0 + 0x48)) + 0x0)) = (unsigned short)(((int (*)(int, int, int, int, float, float))(nlArcTan2))(0x8000, R5, R6, R7, (((((struct o18_float *)((v0_5 + ((((v0_6 - 3) << 1) + (v0_6 - 3)) << 2))))->v)) - (*(float *)(((v0_5 + ((((v0_6 - 3) << 1) + (v0_6 - 3)) << 2)) + 0x0)))), (((((struct o8_float *)(((v0_5 + ((((v0_6 - 3) << 1) + (v0_6 - 3)) << 2)) + 0x18)))->v)) - ((((struct o8_float *)((v0_5 + ((((v0_6 - 3) << 1) + (v0_6 - 3)) << 2))))->v)))));
    goto L_C03AF70;
    L_C03AFEC:;
    v0_3 = (FUN_0c036168(v0_3, 0x7, 0x0, 0xE)) == 0;
    if (v0_3) goto L_C03B008;
    courseStatusEntry(0x10, (((((struct oC4_int *)(v0_2))->v)) - 2));
    L_C03B008:;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    v0_5 = (v0_0);
    R5 = (0x4);
    L_C03B02E:;
    if ((R5 != 0)) goto L_C03B012;
    v0_4 = (v0_1);
    w0_0 = (800.0f);
    L_C03B094:;
    if (((int)v0_4 < (int)R12)) goto L_C03B050;
    v0_4 = (0xC05CD44);
    if (((*(int *)(((int)stk + 8))) == (((((struct o58_int *)(v0_0))->v)) & 0x1))) goto L_C03B0CE;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_C03B0BC;
    (((struct o58_uint *)(v0_0))->v) = (((((struct o58_int *)(v0_0))->v)) | 0x1);
    v0_5 = (0x30AA9);
    R5 = (0x1);
    L_C03B0CA:;
    Sound_Request(v0_5, R5);
    L_C03B0CE:;
    v0_6 = (0x58);
    if (((*(int *)(((int)stk + 4))) == (((((struct o58_int *)(v0_0))->v)) & R12))) goto L_C03B100;
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_C03B0EE;
    (((struct o58_uint *)(v0_0))->v) = (((((struct o58_int *)(v0_0))->v)) | R12);
    v0_5 = (0xC0CA9);
    R5 = (0x1);
    L_C03B0FC:;
    v0_6 = ((Sound_Request(v0_5, R5)));
    L_C03B100:;
    v0_4 = (v0_1);
    L_C03B13E:;
    if (((int)v0_4 < (int)R12)) goto L_C03B104;
    goto L_C03B142;
    L_C03B104:;
    nlPushMatrix(0x0);
    nlTranslateV(((signed char)(((v0_4 << 1) + v0_4) << 2) + (v0_0 + 0x28)));
    nlRotateAY((*(int *)((((v0_4 << 2) + (v0_0 + 0x40)) + 0x0))));
    nlObjPutUseViewMatrix(0xCBCD7A0);
    v0_6 = ((nlPopMatrix(0x1)));
    v0_4 = ((v0_4 + 0x1));
    goto L_C03B13E;
    L_C03B0EE:;
    (((struct o58_uint *)(v0_0))->v) = (((((struct o58_int *)(v0_0))->v)) & 0xFFFFFFFD);
    v0_5 = (0xD0CA9);
    R5 = (0x1);
    goto L_C03B0FC;
    L_C03B0BC:;
    (((struct o58_uint *)(v0_0))->v) = (((((struct o58_int *)(v0_0))->v)) & 0xFFFFFFFE);
    v0_5 = (0x40AA9);
    R5 = (0x1);
    goto L_C03B0CA;
    L_C03B050:;
    w0_1 = nlLength(((*(int *)0xC29FA68) + 0x78), ((signed char)(((v0_4 << 1) + v0_4) << 2) + (v0_0 + 0x28)));
    F0 = (w0_1);
    if ((!(w0_0 > w0_1))) goto L_C03B092;
    if (((*(int *)(((v0_0 + 0x20) + (v0_4 << 2)))) == 1)) goto L_C03B090;
    if (((*(int *)(((v0_0 + 0x20) + (v0_4 << 2)))) != 4)) goto L_C03B092;
    L_C03B090:;
    *(unsigned int *)(((int)stk + 4)) = R12;
    L_C03B092:;
    v0_4 = ((v0_4 + 0x1));
    goto L_C03B094;
    L_C03B012:;
    v0_2 = *(int *)((v0_5 + 0x8));
    v0_5 = (v0_2);
    if ((((((struct o78_int *)(v0_2))->v)) != 15)) goto L_C03B02C;
    if ((!(800.0f > ((((struct o2C_float *)(v0_5))->v))))) goto L_C03B02C;
    *(unsigned int *)(((int)stk + 8)) = 0x1;
    L_C03B02C:;
    R5 = ((R5 - 1));
    goto L_C03B02E;
}

int psgFrameState3(int a4)
{
    int t0;
    register int t1;
    register float u1;
    register float u2;
    register float u0;

    (((struct o0_uint *)0xC1A9AF0)->v) = 0x0;
    (((struct o4_uint *)0xC1A9AF0)->v) = 0x1;
    (((struct o8_uint *)0xC1A9AF0)->v) = 0x1;
    nlPushMatrix(0x0);
    psgSeatMatrix(a4);
    if (((*(signed char *)((a4 + 0x149))) & 128) != 0) {
        FUN_0c05be02(a4);
        psgJolt(a4, ((((struct o118_int *)(a4))->v)), 0.5f);
    } else {
        t1 = *(int *)((a4 + 0x24));
        u0 = 60.0f;
        if ((unsigned int)t1 >= (unsigned int)0x10) {
        } else {
            switch ((t1 << 1)) {
                case 0:
                {
                    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x40);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    u1 = 1.0f;
                }
                    break;
                case 2:
                {
                    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xBF);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    if ((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 1) > ((((struct o38_float *)(a4))->v))) {
                    } else {
                        t1 = *(int *)((a4 + 0x24));
                        *(unsigned int *)((a4 + 0x24)) = (t1 + 0x1);
                        FUN_0c057ac0(a4, (t1 + 0x1));
                        Drv_StartAction(0x3, a4, 0x0);
                    }
                    u1 = 0.299999982f;
                }
                    break;
                case 4:
                {
                    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xBF);
                    t1 = *(int *)((a4 + 0x34));
                    FcvStoreBuffer(t1, (a4 + 0x3C), (float)((*(int *)((t1 + 0x0))) - 2));
                    u2 = (((struct o38_float *)(a4))->v);
                    (((struct o38_float *)(a4))->v) = (u2 + 1.0f);
                    if (5.0f > (u2 + 1.0f)) {
                    } else {
                        *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + 0x1);
                        FUN_0c057ac0(a4, (*(int *)((a4 + 0x24))));
                    }
                    u1 = 0.299999982f;
                }
                    break;
                case 6:
                {
                    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xBF);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    if ((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 1) > ((((struct o38_float *)(a4))->v))) {
                    } else {
                        *(unsigned int *)((a4 + 0x24)) = 0x0;
                        FUN_0c057ac0(a4, (*(int *)((a4 + 0x24))));
                    }
                    u1 = 0.299999982f;
                }
                    break;
                case 8:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    t1 = *(int *)((a4 + 0x34));
                    u2 = 58.0f;
                    if (!(58.0f > ((((struct o38_float *)(a4))->v)))) {
                    } else {
                        u2 = ((((struct o38_float *)(a4))->v));
                    }
                    FcvStoreBuffer(t1, (a4 + 0x3C), u2);
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    nlPopMatrix(0x1);
                    if (60.0f > ((((struct o38_float *)(a4))->v))) {
                    } else {
                        t1 = (int)((int)((*(int *)0xC288C84) - 150) % (int)0x5A);
                        if (t1 == 30) {
                            *(unsigned int *)((a4 + 0x24)) = 0x8;
                        } else {
                            if (t1 == 60) {
                                *(unsigned int *)((a4 + 0x24)) = 0x7;
                            } else {
                                *(unsigned int *)((a4 + 0x24)) = 0x9;
                            }
                        }
                        FUN_0c057ac0(a4, (*(int *)((a4 + 0x24))));
                    }
                    u1 = 60.0f;
                }
                    break;
                case 10:
                case 12:
                case 18:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    nlPopMatrix(0x1);
                    if (((*(signed char *)((a4 + 0x149))) & 16) != 0) {
                        *(unsigned int *)((a4 + 0x24)) = 0xA;
                        FUN_0c057ac0(a4, (*(int *)((a4 + 0x24))));
                    } else {
                        if (90.0f > ((((struct o38_float *)(a4))->v))) {
                        } else {
                            if (((*(signed char *)((a4 + 0x149))) & 8) != 0) {
                                if ((*(int *)((a4 + 0x24))) != 6) {
                                    *(unsigned int *)((a4 + 0x24)) = 0x6;
                                } else {
                                    *(unsigned int *)((a4 + 0x24)) = 0x9;
                                }
                            } else {
                                if ((int)((((struct o38_int *)0xC288C44)->v)) <= (int)0x69) {
                                    *(unsigned int *)((a4 + 0x24)) = 0x6;
                                } else {
                                    if ((*(int *)((a4 + 0x24))) == 9) {
                                        *(unsigned int *)((a4 + 0x24)) = 0x5;
                                    } else {
                                        *(unsigned int *)((a4 + 0x24)) = 0x9;
                                    }
                                }
                            }
                            FUN_0c057ac0(a4, (*(int *)((a4 + 0x24))));
                        }
                    }
                    u1 = 60.0f;
                }
                    break;
                case 14:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    nlPopMatrix(0x1);
                    if (60.0f > ((((struct o38_float *)(a4))->v))) {
                    } else {
                        *(unsigned int *)((a4 + 0x24)) = 0x9;
                        FUN_0c057ac0(a4, (*(int *)((a4 + 0x24))));
                    }
                    u1 = 60.0f;
                }
                    break;
                case 16:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    nlPopMatrix(0x1);
                    if (30.0f > ((((struct o38_float *)(a4))->v))) {
                    } else {
                        *(unsigned int *)((a4 + 0x24)) = 0x6;
                        FUN_0c057ac0(a4, (*(int *)((a4 + 0x24))));
                    }
                    u1 = 60.0f;
                }
                    break;
                case 20:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    nlPopMatrix(0x1);
                    t1 = *(int *)((a4 + 0x34));
                    if ((t1 == 0xD75269C) || ((t1 == 0xD754E30) || ((t1 == 0xD757704) || ((t1 == 0xD75A188) || ((t1 == 0xD75CBDC) || ((t1 == 0xD75F7A0) || ((t1 == 0xD762384) || (t1 == 0xD764EF8)))))))) {
                        if ((((((struct o38_float *)(a4))->v)) == 5.0f) && (t0 = (((struct o0_int *)0xC288C44)->v), (int)t0 > 0)) {
                            FUN_0c045360(0xFFFFFFFF);
                        }
                        if (((((struct o38_float *)(a4))->v)) == 120.0f) {
                            Drv_StartAction(0x7, 0x0, 0x1);
                        }
                        if (150.0f > ((((struct o38_float *)(a4))->v))) {
                        } else {
                            (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x20);
                        }
                    }
                    u1 = 60.0f;
                }
                    break;
                case 22:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    if (!((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v)))) {
                    } else {
                        (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    }
                    nlPopMatrix(0x1);
                    u1 = 0.299999982f;
                }
                    break;
                case 24:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) - 1.5f);
                    if (!(((((struct o38_float *)(a4))->v)) > (1.0f + 1.0f))) {
                        *(unsigned int *)((a4 + 0x24)) = 0x0;
                        FUN_0c057ac0(a4, 0x0);
                        FcvStoreBuffer((*(int *)((a4 + 0x34))), 0xC2A7B14, ((((struct o38_float *)(a4))->v)));
                    }
                    nlPopMatrix(0x1);
                    u1 = 0.299999982f;
                }
                    break;
                case 26:
                case 28:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
                    if (!((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v)))) {
                        *(unsigned int *)((a4 + 0x24)) = 0x0;
                        FUN_0c057ac0(a4, 0x0);
                    }
                    nlPopMatrix(0x1);
                    u1 = 0.099999994f;
                }
                    break;
                default:
                {
                    nlPushMatrix(0x0);
                    psgSeatMatrix(a4);
                    psgUpdatePartTracks(a4);
                    FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                    u2 = (((struct o38_float *)(a4))->v);
                    (((struct o38_float *)(a4))->v) = (u2 + 1.0f);
                    if ((int)(u2 + 1.0f) == 58) {
                        Sound_Request(0x9A9, 0x2);
                    }
                    if (!((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v)))) {
                        *(unsigned int *)((a4 + 0x24)) = 0x0;
                        FUN_0c057ac0(a4, 0x0);
                    }
                    nlPopMatrix(0x1);
                    u1 = 0.099999994f;
                }
                    break;
            }
            u0 = u1;
        }
        t0 = *(int *)((a4 + 0x24));
        if ((t0 != 4) && ((t0 != 5) && ((t0 != 6) && ((t0 != 7) && ((t0 != 8) && ((t0 != 9) && (t0 != 10))))))) {
            psgJolt(a4, (a4 + 0x3C), u0);
        } else {
            FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
        }
    }
    t0 = nlPopMatrix(0x1);
    (((struct o0_uint *)0xC1A9AF0)->v) = 0x1;
    (((struct o4_uint *)0xC1A9AF0)->v) = 0x0;
    (((struct o8_uint *)0xC1A9AF0)->v) = 0x0;
    return t0;
}

int FUN_0c05125c(void)
{
    int stk[45];
    register float u5;
    register float u14;
    register int t34;
    register float u57;
    register float u66;
    register float u116;
    register float u124;
    register float u136;
    register float u144;
    register float u170;
    register float u179;
    register int t195;
    register int t1;
    register float t39;
    register int t197;

    { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 0) + 0x78)) = *(struct mv15 *)(0xC158064); }
    { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 0) + 0x3C)) = *(struct mv15 *)(0xC1580A0); }
    SetCameraMode(0x1);
    t1 = (((struct o34_int *)0xC2A785C)->v);
    switch (t1) {
    case 0:
        nlPushMatrix(0xC22C814);
        u170 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u170 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u170 * ((((struct o78_float *)(((int)stk + 0)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)((((int)stk + 0) + 0x78)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)((((int)stk + 0) + 0x78)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x30));
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        u179 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u179 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u179 * ((((struct o3C_float *)(((int)stk + 0)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)((((int)stk + 0) + 0x3C)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)((((int)stk + 0) + 0x3C)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        break;
    case 1:
        nlPushMatrix(0xC22C814);
        u116 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u116 = 1.0f;
        }
        *(float *)(((int)stk + 48)) = (u116 * ((((struct o78_float *)(((int)stk + 0)))->v)));
        *(float *)(((int)stk + 52)) = ((((struct o4_float *)((((int)stk + 0) + 0x78)))->v));
        *(float *)(((int)stk + 56)) = ((((struct o8_float *)((((int)stk + 0) + 0x78)))->v));
        nlCalcPoint((((int)stk + 0) + 0x30), (((int)stk + 0) + 0xC));
        u124 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u124 = 1.0f;
        }
        *(float *)(((int)stk + 48)) = (u124 * ((((struct oC_float *)((((int)stk + 0) + 0x78)))->v)));
        *(float *)(((int)stk + 52)) = ((((struct o4_float *)(((((int)stk + 0) + 0x78) + 0xC)))->v));
        *(float *)(((int)stk + 56)) = ((((struct o8_float *)(((((int)stk + 0) + 0x78) + 0xC)))->v));
        nlCalcPoint((((int)stk + 0) + 0x30), ((int)stk + 0));
        nlSubVector(((int)stk + 0), (((int)stk + 0) + 0xC));
        nlScaleVector((((int)stk + 0) + 0x18), ((int)stk + 0), 0.0166666657f);
        nlAddVector3op((((int)stk + 0) + 0x30), 0xC22D790, (((int)stk + 0) + 0x18));
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        u136 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u136 = 1.0f;
        }
        *(float *)(((int)stk + 36)) = (u136 * ((((struct o3C_float *)(((int)stk + 0)))->v)));
        *(float *)(((int)stk + 40)) = ((((struct o4_float *)((((int)stk + 0) + 0x3C)))->v));
        *(float *)(((int)stk + 44)) = ((((struct o8_float *)((((int)stk + 0) + 0x3C)))->v));
        nlCalcPoint((((int)stk + 0) + 0x24), (((int)stk + 0) + 0xC));
        u144 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u144 = 1.0f;
        }
        *(float *)(((int)stk + 36)) = (u144 * ((((struct oC_float *)((((int)stk + 0) + 0x3C)))->v)));
        *(float *)(((int)stk + 40)) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0xC)))->v));
        *(float *)(((int)stk + 44)) = ((((struct o8_float *)(((((int)stk + 0) + 0x3C) + 0xC)))->v));
        nlCalcPoint((((int)stk + 0) + 0x24), ((int)stk + 0));
        nlSubVector(((int)stk + 0), (((int)stk + 0) + 0xC));
        nlScaleVector((((int)stk + 0) + 0x18), ((int)stk + 0), 0.0166666657f);
        nlAddVector3op((((int)stk + 0) + 0x24), 0xC22D79C, (((int)stk + 0) + 0x18));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        if ((int)((((struct o2C_int *)0xC2A785C)->v)) < (int)0x3C) {
        } else {
            (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        }
        break;
    case 2:
        nlPushMatrix(0xC22C814);
        u5 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u5 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u5 * ((((struct o24_float *)((((int)stk + 0) + 0x78)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x78) + 0x24)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x78) + 0x24)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x30));
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        u14 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u14 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u14 * ((((struct o24_float *)((((int)stk + 0) + 0x3C)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x24)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x3C) + 0x24)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        break;
    case 3:
        nlPushMatrix(0xC22C814);
        nlCalcPoint(((((int)stk + 0) + 0x3C) + 0x18), (((int)stk + 0) + 0x24));
        nlSubVector3op((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 0xC22D79C);
        nlScaleVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), 0.00999999978f);
        nlAddVector3op((((int)stk + 0) + 0x24), 0xC22D79C, (((int)stk + 0) + 0x18));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC22D790, 0xC22D79C);
        nlPushUnitMatrix();
        t34 = 0xFFFFFE00;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            t34 = 0x200;
        }
        nlRotateAxe(0xC2A7514, t34);
        nlCalcVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18));
        nlPopMatrix(0x1);
        t39 = nlUnitVector((((int)stk + 0) + 0x18));
        nlScaleVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), (t39 + -0.049999997f));
        nlAddVector3op((((int)stk + 0) + 0x30), 0xC22D79C, (((int)stk + 0) + 0x18));
        *(float *)(((int)stk + 52)) = ((*(float *)(((int)stk + 52))) - 0.199999988f);
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        if ((int)((((struct o2C_int *)0xC2A785C)->v)) < (int)0x78) {
        } else {
            (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        }
        break;
    case 4:
        if ((int)((((struct o2C_int *)0xC2A785C)->v)) < (int)0x7B) {
        } else {
            (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        }
        break;
    case 5:
        nlPushMatrix(0xC22C814);
        u57 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u57 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u57 * ((((struct o30_float *)((((int)stk + 0) + 0x78)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x78) + 0x30)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x78) + 0x30)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x30));
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        u66 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u66 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u66 * ((((struct o30_float *)((((int)stk + 0) + 0x3C)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x30)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x3C) + 0x30)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        break;
    case 6:
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC2A7864, 0xC22D790);
        nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x30), 1.0f, 0.0799999982f);
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC2A7870, 0xC22D79C);
        nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 1.0f, 0.0799999982f);
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        break;
    }
    t195 = *(int *)0xC2A78A0;
    t197 = t195;
    if ((t195 & 2) == 0) {
        return (camRestore());
    }
    return t197;
}
