/* The generator's C, finished by hand. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c067d38(int a4);

int FUN_0c067d38(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    *(unsigned int *)((((((struct o8_int *)0xC2BCD40)->v)) + 0x0)) = 0xFFFFFFFF;
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = 0x80000000;
    t0 = (((struct o10_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = ((((struct o0_int *)0xC2BCD40)->v));
    t0 = (((struct o10_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = (a4 | 0x2000);
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    t1 = (((struct o10_int *)0xC2BCD40)->v);
    t2 = (t1 - t0);
    if ((int)(t1 - t0) < 0) {
        t2 = ((t1 - t0) + 0x3);
    }
    *(unsigned int *)((t0 + 0x0)) = ((*(int *)((t0 + 0x0))) | (((t2 >> 1) >> 1) - 3));
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) | (((unsigned char)(*(int *)((t0 + 0x0))) << 16) << 8));
    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    *(volatile unsigned int *)0xA05F6C04 = ((((struct o4_int *)0xC2BCD40)->v));
    *(volatile unsigned int *)0xA05F6C14 = 0x1;
    *(volatile unsigned int *)0xA05F6C18 = 0x1;
    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    *(volatile unsigned int *)0xA05F6C14 = 0x0;
    return ((((struct o8_int *)0xC2BCD40)->v));
}
