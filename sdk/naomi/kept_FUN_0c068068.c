/* The generator's C, finished by hand. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c068068(int a4, int a5, int a6, int a7);

struct dq { int tag; int dma; int *reply; int *start; int *cur; };
struct dr { int addr; int pad[3]; int on; int go; };
#define Q ((struct dq *)0x0C2BCD40)
#define D ((volatile struct dr *)0xA05F6C04)
/*       /* [0] packet tag, [1] DMA address, [2] reply word, [3] packet start, [4] write pointer */
#if 0
#endif
#define DMA_(o) (*(volatile int *)(0xA05F6C00 + (o)))
#define PUSH(v) (*Q->cur++ = (v))
#define QUARTER(d) ((((d) < 0 ? (d) + 3 : (d)) >> 1) >> 1)
#define CLOSE() (Q->start[0] |= QUARTER((int)Q->cur - (int)Q->start) - 3, \
                 Q->start[2] |= (unsigned char)Q->start[0] << 24)
#define SEND() do { while (D->go != 0) ; D->addr = Q->dma; D->on = 1; D->go = 1; \
                    while (D->go != 0) ; } while (0)

/* Sends the block at 0x0C1B05A0 (0xFF0 bytes) to the board 24 bytes at a time, each packet tagged with its address; the board answers
   each with the block's byte sum, checked against ours. Returns 0 when all is sent, 3 if the board gave no answer, 4 on a bad sum. */
int FUN_0c068068(int a4, int a5, int a6, int a7)
{
    volatile int delay, left, lo;
    register signed char *src = (signed char *)0x0C1B05A0;
    register int *words = (int *)0x0C1B05A0;
    register int addr = 0x8010;
    int k, sum;

    left = 0x0C1B1590 - 0x0C1B05A0;
    while (left > 0) {
        delay = 10000;
        while (delay-- != 0)
            ;
        while (D->go != 0)
            ;
        *Q->reply = -1;
        PUSH(0x80000000);
        PUSH(Q->tag);
        PUSH(0x2080);
        lo = (unsigned char)addr;
        PUSH(((unsigned char)(addr >> 8) << 16) + ((unsigned char)addr << 24));
        for (k = 0; k < 6; k++)
            PUSH(*words++);
        CLOSE();
        SEND();
        D->on = 0;
        sum = 0;
        for (k = 0; k < 8; k++) {
            sum += *src++;
            sum += *src++;
            sum += *src++;
        }
        sum = sum + lo + ((addr & 0xFF00) >> 8);
        addr += 24;
        if (*Q->reply == -1)
            return 3;
        if ((unsigned char)Q->reply[1] != (unsigned char)sum)
            return 4;
        left -= 24;
    }
    while (D->go != 0)
        ;
    *Q->reply = -1;
    PUSH(0x80000000);
    PUSH(Q->tag);
    PUSH(0x2080);
    PUSH(0xFFFFFFFF);
    CLOSE();
    SEND();
    D->on = 0;
    return 0;
}
