/* Straight-line functions with calls and guards (batch gen_ai): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiWriteRegister_0c08ada4(int, int);
void kmiInitCallback(void);
int kmSetCheapShadowMode(int a4);

void kmiInitCallback(void)
{
    (((struct o34_uint *)0xC1FF340)->v) = 0x0;
    (((struct o0_uint *)0xC1FF300)->v) = 0xC07FF78;
    (((struct o4_uint *)0xC1FF300)->v) = 0x0;
    (((struct o8_uint *)0xC1FF300)->v) = 0xC07FF7C;
    (((struct oC_uint *)0xC1FF300)->v) = 0x0;
    (((struct o10_uint *)0xC1FF300)->v) = 0xC07FF80;
    (((struct o14_uint *)0xC1FF300)->v) = 0x0;
    (((struct o18_uint *)0xC1FF300)->v) = 0xC07FF84;
    (((struct o1C_uint *)0xC1FF300)->v) = 0x0;
    (((struct o20_uint *)0xC1FF300)->v) = 0xC07FFC0;
    (((struct o24_uint *)0xC1FF300)->v) = 0x0;
    (((struct o28_uint *)0xC1FF300)->v) = 0xC07FFC4;
    (((struct o2C_uint *)0xC1FF300)->v) = 0x0;
    (((struct o30_uint *)0xC1FF300)->v) = 0xC07FFC8;
    (((struct o34_uint *)0xC1FF300)->v) = 0x0;
    (((struct o38_uint *)0xC1FF300)->v) = 0xC07FFCC;
    (((struct o3C_uint *)0xC1FF300)->v) = 0x0;
    (((struct o0_uint *)0xC1FF340)->v) = 0xC07FFD0;
    (((struct o4_uint *)0xC1FF340)->v) = 0x0;
}

int kmSetCheapShadowMode(int a4)
{
    if ((int)a4 < 0) {
        *(unsigned int *)0xC1B1698 = 0x1;
    } else {
        *(unsigned int *)0xC1B1698 = 0x0;
    }
    kmiWriteRegister_0c08ada4(0x74, (((0x1 - (*(int *)0xC1B1698)) << 8) | (unsigned char)a4));
    return 0x0;
}
