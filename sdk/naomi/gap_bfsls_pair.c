/* Two setters of signed bit fields in the flags word at +0x68 of an object: a 2-bit field (bits 1-0) and a 1-bit field (bit 6) (the compiler's _bfsls
   stores them). */

struct flags68 { char pad[0x68]; int top : 25; int c : 1; int mid : 4; int a : 2; };

void FUN_0c066820(struct flags68 *p, int v)
{
    p->a = v;
}

void FUN_0c066840(struct flags68 *p, int v)
{
    p->c = v;
}
