/* Straight-line functions with calls and guards (batch gen_du): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_short { char p[0xC]; short v; };
int FUN_0c04014c(void);
int FcvPlay(int, int, float);
int nlObjPutUseViewMatrix(int);
int dbg_set_cursor_cell(int, int);
int nlCalcPoint(int, int);
int nlInvertMatrix(int);
int nlLoadMatrix(int);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAY(int);
int nlSetTranslate(int);
int FUN_0c03fd98(void);

int FUN_0c03fd98(void)
{
    int stk[7];
    register int t3;
    register int t14;
    register int t18;
    register int t24;
    register int t28;
    register int t33;
    register int t36;
    register int t48;
    register int t69;
    register int t71;
    int t9;
    int t11;
    int t15;
    int t20;
    int t25;
    int t30;
    int t34;

    if ((int)((((struct o0_int *)0xC2A1EB4)->v)) < (int)0x1E) {
        t3 = ((((struct oC_short *)0xC288B74)->v));
    } else {
        t3 = ((((struct o8_short *)0xC288B74)->v));
    }
    if ((int)((((struct o4_int *)0xC2A1EB4)->v)) < (int)0x1E) {
        t9 = (unsigned short)((((struct o4_short *)0xC288B74)->v));
    } else {
        t9 = (unsigned short)((((struct o0_short *)0xC288B74)->v));
    }
    t14 = 0x0;
    if (((0x20 & (unsigned short)t3) != 0) && (t11 = (((struct o0_int *)0xC17FF94)->v), (unsigned int)t11 < (unsigned int)0x9)) {
        t14 = 0x1;
    }
    t18 = 0x0;
    if (((0x10 & (unsigned short)t3) != 0) && (t15 = (((struct o0_int *)0xC17FF94)->v), (int)t15 > 0)) {
        t18 = 0x1;
    }
    (((struct o0_uint *)0xC17FF94)->v) = (((((struct o0_int *)0xC17FF94)->v)) + (t14 - t18));
    t24 = 0x0;
    if ((((unsigned short)t3 & 0x4) != 0) && (t20 = (((struct o4_int *)0xC17FF94)->v), (int)t20 < (int)0x3E)) {
        t24 = 0x1;
    }
    t28 = 0x0;
    if ((((unsigned short)t3 & 0x8) != 0) && (t25 = (((struct o4_int *)0xC17FF94)->v), (int)t25 > 0)) {
        t28 = 0x1;
    }
    (((struct o4_uint *)0xC17FF94)->v) = (((((struct o4_int *)0xC17FF94)->v)) + (t24 - t28));
    t33 = 0x0;
    if (((0x4 & t9) != 0) && (t30 = (((struct o8_int *)0xC17FF94)->v), (unsigned int)t30 < (unsigned int)0x213)) {
        t33 = 0x1;
    }
    t36 = 0x0;
    if (((0x8 & t9) != 0) && (t34 = (((struct o8_int *)0xC17FF94)->v), (int)t34 > 0)) {
        t36 = 0x1;
    }
    (((struct o8_uint *)0xC17FF94)->v) = (((((struct o8_int *)0xC17FF94)->v)) + (t33 - t36));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 16)) = *(struct mv3 *)(0xC0A1EB8); }
    *(float *)(((int)stk + 24)) = (*(float *)0xC03FFDC);
    nlPushUnitMatrix();
    nlLoadMatrix(0xC22D7B4);
    nlInvertMatrix(0x0);
    nlCalcPoint(((int)stk + 16), ((int)stk + 16));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlSetTranslate(((int)stk + 16));
    nlRotateAY(((*(int *)0xC288BE8) << 7));
    t48 = (((struct o0_int *)0xC17FF94)->v);
    if (t48 == 0) {
        FcvPlay((*(int *)(((((((struct o8_int *)0xC17FF94)->v)) << 2) + 0xC0F4214))), ((((struct o4_int *)0xC17FF94)->v)), (float)(*(int *)0xC288BE8));
    } else {
        nlObjPutUseViewMatrix((*(int *)(((t48 << 2) + 0xC0F4A64))));
    }
    nlPopMatrix(0x1);
    if (((unsigned short)((((struct oC_short *)0xC288B74)->v)) & 0x4000) != 0) {
        FUN_0c04014c();
    }
    dbg_set_cursor_cell(0x1E, 0x37);
    *(int *)((int)stk + 12) = (((((struct o8_int *)0xC17FF94)->v)));
    t69 = ((((struct o4_int *)0xC17FF94)->v));
    *(int *)((int)stk + 8) = t69;
    t71 = ((((struct o0_int *)0xC17FF94)->v));
    *(int *)((int)stk + 4) = t71;
    *(int *)((int)stk + 0) = 0xC0F4A8C;
    return (nlPrintf(0xC0F4A8C, t71, t69));
}
