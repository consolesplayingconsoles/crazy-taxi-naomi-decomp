/* The generator's C, finished by hand. */

struct o0_int { int v; };
struct o8_int { char p[0x8]; int v; };
void FUN_0c06a414(void);

void FUN_0c06a414(void)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;
    register int t4;

    t0 = ((unsigned int)((((struct o8_int *)0xC2BDD2C)->v)) >> 2);
    t1 = 0xA0200218;
    t2 = ((((struct o0_int *)0xC2BDD2C)->v));
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
    }
    t0 = 0xC2BDD2C;
    t1 = ((((struct o0_int *)0xC2BDD2C)->v));
    t2 = ((unsigned int)((((struct o8_int *)0xC2BDD2C)->v)) >> 2);
    t3 = (((((struct o8_int *)0xC2BDD2C)->v)) + 0xA0200218);
    for (;;) {
        t4 = t2 == 0;
        t2 = (t2 - 1);
        if (t4) {
            break;
        }
        t0 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t0;
        t3 = (t3 + 0x4);
    }
}
