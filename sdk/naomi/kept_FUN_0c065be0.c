/* The generator's C, finished by hand. */

int FUN_0c071a82(int, int, float);
int FUN_0c072562(int, int, float);
int nlMultiPushedMatrix(void);
extern int nlPopMatrix();
int FUN_0c065be0(int a4, float f4);

int FUN_0c065be0(int a4, float f4)
{
    register int t1;
    union { float f; int i; } u;

    u.f = f4;
    ((int (*)(int, int, int, int, int))(nlMultiPushedMatrix))(a4, 0, 0, 0, u.i);
    t1 = *(int *)((a4 + 0x0));
    if ((t1 == 0)) {
        FUN_0c071a82(a4, 0xC2AD9A8, f4);
        return (((int (*)(int))(nlPopMatrix))(0x1));
    }
    if (t1 == 1) {
        FUN_0c072562(a4, 0xC2AD9A8, f4);
        return (((int (*)(int))(nlPopMatrix))(0x1));
    }
    return (((int (*)(int, int, int, int, float))(nlPopMatrix))(0x1, 0xC2AD9A8, 0x0, 0x0, f4));
}
