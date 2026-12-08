/* Straight-line functions with calls and guards (batch gen_el): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18_ushort { char p[0x18]; unsigned short v; };
struct o1A_ushort { char p[0x1A]; unsigned short v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C_ushort { char p[0x1C]; unsigned short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c043c4a(void);
int FUN_0c043d04(void);
int FUN_0c043e08(void);
int FUN_0c044584(void);
int FUN_0c0450f0(int, int);
int Voice_Request(int, int, int, int);
int nlPerspective(int, float, float, float);
int Voice_ShutUp(int);
int nlMatrixMode(int);
int nlUnitMatrix(void);
int FUN_0c04313c(void);

int FUN_0c04313c(void)
{
    register int t6;
    register int t7;
    register float u20;

    nlMatrixMode(0x3);
    nlUnitMatrix();
    nlPerspective(0x1D28, 1.33333325f, 0.299999982f, 300.0f);
    nlMatrixMode(0x1);
    (((struct o18_ushort *)0xC2A4950)->v) = 0xEB00;
    (((struct o1A_ushort *)0xC2A4950)->v) = 0xF200;
    (((struct o14_float *)0xC2A4950)->v) = 0.799999952f;
    (((struct o24_uint *)0xC2A4950)->v) = 0x8;
    FUN_0c043c4a();
    FUN_0c043d04();
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A4944) = *(struct mv3 *)(0xC14C0E4); }
    (((struct o0_ushort *)0xC2A4950)->v) = 0x0;
    (((struct o2_ushort *)0xC2A4950)->v) = 0x0;
    (((struct o4_ushort *)0xC2A4950)->v) = 0x0;
    t6 = 0xC2A4934;
    t7 = 0x0;
    for (;;) {
        t7 = (t7 + 0x1);
        *(unsigned int *)((t6 + 0x0)) = 0x0;
        t6 = (t6 + 0x4);
        if ((int)t7 >= (int)0x4) {
            break;
        }
    }
    (((struct o0_uint *)0xC2A490C)->v) = 0x0;
    (((struct o4_uint *)0xC2A490C)->v) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A491C) = *(struct mv3 *)(0xC14C0D8); }
    (((struct o1C_ushort *)0xC2A490C)->v) = (*(short *)0xC199D40);
    (((struct o20_uint *)0xC2A490C)->v) = 0x9;
    (((struct o24_uint *)0xC2A490C)->v) = 0x9;
    *(unsigned int *)0xC2A4DB8 = 0x0;
    *(float *)0xC199C1C = 0.0f;
    FUN_0c044584();
    FUN_0c043e08();
    (((struct o0_uint *)0xC2A4D78)->v) = 0x3BF;
    FUN_0c0450f0(0xC2A4D78, 0x0);
    (((struct o8_uint *)0xC2A490C)->v) = 0x0;
    (((struct o4_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o20_uint *)0xC2A4D78)->v) = 0x2;
    (((struct o14_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o18_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o8_uchar *)0xC2A4D78)->v) = 0x0;
    (((struct oC_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o1C_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o24_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o28_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o2C_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o30_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o34_uint *)0xC2A4D78)->v) = 0x0;
    (((struct o0_uint *)0xC19B3A4)->v) = ((((struct o0_int *)0xC19BA30)->v));
    *(unsigned int *)0xC19B3E4 = ((((struct o28_int *)0xC19BA30)->v));
    (((struct o34_uint *)0xC19B3A4)->v) = ((((struct o34_int *)0xC19BA30)->v));
    *(unsigned int *)0xC19B424 = ((((struct o0_int *)0xC19BA70)->v));
    *(unsigned int *)0xC19B464 = ((((struct o28_int *)0xC19BA70)->v));
    Voice_ShutUp(0x0);
    Voice_Request(0xC199C20, 0x0, 0x7F, 0x0);
    (((struct o38_uint *)0xC2A4D78)->v) = (int)((((struct o0_float *)0xC288BAC)->v));
    u20 = *(float *)0xC0433E0;
    if (!(u20 > ((((struct o4_float *)0xC288BAC)->v)))) {
        if (!(u20 > ((((struct o8_float *)0xC288BAC)->v)))) {
            (((struct o3C_uint *)0xC2A4D78)->v) = 0x1;
        } else {
            (((struct o3C_uint *)0xC2A4D78)->v) = 0x0;
        }
    } else {
        (((struct o3C_uint *)0xC2A4D78)->v) = 0x0;
    }
    return 0xC0433E0;
}
