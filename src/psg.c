/* The generator's C, finished by hand. */

struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FcvPlayBuffer(int, int);
int psgUpdatePartTracks(int, float);
float nlInnerProduct(int, int);
int psgJolt(int a4, int a5, float f4);

int psgJolt(int a4, int a5, float f4)
{
    int stk[5];
    register float u19;
    register float u20;
    register float u23;
    register float u49;
    register float u61;
    register float u74;
    register float u86;
    register float u99;
    register float u12;
    register float u16;
    register float u36;
    register float u46;
    register int t47;
    register int t50;
    register float u58;
    register int t59;
    register int t62;
    register float u70;
    register int t71;
    register float u72;
    register int t75;
    register float u83;
    register int t84;
    register int t87;
    register float u96;
    register int t97;
    register int t100;
    register float u34;
    register float u29;
    register float u31;

    *(unsigned int *)(((int)stk + 4)) = a4;
    (((struct o8_float *)(((int)stk + 0)))->v) = (nlInnerProduct(0xC2A75B0, 0xC2A7508));
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (nlInnerProduct(0xC2A75B0, 0xC2A7514));
    (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = (nlInnerProduct(0xC2A75B0, 0xC2A7520));
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(((int)stk + 0)))->v)) * (f4 / 4.0f));
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x8)))->v)) * (f4 / (1.0f + 1.0f)));
    (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x8)))->v)) * (f4 / (1.0f + 1.0f)));
    if (((((struct o8_float *)(((int)stk + 0)))->v)) > 1.0f) {
        (((struct o8_float *)(((int)stk + 0)))->v) = 1.0f;
    } else {
        if (-1.0f > ((((struct o8_float *)(((int)stk + 0)))->v))) {
            (((struct o8_float *)(((int)stk + 0)))->v) = -1.0f;
        }
    }
    u12 = (((struct o4_float *)((((int)stk + 0) + 0x8)))->v);
    if (u12 > 1.0f) {
        (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = 1.0f;
    } else {
        if (0.0f > u12) {
            (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = 0.0f;
        }
    }
    u16 = (((struct o8_float *)((((int)stk + 0) + 0x8)))->v);
    if (u16 > 1.0f) {
        (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = 1.0f;
    } else {
        if (-1.0f > u16) {
            (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = -1.0f;
        }
    }
    u19 = (((struct o4_float *)(a5))->v);
    u20 = (((struct o4_float *)0xC2A7B14)->v);
    if (((u20 - u19) > -0.5f) && (0.5f > (u20 - u19))) {
        u23 = ((((struct oC_float *)0xC2A7BD4)->v));
        u23 = u23 + 0.5f * ((((struct o4_float *)((((int)stk + 0) + 0x8)))->v));
        (((struct oC_float *)0xC2A7BD4)->v) = u23;
    }
    if (!(0.0f > (u20 - u19))) {
        u29 = ((0.849999964f * (u20 - u19)) / 65.0f);
        u34 = (((((struct oC_float *)0xC2A7BD4)->v)) - u29);
    } else {
        u31 = ((7.0f * (u20 - u19)) / 65.0f);
        u34 = (((((struct oC_float *)0xC2A7BD4)->v)) - u31);
    }
    (((struct oC_float *)0xC2A7BD4)->v) = u34;
    u36 = (((struct oC_float *)0xC2A7BD4)->v);
    (((struct oC_float *)0xC2A7BD4)->v) = (u36 * 0.799999952f);
    if ((u36 * 0.799999952f) > 5.0f) {
        (((struct oC_float *)0xC2A7BD4)->v) = 5.0f;
    } else {
        if (-1.0f > ((((struct oC_float *)0xC2A7BD4)->v))) {
            (((struct oC_float *)0xC2A7BD4)->v) = -1.0f;
        }
    }
    (((struct o4_float *)0xC2A7B14)->v) = (((((struct o4_float *)0xC2A7B14)->v)) + ((((struct oC_float *)0xC2A7BD4)->v)));
    *(unsigned int *)(((int)stk + 0)) = (((((struct o4_int *)0xC2A7B54)->v)) - ((((struct o44_int *)(a5))->v)));
    u46 = (((struct o8_float *)(((int)stk + 0)))->v);
    t47 = (((struct o10_int *)0xC2A7BD4)->v);
    (((struct o10_uint *)0xC2A7BD4)->v) = (t47 + (-(int)(u46 * 2730.0f)));
    u49 = (float)((t47 + (-(int)(u46 * 2730.0f))) - (int)(((float)(*(int *)(((int)stk + 0))) * 0.5f) / 65.0f));
    (((struct o10_uint *)0xC2A7BD4)->v) = (int)(u49 * 0.849999964f);
    t50 = (((struct o4_int *)0xC2A7B54)->v);
    (((struct o4_uint *)0xC2A7B54)->v) = (t50 + (int)(u49 * 0.849999964f));
    if ((int)(t50 + (int)(u49 * 0.849999964f)) > (int)0xE39) {
        (((struct o4_uint *)0xC2A7B54)->v) = 0xE39;
    } else {
        if ((int)((((struct o4_int *)0xC2A7B54)->v)) < (int)0xFFFFF1C7) {
            (((struct o4_uint *)0xC2A7B54)->v) = 0xFFFFF1C7;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = (((((struct oC_int *)0xC2A7B54)->v)) - ((((struct o4C_int *)(a5))->v)));
    u58 = (((struct o8_float *)(((int)stk + 0)))->v);
    t59 = (((struct o18_int *)0xC2A7BD4)->v);
    (((struct o18_uint *)0xC2A7BD4)->v) = (t59 + (-(int)(u58 * 2730.0f)));
    u61 = (float)((t59 + (-(int)(u58 * 2730.0f))) - (int)(((float)(*(int *)(((int)stk + 0))) * 3.0f) / 15.0f));
    (((struct o18_uint *)0xC2A7BD4)->v) = (int)(u61 * 0.799999952f);
    t62 = (((struct oC_int *)0xC2A7B54)->v);
    (((struct oC_uint *)0xC2A7B54)->v) = (t62 + (int)(u61 * 0.799999952f));
    if ((int)(t62 + (int)(u61 * 0.799999952f)) > (int)0xE39) {
        (((struct oC_uint *)0xC2A7B54)->v) = 0xE39;
    } else {
        if ((int)((((struct oC_int *)0xC2A7B54)->v)) < (int)0xFFFFF1C7) {
            (((struct oC_uint *)0xC2A7B54)->v) = 0xFFFFF1C7;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = (((((struct o10_int *)0xC2A7B54)->v)) - ((((struct o50_int *)(a5))->v)));
    u70 = (((struct o8_float *)((((int)stk + 0) + 0x8)))->v);
    t71 = (((struct o1C_int *)0xC2A7BD4)->v);
    u72 = (((struct o4_float *)((((int)stk + 0) + 0x8)))->v);
    (((struct o1C_uint *)0xC2A7BD4)->v) = (t71 + ((int)(u70 * 2730.0f) - (int)(u72 * 2730.0f)));
    u74 = (float)((t71 + ((int)(u70 * 2730.0f) - (int)(u72 * 2730.0f))) - (int)(((float)(*(int *)(((int)stk + 0))) * 0.599999964f) / 15.0f));
    (((struct o1C_uint *)0xC2A7BD4)->v) = (int)(u74 * 0.949999988f);
    t75 = (((struct o10_int *)0xC2A7B54)->v);
    (((struct o10_uint *)0xC2A7B54)->v) = (t75 + (int)(u74 * 0.949999988f));
    if ((int)(t75 + (int)(u74 * 0.949999988f)) > (int)0x4E39) {
        (((struct o10_uint *)0xC2A7B54)->v) = 0x4E39;
    } else {
        if ((int)((((struct o10_int *)0xC2A7B54)->v)) < (int)0x2000) {
            (((struct o10_uint *)0xC2A7B54)->v) = 0x2000;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = (((((struct o14_int *)0xC2A7B54)->v)) - ((((struct o54_int *)(a5))->v)));
    u83 = (((struct o8_float *)(((int)stk + 0)))->v);
    t84 = (((struct o20_int *)0xC2A7BD4)->v);
    (((struct o20_uint *)0xC2A7BD4)->v) = (t84 + (-(int)(u83 * 2730.0f)));
    u86 = (float)((t84 + (-(int)(u83 * 2730.0f))) - (int)(((float)(*(int *)(((int)stk + 0))) * 1.0f) / 7.0f));
    (((struct o20_uint *)0xC2A7BD4)->v) = (int)(u86 * 0.799999952f);
    t87 = (((struct o14_int *)0xC2A7B54)->v);
    (((struct o14_uint *)0xC2A7B54)->v) = (t87 + (int)(u86 * 0.799999952f));
    if ((int)(t87 + (int)(u86 * 0.799999952f)) > (int)0x1555) {
        (((struct o14_uint *)0xC2A7B54)->v) = 0x1555;
    } else {
        if ((int)((((struct o14_int *)0xC2A7B54)->v)) < (int)0xFFFFEAAB) {
            (((struct o14_uint *)0xC2A7B54)->v) = 0xFFFFEAAB;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = (((((struct o1C_int *)0xC2A7B54)->v)) - ((((struct o5C_int *)(a5))->v)));
    u96 = (((struct o8_float *)((((int)stk + 0) + 0x8)))->v);
    t97 = (((struct o24_int *)0xC2A7BD4)->v);
    (((struct o24_uint *)0xC2A7BD4)->v) = (t97 + (int)(u96 * 8192.0f));
    u99 = (float)((t97 + (int)(u96 * 8192.0f)) - (int)(((float)(*(int *)(((int)stk + 0))) * 0.5f) / 7.0f));
    (((struct o24_uint *)0xC2A7BD4)->v) = (int)(u99 * 0.919999957f);
    t100 = (((struct o1C_int *)0xC2A7B54)->v);
    (((struct o1C_uint *)0xC2A7B54)->v) = (t100 + (int)(u99 * 0.919999957f));
    if ((int)(t100 + (int)(u99 * 0.919999957f)) > (int)0x2000) {
        (((struct o1C_uint *)0xC2A7B54)->v) = 0x2000;
    } else {
        if ((int)((((struct o1C_int *)0xC2A7B54)->v)) < (int)0xFFFFE000) {
            (((struct o1C_uint *)0xC2A7B54)->v) = 0xFFFFE000;
        }
    }
    (((struct o0_float *)0xC2A7B14)->v) = (*(float *)((a5 + 0x0)));
    (((struct o8_float *)0xC2A7B14)->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)0xC2A7B14)->v) = ((((struct oC_float *)(a5))->v));
    (((struct o10_float *)0xC2A7B14)->v) = ((((struct o10_float *)(a5))->v));
    (((struct o14_float *)0xC2A7B14)->v) = ((((struct o14_float *)(a5))->v));
    (((struct o18_float *)0xC2A7B14)->v) = ((((struct o18_float *)(a5))->v));
    (((struct o1C_float *)0xC2A7B14)->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o20_float *)0xC2A7B14)->v) = ((((struct o20_float *)(a5))->v));
    (((struct o24_float *)0xC2A7B14)->v) = ((((struct o24_float *)(a5))->v));
    (((struct o28_float *)0xC2A7B14)->v) = ((((struct o28_float *)(a5))->v));
    (((struct o2C_float *)0xC2A7B14)->v) = ((((struct o2C_float *)(a5))->v));
    (((struct o30_float *)0xC2A7B14)->v) = ((((struct o30_float *)(a5))->v));
    (((struct o34_float *)0xC2A7B14)->v) = ((((struct o34_float *)(a5))->v));
    (((struct o38_float *)0xC2A7B14)->v) = ((((struct o38_float *)(a5))->v));
    (((struct o3C_uint *)0xC2A7B14)->v) = (*(int *)((a5 + 0x3C)));
    (((struct o0_uint *)0xC2A7B54)->v) = ((((struct o40_int *)(a5))->v));
    (((struct o8_uint *)0xC2A7B54)->v) = ((((struct o48_int *)(a5))->v));
    (((struct o18_uint *)0xC2A7B54)->v) = ((((struct o58_int *)(a5))->v));
    (((struct o20_uint *)0xC2A7B54)->v) = ((((struct o60_int *)(a5))->v));
    (((struct o24_uint *)0xC2A7B54)->v) = ((((struct o64_int *)(a5))->v));
    (((struct o28_uint *)0xC2A7B54)->v) = ((((struct o68_int *)(a5))->v));
    (((struct o2C_uint *)0xC2A7B54)->v) = ((((struct o6C_int *)(a5))->v));
    (((struct o30_uint *)0xC2A7B54)->v) = ((((struct o70_int *)(a5))->v));
    (((struct o34_uint *)0xC2A7B54)->v) = ((((struct o74_int *)(a5))->v));
    (((struct o38_uint *)0xC2A7B54)->v) = ((((struct o78_int *)(a5))->v));
    (((struct o3C_uint *)0xC2A7B54)->v) = ((((struct o7C_int *)(a5))->v));
    (((struct o0_uint *)0xC2A7B94)->v) = ((((struct o80_int *)(a5))->v));
    (((struct o4_uint *)0xC2A7B94)->v) = ((((struct o84_int *)(a5))->v));
    (((struct o8_uint *)0xC2A7B94)->v) = ((((struct o88_int *)(a5))->v));
    (((struct oC_uint *)0xC2A7B94)->v) = ((((struct o8C_int *)(a5))->v));
    (((struct o10_uint *)0xC2A7B94)->v) = ((((struct o90_int *)(a5))->v));
    (((struct o14_uint *)0xC2A7B94)->v) = ((((struct o94_int *)(a5))->v));
    (((struct o18_uint *)0xC2A7B94)->v) = ((((struct o98_int *)(a5))->v));
    (((struct o1C_uint *)0xC2A7B94)->v) = ((((struct o9C_int *)(a5))->v));
    (((struct o20_uint *)0xC2A7B94)->v) = ((((struct oA0_int *)(a5))->v));
    (((struct o24_uint *)0xC2A7B94)->v) = ((((struct oA4_int *)(a5))->v));
    (((struct o28_uint *)0xC2A7B94)->v) = ((((struct oA8_int *)(a5))->v));
    (((struct o2C_uint *)0xC2A7B94)->v) = ((((struct oAC_int *)(a5))->v));
    (((struct o30_uint *)0xC2A7B94)->v) = ((((struct oB0_int *)(a5))->v));
    (((struct o34_uint *)0xC2A7B94)->v) = ((((struct oB4_int *)(a5))->v));
    (((struct o38_uint *)0xC2A7B94)->v) = ((((struct oB8_int *)(a5))->v));
    (((struct o3C_uint *)0xC2A7B94)->v) = ((((struct oBC_int *)(a5))->v));
    (((struct o0_uint *)0xC2A7BD4)->v) = ((((struct o84_int *)((a5 + 0x3C)))->v));
    (((struct o4_uint *)0xC2A7BD4)->v) = (*(int *)((((a5 + 0x3C) + 0x84) + 0x4)));
    (((struct o8_uint *)0xC2A7BD4)->v) = (*(int *)((((a5 + 0x3C) + 0x84) + 0x8)));
    psgUpdatePartTracks((*(int *)(((int)stk + 4))), 0.5f);
    return (FcvPlayBuffer(0xC2A7B14, (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)))));
}
