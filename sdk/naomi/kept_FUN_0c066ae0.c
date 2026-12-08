/* The generator's C, finished by hand. */

void FUN_0c066ae0(int a4, int a5);

void FUN_0c066ae0(int a4, int a5)
{
    short *p = *(short **)(a4 + 12);
    register short *q;
    int op, v;
    volatile int keep;

    keep = 0;
    for (;;) {
        op = *p;
        if (op != 12 && op != 13) {
            q = p + 1;
            if (op == 14) {
                v = *q;
            } else if (op == 9) {
                *q += a5;
                p += 2;
                continue;
            } else if (op == 8 || op == 11) {
                p += 2;
                continue;
            } else if ((unsigned char)op >= 16 && (unsigned char)op <= 21) {
                v = *q;
            } else if (*p == 0) {
                p += 1;
                continue;
            } else {
                v = *q;
            }
        } else {
            v = p[1];
        }
        p = (short *)((char *)p + v / 2 * 2 + 4);
    }
}
