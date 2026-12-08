/* Board start-up: reset the request state, wait, poll the status word until it changes (each try after a fixed delay), read the
   ID block, send the boot block, then poll again. Returns 0, or 2 / 4 / 8 for the step that failed (also kept in 0x0C2BDCB8). */

int FUN_0c067e7c(void);
int FUN_0c067ed2(int);
int FUN_0c067dc6(void);
int *FUN_0c067d38(int);
int FUN_0c067f54(int);
int FUN_0c068068(void);

int FUN_0c06ae04(void)
{
    volatile int d;
    volatile int n;
    char buf[256];
    int *st = (int *)0x0C2BDCB8;
    int *r;
    int e;

    st[0] = 0;
    st[1] = 0;
    st[2] = 0;
    FUN_0c067e7c();
    FUN_0c067ed2(0);
    FUN_0c067dc6();
    d = 10000;
    while (d-- != 0)
        ;
    n = 40000;
    while (n-- != 0) {
        d = 10000;
        while (d-- != 0)
            ;
        r = FUN_0c067d38(3);
        if (*r != -1)
            break;
    }
    if (*r == -1) {
        st[0] = 2;
        return 2;
    }
    n = 40000;
    while (n-- != 0) {
        d = 10000;
        while (d-- != 0)
            ;
        r = FUN_0c067d38(1);
        if (*r != -1)
            break;
    }
    if (*r == -1) {
        st[0] = 2;
        return 2;
    }
    if (FUN_0c067f54((int)buf) != 0) {
        e = 4;
    } else if (FUN_0c068068() != 0) {
        e = 8;
    } else {
        n = 40000;
        while (n-- != 0) {
            d = 10000;
            while (d-- != 0)
                ;
            r = FUN_0c067d38(1);
            if (*r != -1)
                break;
        }
        return 0;
    }
    st[0] = e;
    return e;
}
