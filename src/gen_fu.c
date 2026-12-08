/* Straight-line functions with calls and guards (batch gen_fu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o38_float { char p[0x38]; float v; };
int CheckClipping(int, float);
int humanDraw(int, int, int, int);
int psgFaceTaxi(int);
int psgUpdatePartTracks(int);
int FUN_0c05c640(int, int);
int nlObjPutUseViewMatrix(int);
float nlLength(int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAY(int);
int nlTranslateV(int);
int psgPutShadow(int);
int FUN_0c0598b8(int a4);

int FUN_0c0598b8(int a4)
{
    register int t0;
    register float u0;

    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x40);
    u0 = nlLength(0xC22D790, (a4 + 0x4));
    if (u0 > (*(float *)0xC1A9C2C)) {
        nlPushMatrix(0x0);
        *(unsigned int *)((a4 + 0x10)) = (unsigned short)(*(short *)0xC22D7AA);
        nlTranslateV((a4 + 0x4));
        nlRotateAY(((*(int *)((a4 + 0x10))) + 0x8000));
        nlObjPutUseViewMatrix((*(int *)(((((*(int *)((a4 + 0x0))) - 23) << 2) + 0xC1A9DBC))));
        nlPopMatrix(0x1);
    } else {
        t0 = CheckClipping((a4 + 0x4), ((((struct o0_float *)0xC059A5C)->v)));
        if (t0 != 0) {
            nlPushMatrix(0x0);
            psgFaceTaxi(a4);
            psgPutShadow(a4);
            psgUpdatePartTracks(a4);
            humanDraw((*(int *)((a4 + 0x34))), (*(int *)((a4 + 0x0))), (int)((((struct o38_float *)(a4))->v)), 0x0);
            nlPopMatrix(0x1);
        }
        (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
    }
    t0 = 0x1;
    if (u0 > ((((struct o20_float *)0xC059A5C)->v))) {
        t0 = 0x0;
    }
    return FUN_0c05c640(a4, t0);
}
