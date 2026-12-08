/* Straight-line functions with calls and guards (batch gen_dx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c067ac8(int, int);
int FUN_0c06a3e6(void);
int FUN_0c06a414(void);
int FUN_0c06a48a(void);

int FUN_0c06a48a(void)
{
    register int t2;

    t2 = FUN_0c067ac8(((((struct o20_int *)0xC2BDD0C)->v)), ((((struct o28_int *)0xC2BDD0C)->v)));
    (((struct o0_uint *)0xC2BDD0C)->v) = (unsigned short)t2;
    (((struct o4_uint *)0xC2BDD0C)->v) = ((((struct o24_int *)0xC2BDD0C)->v));
    (((struct o8_uint *)0xC2BDD0C)->v) = ((((struct o28_int *)0xC2BDD0C)->v));
    (((struct oC_uint *)0xC2BDD0C)->v) = 0x0;
    (((struct o10_uint *)0xC2BDD0C)->v) = (unsigned short)t2;
    (((struct o14_uint *)0xC2BDD0C)->v) = ((((struct o24_int *)0xC2BDD0C)->v));
    (((struct o18_uint *)0xC2BDD0C)->v) = ((((struct o28_int *)0xC2BDD0C)->v));
    (((struct o1C_uint *)0xC2BDD0C)->v) = 0x0;
    FUN_0c06a3e6();
    return FUN_0c06a414();
}
