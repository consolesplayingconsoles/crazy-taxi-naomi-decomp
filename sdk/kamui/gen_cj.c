/* Straight-line functions with calls and guards (batch gen_cj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c07ef8e(int, int, int, int, int);
int FUN_0c07f420(int);
int FUN_0c07f760(int);
int kmiGetDisplayData(int, int, int);
int FUN_0c086ba0(int, int, int);
int FUN_0c08d846(int, ...);
int FUN_0c0fa540(int, int, int, int, int, int);
int FUN_0c07e580(int a4, int a5);

int FUN_0c07e580(int a4, int a5)
{
    int stk[13];
    register int t27;
    register int t0;
    register int t1;
    register int t34;
    register int t40;
    register int t53;

    (((struct o0_uint *)0xC1FEF94)->v) = 0x2;
    (((struct o0_uint *)0xC1FEF40)->v) = a4;
    (((struct o4_uint *)0xC1FEF94)->v) = a5;
    t0 = (((struct o0_int *)0xC1B15F0)->v);
    *(unsigned int *)(((int)stk + 8)) = t0;
    if (t0 != 0x80000000) {
        t1 = (((struct o0_int *)0xC1B15F0)->v);
        (((struct o0_uint *)0xC1B15F0)->v) = (t1 | 0x100);
        if ((t1 | 0x100) == 0xB00) {
            (((struct o0_uint *)0xC1B15F0)->v) = 0x80000000;
            return (FUN_0c07f760(((((struct o0_int *)0xC1FEF94)->v))));
        }
    } else {
        (((struct o4_uint *)0xC1B15F0)->v) = 0x1;
        (((struct o8_uint *)0xC1FF424)->v) = ((((struct o0_int *)0xC1FF424)->v));
        *(unsigned int *)(((((((struct o0_int *)0xC1FF424)->v)) << 2) + 0xC1FF414)) = 0x2;
        *(unsigned int *)0xC1FF2DC = 0x0;
        (((struct o18_uint *)0xC1FF424)->v) = 0x1;
        *(unsigned int *)(((((int)stk + 8) + 0x4) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x1);
        *(unsigned int *)((((((int)stk + 8) + 0x4) + 0x4) + 0x0)) = (0x2 & (*(int *)((a4 + 0x10))));
        *(unsigned int *)((((((int)stk + 8) + 0x4) + 0x8) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x4);
        *(unsigned int *)((((((int)stk + 8) + 0x4) + 0xC) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x8);
        FUN_0c07ef8e((*(int *)(((((int)stk + 8) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x8) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0xC) + 0x0))), 0x0);
        t27 = FUN_0c0fa540((*(int *)(((((int)stk + 8) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x8) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0xC) + 0x0))), 0x0, 0x1);
        FUN_0c07f420(t27);
        (((struct o4_uint *)0xC1FEF94)->v) = ((unsigned int)((((struct o4_int *)0xC1FEF94)->v)) >> 1);
        kmiGetDisplayData(0xFF, ((((struct o18_int *)0xC1FEF40)->v)), ((((struct o24_int *)0xC1FEF40)->v)));
        t34 = (((struct oC_int *)0xC1FEF94)->v);
        if ((unsigned int)((((struct o4_int *)0xC1FEF94)->v)) > (unsigned int)((-t34) + 0x200000)) {
            (((struct o4_uint *)0xC1FEF94)->v) = ((-t34) + 0x200000);
        }
        t53 = FUN_0c086ba0(((((struct o4_int *)0xC1FEF94)->v)), 0xC1FF020, 0xC1FF024);
        if (t53 == 0) {
            *(unsigned int *)0xC1FF520 = ((((struct o4_int *)0xC1FEF94)->v));
            *(int *)((int)stk + 4) = 0x0;
            t40 = (((struct o18_int *)0xC1FEF40)->v);
            *(int *)((int)stk + 0) = (t27 & (~t40));
            *(volatile int *)0xC1FF148;
            *(volatile int *)0xC1FF144;
            *(volatile int *)0xC1FF140;
            *(volatile int *)0xC1FF13C;
            FUN_0c08d846((t27 & (~t40)));
            *(unsigned int *)0xC1FF2DC = 0x1;
        }
    }
    return t53;
}
