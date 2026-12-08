/* Fill the system request block at 0x0C2BDD74 from the arguments (or the ID the system table gives for a7), submit it, and on a
   valid count (1..999) run the transfer. */

typedef struct { int w[6]; } Stk6;
int FUN_0c06aaaa(int, int);
int FUN_0c0686be(void);
int FUN_0c068598(void);
int FUN_0c06a99a(int, int, int, int);

int FUN_0c06ac7e(int a4, int a5, int a6, int a7, Stk6 s)
{
    int *b = (int *)0x0C2BDD74;
    unsigned char *p;
    int i, r, q;

    b[0] = a4;
    b[1] = a5;
    b[2] = a6;
    b[4] = a7;
    b[5] = s.w[4];
    b[6] = s.w[5];
    for (i = 7; i < 13; i++)
        b[i] = 1;
    q = 1;
    if (a7 == 27) {
        b[16] = s.w[3];
        b[13] = s.w[0];
        b[14] = s.w[1];
        b[15] = s.w[2];
    } else {
        p = (unsigned char *)((int (*)(int, int, int, int))(*(int *)(*(int *)0x0C2BDD50 + 20)))(a7, 1, 8, a7);
        q = (int)p;
        b[16] = p[0];
        b[13] = p[1];
        b[14] = p[2];
        b[15] = p[3];
    }
    r = ((int (*)(int, int, int, int))(*(int *)(*(int *)0x0C2BDD50 + 16)))(0x0C2BDD74, q, 8, a7);
    if (r != 0)
        return r;
    b[0] = a4;
    if ((unsigned int)a4 > 999 || (unsigned int)a4 < 1)
        return 1;
    FUN_0c06aaaa(0x0C2BDD74, *(int *)0x0C2BCD6C);
    FUN_0c0686be();
    FUN_0c068598();
    FUN_0c06a99a(0x0C2BDD74, 0x0C2BDDB8, 0x0C2BDEC0, 0x0C2BDE94);
    return 0;
}
