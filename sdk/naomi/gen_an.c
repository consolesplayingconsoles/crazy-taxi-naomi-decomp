/* Straight-line functions with calls and guards (batch gen_an): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
extern float _builtin_fipr(float *, float *);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
float FUN_0c0e5930(int a4);
float nlUnitVector(int a4);

float FUN_0c0e5930(int a4)
{
    register float u8;
    register float u11;
    register float u9;

    (((struct o0_float *)0xC2AE820)->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)0xC2AE820)->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)0xC2AE820)->v) = ((((struct o4_float *)((a4 + 0x4)))->v));
    (((struct oC_float *)0xC2AE820)->v) = ((((struct o4_float *)(((a4 + 0x4) + 0x4)))->v));
    u8 = (((((struct o8_float *)0xC2AE820)->v)) * ((((struct o0_float *)0xC067588)->v)));
    u8 = u8 + ((((struct o4_float *)0xC067588)->v)) * ((((struct o4_float *)0xC2AE820)->v));
    u9 = (((struct o8_float *)0xC067588)->v);
    u11 = u8;
    u11 = u11 + u9 * ((((struct oC_float *)0xC2AE820)->v));
    (((struct o0_float *)0xC2AE820)->v) = u11;
    return u9;
}

float nlUnitVector(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u6;
    register float u5;
    float u3[4];
    float u4[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3[0] = u0;
    u3[1] = u1;
    u3[2] = u2;
    u3[3] = 0.0f;
    u4[0] = u0;
    u4[1] = u1;
    u4[2] = u2;
    u4[3] = 0.0f;
    u5 = _builtin_fipr(u3, u4);
    u6 = iaFsrra(u5);
    *(float *)((((a4 + 0xC) - 0x4) + 0x0)) = (u2 * u6);
    *(float *)(((((a4 + 0xC) - 0x4) - 0x4) + 0x0)) = (u1 * u6);
    *(float *)((((((a4 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = (u0 * u6);
    return _builtin_sqrtf(u5);
}
