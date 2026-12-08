/* Clear the NAOMI system area (A0200000), then checksum the save block that follows the header and store the sum. */

int FUN_0c067ac8(int, int);

int FUN_0c0682b0(void)
{
    volatile int *p = (volatile int *)0xA0200000;
    int n, *h, *out, len, r;

    for (n = 126; n != 0; n--)
        *p++ = 0;
    out = *(int **)0x0C2BCD60;
    h = *(int **)0x0C2BCD5C;
    len = 248 - ((int)h + 8 - *(int *)0x0C2BCD58);
    r = FUN_0c067ac8((int)h + 8, len);
    *h = (unsigned short)r;
    *out = (unsigned short)r;
    return r;
}

int FUN_0c0682fe(void)
{
    volatile int *p = (volatile int *)0xA0200000;
    int n, *h, *out, len, r;

    for (n = 8192; n != 0; n--)
        *p++ = 0;
    out = *(int **)0x0C2BCD60;
    h = *(int **)0x0C2BCD5C;
    len = 248 - ((int)h + 8 - *(int *)0x0C2BCD58);
    r = FUN_0c067ac8((int)h + 8, len);
    *h = (unsigned short)r;
    *out = (unsigned short)r;
    return r;
}
