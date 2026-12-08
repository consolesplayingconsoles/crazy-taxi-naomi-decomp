/* Straight-line functions with calls and guards (batch gen_dy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiErrorRecover(int, int, int, int);
int kmiErrorISR08(int a4, int a5, int a6, int a7);

int kmiErrorISR08(int a4, int a5, int a6, int a7)
{
    *(volatile unsigned int *)0xA05F6908 = 0x8;
    (((struct oC_uint *)0xC22BB14)->v) = (((((struct oC_int *)0xC22BB14)->v)) + 0x1);
    if ((*(int *)0xC1FF574) == 1) {
        (((struct o0_uint *)0xC22BB14)->v) = (((((struct o0_int *)0xC22BB14)->v)) + 0x1);
        kmiErrorRecover(0x1, a5, a6, a7);
    }
    return 0x0;
}
