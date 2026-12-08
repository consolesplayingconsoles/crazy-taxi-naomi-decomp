/* Straight-line functions with calls and guards (batch gen_fm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int nlObjPut(int);
int ResetFadeColor(void);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlScale(float, float, float);
int nlTranslate(float, float, float);
int nlTranslateNV(int);
int nlTranslateV(int);
int FUN_0c03d326(int a4, int a5, int a6, int a7);

int FUN_0c03d326(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register float u16;
    register int t15;
    register int t77;
    register int t14;
    register int t84;
    register float u11;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    nlPushUnitMatrix();
    if (((unsigned short)(*(short *)0xC288B74) & 128) != 0) {
        nlTranslate(0.0f, 0.0f, -10.0f);
        nlRotateAX(0x4000);
        nlScale(0.0014999999f, 0.0014999999f, 0.0014999999f);
        nlTranslateNV(((*(int *)0xC29FA68) + 0x78));
        u11 = 0.0014999999f;
    } else {
        nlTranslate(-4.0f, -3.0f, -10.0f);
        nlRotateAX(0x4000);
        nlScale(9.99999975e-05f, 9.99999975e-05f, 9.99999975e-05f);
        u11 = 9.99999975e-05f;
    }
    *(unsigned int *)(((int)stk + 4)) = 0xC288B74;
    if ((int)(*(int *)(((int)stk + 0))) > 0) {
        t14 = a4;
        t15 = 0x0;
        u16 = u11;
        for (;;) {
            nlPushMatrix(0x0);
            nlTranslateV(t14);
            nlScale(50.0f, 50.0f, 50.0f);
            nlObjPut(0xD0EC8B8);
            if (((unsigned short)(*(short *)(((*(int *)(((int)stk + 4))) + 0x0))) & 128) == 0) {
                if (t15 == (*(int *)(((int)stk + 12)))) {
                    if (((*(int *)0xC288BE8) & 0x18) != 0) {
                    } else {
                        u16 = 0.099999994f;
                        nlTranslate(0.0f, u16, 0.0f);
                        u16 = 1.0f;
                        u16 = (u16 + u16);
                        nlScale(u16, u16, u16);
                        nlObjPut(0xD0EC8B8);
                    }
                } else {
                    if (t15 == (*(int *)(((int)stk + 8)))) {
                        u16 = 0.099999994f;
                        nlTranslate(0.0f, u16, 0.0f);
                        u16 = 1.0f;
                        u16 = (u16 + u16);
                        nlScale(u16, u16, u16);
                        nlObjPut(0xD0EC8B8);
                    }
                }
            }
            nlPopMatrix(0x1);
            t15 = (t15 + 0x1);
            t14 = (t14 + 0xC);
            if ((int)t15 >= (int)(*(int *)(((int)stk + 0)))) {
                break;
            }
        }
    }
    if (((*(int *)0xC288BE8) & 8) == 0) {
        nlPushMatrix(0x0);
        nlTranslateV(((*(int *)0xC29FA68) + 0x78));
        nlScale(10.0f, 10.0f, 10.0f);
        nlTranslate(0.0f, 30.0f, 0.0f);
        nlObjPutSetFadeColor(1.0f, 0.0f, 0.0f);
        nlObjPut(0xD0EC8B8);
        nlPopMatrix(0x1);
    }
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t77 = 0xC2A1EC8;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 4))) >= (int)(*(int *)0xC2A2B48)) {
            break;
        }
        nlPushMatrix(0x0);
        nlTranslateV((t77 + 0x4));
        nlScale(10.0f, 10.0f, 10.0f);
        nlTranslate(0.0f, 30.0f, 0.0f);
        t84 = *(int *)((t77 + 0x0));
        *(unsigned int *)(((int)stk + 0)) = t84;
        nlObjPutSetFadeColor((float)((*(int *)(((int)stk + 0))) & 0x1), (float)(((*(int *)(((int)stk + 0))) >> 1) & 0x1), (float)(((t84 >> 1) >> 1) & 0x1));
        nlObjPut(0xD0EC8B8);
        nlPopMatrix(0x1);
        t77 = (t77 + 0x10);
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    }
    *(unsigned int *)0xC2A2B48 = 0x0;
    ResetFadeColor();
    return (nlPopMatrix(0x1));
}
