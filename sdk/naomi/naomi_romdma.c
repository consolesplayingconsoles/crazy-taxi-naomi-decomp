/* NAOMI cart (ROM board) DMA: copy from the cart to RAM, and a checksum over a cart range read in chunks. Written by hand. */

#define REG(a)          (*(volatile unsigned *)(a))
#define ROM_OFFSET_HI   (*(volatile unsigned *)0x0C2BDD04)     /* the high bits of the cart offset register */

int FUN_0c06a12c(int a4, int a5, int a6);

void FUN_0c06a062(unsigned src, unsigned dst, unsigned len, int nowait)
{
    volatile unsigned busy;

    src &= ~31u;
    if (len == 0)
        return;
    while (REG(0xA05F7418))
        ;
    REG(0xA05F7004) = 0;
    REG(0xA05F7000) = ROM_OFFSET_HI;
    REG(0xA05F7014) = len >> 5;
    REG(0xA05F7010) = src & 0xFFFF;
    REG(0xA05F700C) = ((src & 0xFFFF0000u) >> 16) | ROM_OFFSET_HI | 0x8000;
    REG(0xA05F7404) = dst;
    REG(0xA05F7408) = len;
    REG(0xA05F740C) = 1;
    REG(0xA05F7414) = 1;
    REG(0xA05F7418) = 1;
    if (!nowait) {
        do
            busy = REG(0xA05F7418);
        while (busy);
        REG(0xA05F700C) = 0xC000;
    }
}

unsigned FUN_0c06a25c(unsigned src, unsigned len, int dst, unsigned chunk)
{
    unsigned sum = 0xDEBDEB00;
    unsigned end = src + len, n;

    while (src < end) {
        n = end - src;
        if (n >= chunk)
            n = chunk;
        FUN_0c06a062(src, dst, n, 1);
        FUN_0c06a12c((int)&sum, dst, n);
        src += n;
    }
    return sum >> 16;
}
