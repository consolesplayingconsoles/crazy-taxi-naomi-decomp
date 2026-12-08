/* Straight-line functions with calls and guards (batch gen_ft): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o8_float { char p[0x8]; float v; };
int FUN_0c02e708(int, int, int, float);
int GetCollision(int a4, int a5, float f4, float f5);

int GetCollision(int a4, int a5, float f4, float f5)
{
    int stk[11];
    register int t5;
    register float u6;
    register float u18;
    register int t2;
    register float u48;
    register int t1;
    register float u3;
    register float u9;
    register float u12;
    register float u15;
    register float u19;
    register float u23;
    register float u27;
    register float u31;
    register float u52;
    register float u55;
    register float u58;
    register float u41;
    register int t4;
    register float u17;
    register float u22;
    register float u26;
    register float u30;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(a5); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x14)) = *(struct mv3 *)((*(int *)(((int)stk + 0)))); }
    *(float *)(((int)stk + 40)) = 1.0f;
    t1 = 0x0;
    t2 = 0x0;
    u3 = 1.0f;
    for (;;) {
        t4 = FUN_0c02e708((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x20), f5);
        if (t4 != 0) {
            t5 = *(int *)(((int)stk + 32));
            u6 = *(float *)(((int)stk + 40));
            u9 = (*(float *)(((int)stk + 20)));
            u9 = u9 + u6 * (*(float *)(((int)stk + 8)));
            *(float *)(((int)stk + 20)) = u9;
            u12 = (*(float *)(((int)stk + 24)));
            u12 = u12 + u6 * (*(float *)(((int)stk + 12)));
            *(float *)(((int)stk + 24)) = u12;
            u15 = (*(float *)(((int)stk + 28)));
            u15 = u15 + u6 * (*(float *)(((int)stk + 16)));
            *(float *)(((int)stk + 28)) = u15;
            u17 = *(float *)((((((((struct o44_int *)(t5))->v)) * 0x1C) + 0xC097750) + 0x0));
            u18 = 1.0f;
            u18 = u18 + u17 * f4;
            u19 = *(float *)(((int)stk + 36));
            u22 = (-(u19 * u18));
            u23 = (*(float *)(((int)stk + 8)));
            u23 = u23 + u22 * (*(float *)((t5 + 0x0)));
            *(float *)(((int)stk + 8)) = u23;
            u26 = (-(u19 * u18));
            u27 = (*(float *)(((int)stk + 12)));
            u27 = u27 + u26 * ((((struct o4_float *)(t5))->v));
            *(float *)(((int)stk + 12)) = u27;
            u30 = (-(u19 * u18));
            u31 = (*(float *)(((int)stk + 16)));
            u31 = u31 + u30 * ((((struct o8_float *)(t5))->v));
            *(float *)(((int)stk + 16)) = u31;
            if (t2 == 0) {
                { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC288EDC) = *(struct mv3 *)((((int)stk + 0) + 0x14)); }
                { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC288EE8) = *(struct mv3 *)(t5); }
                (((struct o0_float *)0xC288EF4)->v) = u6;
                (((struct o4_uint *)0xC288EF4)->v) = ((((struct o44_int *)(t5))->v));
            }
            u3 = (u3 - u6);
            *(float *)(((int)stk + 40)) = u3;
            t1 = (t1 | ((int)0x1 << (int)((((struct o44_int *)((*(int *)(((int)stk + 32)))))->v))));
            t2 = (t2 + 0x1);
            continue;
        }
        break;
    }
    if (t2 != 0) {
        u41 = *(float *)(((int)stk + 40));
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC288EFC) = *(struct mv3 *)((((int)stk + 0) + 0x14)); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC288F08) = *(struct mv3 *)((*(int *)(((int)stk + 32)))); }
        (((struct o20_float *)0xC288EF4)->v) = u41;
        (((struct o24_uint *)0xC288EF4)->v) = ((((struct o44_int *)((*(int *)(((int)stk + 32)))))->v));
        u48 = u41;
    } else {
        (((struct o24_uint *)0xC288EF4)->v) = 0xFFFFFFFF;
        (((struct o4_uint *)0xC288EF4)->v) = 0xFFFFFFFF;
        u48 = 1.0f;
    }
    u52 = (*(float *)(((int)stk + 20)));
    u52 = u52 + u48 * (*(float *)(((int)stk + 8)));
    *(float *)(((int)stk + 20)) = u52;
    u55 = (*(float *)(((int)stk + 24)));
    u55 = u55 + u48 * (*(float *)(((int)stk + 12)));
    *(float *)(((int)stk + 24)) = u55;
    u58 = (*(float *)(((int)stk + 28)));
    u58 = u58 + u48 * (*(float *)(((int)stk + 16)));
    *(float *)(((int)stk + 28)) = u58;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((*(int *)(((int)stk + 0)))) = *(struct mv3 *)((((int)stk + 0) + 0x14)); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((*(int *)(((int)stk + 4)))) = *(struct mv3 *)((((int)stk + 0) + 0x8)); }
    (((struct o28_uint *)0xC288EF4)->v) = t1;
    return 0xC288EDC;
}
