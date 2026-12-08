/* The generator's C, finished by hand. */

int FUN_0c04024c(int);
int FUN_0c040238(int);
int getNearLineIndex(int, int, int, int, int);
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };

int FUN_0c040670(int a4)
{

    (((struct o0_uint *)0xC17FFA8)->v) = a4;
    (((struct o0_uint *)0xC2A3F0C)->v) = ((((struct o0_int *)0xC1471F8)->v));
    (((struct o4_uint *)0xC2A3F0C)->v) = ((((struct o4_int *)0xC1471F8)->v));
    (((struct o4_uint *)0xC17FFA8)->v) = 0x0;
    (((struct o8_float *)0xC2A3F0C)->v) = 0.0f;
    (((struct oC_float *)0xC2A3F0C)->v) = 0.0f;
    (((struct o10_float *)0xC2A3F0C)->v) = 0.0f;
    *(float *)0xC2A3B18 = 0.0f;
    (((struct o28_uint *)0xC2A3F0C)->v) = 0x0;
    (((struct o2C_uint *)0xC2A3F0C)->v) = 0x0;
    return (getNearLineIndex(0x0, FUN_0c040238(0x1), FUN_0c04024c(0x1), 0xC2A3F3C, 0xC22D790));
}
