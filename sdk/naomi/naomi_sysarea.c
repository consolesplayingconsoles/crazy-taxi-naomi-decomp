/* Written by hand: copies to and from the system area at A0200000, which the generator's draw leaves out (hardware). */

int FUN_0c06a946(void);
int FUN_0c06aff0(int, int);

void FUN_0c06a3e6(void)
{
    volatile int *d;
    int *s;
    int n;

    d = (volatile int *)0xA02001F8;
    s = (int *)0x0C2BDD0C;
    for (n = 4; n != 0; n--) *d++ = *s++;
    d = (volatile int *)0xA0200208;
    s = (int *)0x0C2BDD1C;
    for (n = 4; n != 0; n--) *d++ = *s++;
}

int FUN_0c06b294(int a4, int a5, int a6, int a7)
{
    *(int *)0x0C2BDFA0 = *(int *)0x0C01F130;
    *(volatile int *)0xA0200004 = *(volatile int *)0xA0200000;
    FUN_0c06a946();
    ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x0C2BDD50) + 0x28)))))(0x0C2BDD60, a5, a6, a7);
    ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x0C2BDD50) + 0x2C)))))(0x0C2BDD74, a5, a6, a7);
    return FUN_0c06aff0(*(int *)0x0C2BDD60, 1);
}
