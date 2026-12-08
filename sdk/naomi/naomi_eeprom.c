/* Reads a 128-byte block through FUN_0c067ba0 (retrying while it answers -1) and keeps two 18-byte copies of its start.
   Written by hand. */

int FUN_0c067ba0(int, int, int, int, int);

#define BLOCK   ((unsigned char *)0x0C2BCD94)
#define COPY_A  ((unsigned char *)0x0C2BCD70)
#define COPY_B  ((unsigned char *)0x0C2BCD82)

void FUN_0c0684e4(void)
{
    int cmd, n;
    unsigned char *s, *d;

    while (*(int *)FUN_0c067ba0(1, 0, 32, 0, 0) == -1)
        ;
    cmd = 1;
    FUN_0c067ba0(134, 0, 32, (int)&cmd, 1);
    while (*(int *)FUN_0c067ba0(1, 0, 32, 0, 0) == -1)
        ;
    cmd = 3;
    s = (unsigned char *)FUN_0c067ba0(134, 0, 32, (int)&cmd, 1) + 4;
    d = BLOCK;
    n = 128;
    do {
        *d++ = *s++;
        *d++ = *s++;
        n -= 2;
    } while (n);
    s = BLOCK;
    d = COPY_A;
    for (n = 18; n; n--)
        *d++ = *s++;
    s = BLOCK + 18;
    d = COPY_B;
    for (n = 18; n; n--)
        *d++ = *s++;
}
