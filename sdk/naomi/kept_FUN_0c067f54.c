/* The generator's C, finished by hand. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c067f54(int a4);

int FUN_0c067f54(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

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
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = 0x2082;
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
    t0 = (((struct o8_int *)0xC2BCD40)->v);
    if ((*(int *)((t0 + 0x0))) != -1) {
        t1 = 0xC1AFBF8;
        t2 = t0;
        t3 = 0x0;
        for (;;) {
            if ((*(signed char *)((t2 + 0x0))) != (*(signed char *)((t1 + 0x0)))) {
                break;
            }
            t3 = (t3 + 0x1);
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x1);
            if ((int)t3 >= (int)0x38) {
                t3 = 0x1C;
                t1 = t0;
                t2 = t3;
                t1 = (t1 + 0x4);
                t4 = a4;
                for (;;) {
                    t5 = *(signed char *)((t1 + 0x0));
                    t1 = (t1 + 0x1);
                    t2 = (t2 - 2);
                    *(unsigned char *)((t4 + 0x0)) = t5;
                    t4 = (t4 + 0x1);
                    t5 = *(signed char *)((t1 + 0x0));
                    t1 = (t1 + 0x1);
                    *(unsigned char *)((t4 + 0x0)) = t5;
                    t4 = (t4 + 0x1);
                    if (t2 == 0) {
                        break;
                    }
                }
                t2 = t3;
                t1 = (t1 + 0x4);
                t5 = t4;
                for (;;) {
                    t4 = *(signed char *)((t1 + 0x0));
                    t1 = (t1 + 0x1);
                    t2 = (t2 - 2);
                    *(unsigned char *)((t5 + 0x0)) = t4;
                    t5 = (t5 + 0x1);
                    t4 = *(signed char *)((t1 + 0x0));
                    t1 = (t1 + 0x1);
                    *(unsigned char *)((t5 + 0x0)) = t4;
                    t5 = (t5 + 0x1);
                    if (t2 == 0) {
                        break;
                    }
                }
                return 0x0;
            }
        }
        return 0x1;
    }
    t1 = a4;
    t2 = (t0 + 0x4);
    t0 = 0x1C;
    for (;;) {
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        t0 = (t0 - 2);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    t0 = t1;
    t1 = (t2 + 0x4);
    t2 = 0x1C;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t2 = (t2 - 2);
        *(unsigned char *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x1);
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x1);
        if (t2 == 0) {
            break;
        }
    }
    return 0x0;
}
