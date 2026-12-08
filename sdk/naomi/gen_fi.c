/* Straight-line functions with calls and guards (batch gen_fi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c0659d0(void);
int FUN_0c065a80(void);
int FUN_0c065c60(void);
int FUN_0c065c80(void);
int FUN_0c0675a0(void);
int FUN_0c075b00(int, int);
int FUN_0c075b02(int, int, float);
int FUN_0c076aa0(int, int);
int FUN_0c076aa2(int, int, float);
int nlMultiPushedMatrix(void);
int nlPopMatrix(int);
int FUN_0c065df0(int a4, float f4);
int FUN_0c065da0(int a4);
int FUN_0c065cc0(int a4);
int FUN_0c065cf0(int a4);
int FUN_0c065d50(int a4, float f4);
void FUN_0c065d80(void);
int FUN_0c065d90(void);

int FUN_0c065df0(int a4, float f4)
{
    *(volatile unsigned int *)0xFF000038 = 0xC;
    *(volatile unsigned int *)0xFF00003C = 0xC;
    nlMultiPushedMatrix();
    if ((int)(*(int *)((a4 + 0x0))) >= 0) {
        if ((*(int *)0xC2ADD08) == 0) {
            FUN_0c075b02(a4, 0xC2AD9A8, f4);
        } else {
            FUN_0c076aa2(a4, 0xC2AD9A8, f4);
        }
    }
    return nlPopMatrix(0x1);
}

int FUN_0c065da0(int a4)
{
    nlMultiPushedMatrix();
    if ((int)(*(int *)((a4 + 0x0))) >= 0) {
        if ((*(int *)0xC2ADD08) == 0) {
            FUN_0c075b00(a4, 0xC2AD9A8);
        } else {
            FUN_0c076aa0(a4, 0xC2AD9A8);
        }
    }
    return nlPopMatrix(0x1);
}

int FUN_0c065cc0(int a4)
{
    if (((*(int *)((a4 + 0x4))) & 16) != 0) {
        FUN_0c0659d0();
    }
    FUN_0c0675a0();
    FUN_0c065c60();
    return FUN_0c065da0(a4);
}

int FUN_0c065cf0(int a4)
{
    if (((*(int *)((a4 + 0x4))) & 16) != 0) {
        FUN_0c065a80();
    }
    FUN_0c0675a0();
    FUN_0c065c80();
    return FUN_0c065da0(a4);
}

int FUN_0c065d50(int a4, float f4)
{
    if (((*(int *)((a4 + 0x4))) & 16) != 0) {
        FUN_0c065a80();
    }
    FUN_0c0675a0();
    FUN_0c065c80();
    return FUN_0c065df0(a4, f4);
}

void FUN_0c065d80(void)
{
    *(unsigned int *)0xC2ADD08 = 0x1;
}

int FUN_0c065d90(void)
{
    *(unsigned int *)0xC2ADD08 = 0x0;
    return 0xC2ADD08;
}
