/* Straight-line functions with calls and guards (batch gen_ci): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c07f760(int);
int kmiGetSysConfigFlag(void);
int kmiAddSysConfigFlag(int);
int kmiSetSysConfigFlag(int);
int kmiWriteRegister_0c08ada4(int, int);
int kmActivateFrameBuffer(int a4, int a5, int a6, int a7);

int kmActivateFrameBuffer(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t4;

    t0 = 0xE;
    if ((a4 != 0) && (a5 != 0)) {
        (((struct o24_uint *)0xC1FEF58)->v) = a4;
        (((struct o28_uint *)0xC1FEF58)->v) = a5;
        (((struct o2C_uint *)0xC1FEF58)->v) = a7;
        (((struct o0_uint *)0xC1FEF58)->v) = a6;
        *(unsigned int *)0xC1FF104 = a6;
        t0 = kmiGetSysConfigFlag();
        if (t0 != 0x80000000) {
            t0 = kmiAddSysConfigFlag(0x800);
            t2 = 0x0;
            if (t0 == 0xB00) {
                kmiSetSysConfigFlag(0x80000000);
                t2 = (FUN_0c07f760(((((struct o3C_int *)0xC1FEF58)->v))));
            }
            return t2;
        } else {
            t2 = 0xF;
            if ((*(int *)((a4 + 0x18))) != (*(int *)((a5 + 0x18)))) {
            } else {
                t2 = 0x10;
                if ((*(int *)((a4 + 0x14))) != (*(int *)((a5 + 0x14)))) {
                } else {
                    (((struct o0_uint *)0xC1FF3FC)->v) = (*(int *)((a4 + 0x1C)));
                    (((struct o8_uint *)0xC1FF3FC)->v) = 0x0;
                    (((struct o4_uint *)0xC1FF3FC)->v) = (*(int *)((a5 + 0x1C)));
                    (((struct oC_uint *)0xC1FF3FC)->v) = 0x0;
                    kmiWriteRegister_0c08ada4(0x50, ((((struct o28_int *)0xC1FF370)->v)));
                    kmiWriteRegister_0c08ada4(0x54, ((((struct o28_int *)0xC1FF370)->v)));
                    kmiWriteRegister_0c08ada4(0x60, ((((struct o0_int *)0xC1FF3FC)->v)));
                    kmiWriteRegister_0c08ada4(0x64, ((((struct o4_int *)0xC1FF3FC)->v)));
                    (((struct o28_uint *)0xC1FF370)->v) = ((((struct o0_int *)0xC1FF3FC)->v));
                    (((struct o2C_uint *)0xC1FF370)->v) = ((((struct o4_int *)0xC1FF3FC)->v));
                    if (a6 == 1) {
                        (((struct o30_uint *)0xC1FF2B8)->v) = 0x0;
                        (((struct o34_uint *)0xC1FF2B8)->v) = 0x0;
                        kmiWriteRegister_0c08ada4(0x50, ((((struct o28_int *)0xC1FF370)->v)));
                        t4 = ((((struct o2C_int *)0xC1FF370)->v));
                    } else {
                        kmiWriteRegister_0c08ada4(0x50, ((((struct o28_int *)0xC1FF370)->v)));
                        t4 = ((((struct o28_int *)0xC1FF370)->v));
                    }
                    kmiWriteRegister_0c08ada4(0x54, t4);
                    (((struct o0_uint *)0xC1FF370)->v) = 0x1;
                    (((struct o0_uint *)0xC1FF2B8)->v) = a7;
                    t2 = 0x0;
                }
            }
            return t2;
        }
    }
    return t0;
}
