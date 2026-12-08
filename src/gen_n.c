/* Straight-line functions with calls and guards (batch gen_n): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int nlScaleUnitVector(int, int, float);
int nlAddVector(int, int);
int nlSubVector3op(int, int, int);
int HomingPos1(int a4, int a5, int a6, int a7, int a8, float f4);

int HomingPos1(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[13];

    stk[4] = a8;
    *(float *)(((int)stk + 8)) = f4;
    *(unsigned int *)(((int)stk + 4)) = a4;
    nlSubVector3op(0xC2A3AF0, (((int)stk + 4) + 0xC), a4);
    nlScaleUnitVector(0xC2A3B08, 0xC2A3AF0, (*(float *)(((int)stk + 8))));
    return (nlAddVector((*(int *)(((int)stk + 4))), 0xC2A3B08));
}
