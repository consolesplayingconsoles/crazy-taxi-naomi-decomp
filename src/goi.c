/* The generator's C, finished by hand. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_float { char p[0x8]; float v; };
int DispVector(int, int, int, float);
float nlCos(int);
float nlSin(int);
int nlObjPutSetLightDirectionV(int);
int dbg_set_cursor_cell(int, int);
int nlObjPutSetGlobalAmbience(float);
int nlPrintf(int, ...);
int goiToolLight(int a4);

int goiToolLight(int a4)
{
    int stk[10];
    register float u19;
    register int t6;
    register int t8;
    register int t13;
    register int t20;
    register int t23;
    register int t57;
    register int t59;
    register float t39;
    register float t45;
    register int t61;
    float u7;
    float u12;

    if (a4 == 0) {
        (((struct o0_uint *)0xC2A2B4C)->v) = 0x2200;
        (((struct o4_uint *)0xC2A2B4C)->v) = 0x2900;
        (((struct o8_float *)0xC2A2B4C)->v) = 0.649999976f;
        return 0xC03DBCC;
    } else {
        if (((unsigned short)(*(short *)0xC288B74) & 2) != 0) {
            t6 = *(short *)0xC288B74;
            t8 = 0x0;
            if (((0x20 & (unsigned short)t6) != 0) && (u7 = (((struct o8_float *)0xC2A2B4C)->v), 1.0f > u7)) {
                t8 = 0x1;
            }
            t13 = 0x0;
            if (((0x10 & (unsigned short)t6) != 0) && (u12 = (((struct o8_float *)0xC2A2B4C)->v), u12 > 0.0f)) {
                t13 = 0x1;
            }
            u19 = ((((struct o8_float *)0xC2A2B4C)->v));
            u19 = u19 + 0.00999999978f * ((float)(t8 - t13));
            (((struct o8_float *)0xC2A2B4C)->v) = u19;
        } else {
            t20 = *(short *)0xC288B74;
            (((struct o0_uint *)0xC2A2B4C)->v) = (((((struct o0_int *)0xC2A2B4C)->v)) + ((((((((((0x20 & (unsigned short)t20) == 0)) ? 1 : 0) ^ 0x1) - (-(((((0x10 & (unsigned short)t20) == 0)) ? 1 : 0) - 1))) << 2) << 2) << 2) << 1));
            t23 = *(short *)0xC288B74;
            (((struct o4_uint *)0xC2A2B4C)->v) = (((((struct o4_int *)0xC2A2B4C)->v)) + ((((((((((0x4 & (unsigned short)t23) == 0)) ? 1 : 0) ^ 0x1) - (-(((((0x8 & (unsigned short)t23) == 0)) ? 1 : 0) - 1))) << 2) << 2) << 2) << 1));
            (((struct o0_uint *)0xC2A2B4C)->v) = (unsigned short)((((struct o0_int *)0xC2A2B4C)->v));
            (((struct o4_uint *)0xC2A2B4C)->v) = (unsigned short)((((struct o4_int *)0xC2A2B4C)->v));
        }
        t39 = nlCos(((((struct o0_int *)0xC2A2B4C)->v)));
        *(float *)(((int)stk + 28)) = (t39 * (nlSin(((((struct o4_int *)0xC2A2B4C)->v)))));
        *(float *)(((int)stk + 32)) = (nlSin(((((struct o0_int *)0xC2A2B4C)->v))));
        t45 = nlCos(((((struct o0_int *)0xC2A2B4C)->v)));
        *(float *)(((int)stk + 36)) = (t45 * (nlCos(((((struct o4_int *)0xC2A2B4C)->v)))));
        nlObjPutSetLightDirectionV((((int)stk + 16) + 0xC));
        nlObjPutSetGlobalAmbience(((((struct o8_float *)0xC2A2B4C)->v)));
        *(float *)(((int)stk + 16)) = 0.0f;
        *(float *)(((int)stk + 20)) = ((((struct o0_float *)0xC03DD30)->v));
        *(float *)(((int)stk + 24)) = ((((struct o4_float *)0xC03DD30)->v));
        DispVector((((int)stk + 16) + 0xC), ((int)stk + 16), 0x1, 1.0f);
        dbg_set_cursor_cell(0x1E, 0x28);
        *(float *)(((int)stk + 12)) = ((((struct o8_float *)0xC2A2B4C)->v));
        t57 = ((((struct o4_int *)0xC2A2B4C)->v));
        *(int *)((int)stk + 8) = t57;
        t59 = ((((struct o0_int *)0xC2A2B4C)->v));
        *(int *)((int)stk + 4) = t59;
        *(int *)((int)stk + 0) = 0xC0F3980;
        return (nlPrintf(0xC0F3980, t59, t57, ((((struct o8_int *)0xC2A2B4C)->v))));
    }
    return t61;
}
