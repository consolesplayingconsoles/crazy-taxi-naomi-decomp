/* Library code: C that behaves like this game's own bytes. */
/* Small library functions (batch m): matrix setup sequences, model parameter walks, a 24-byte entry table, byte and
   halfword splitting, memcmp, palette and print-state setup. */

void nlGetMatrix8(void *m);
void nlMultiPushedMatrix(void);
void nlPushMatrix(void *m);
void nlMultiMatrix(void *m);
void nlMultiMatrix8(void *m);
void nlGetMatrix(void *m);
void nlPopMatrix(int n);
void nlLoadRechangeMatrix(void *m);
void nlLoadMatrix8(void *m);
void nlDecMatrixPtr(int n);
void nlPrintSetGarbagedTexture(void);
int kmiWriteRegister(int off, int v);

/* A word split into 4 bytes, most significant first. */

/* A halfword split into 2 bytes, most significant first. */


/* The 1024 palette words to the palette RAM registers (0x1000 on). */


/* For every record of a model from p on (records of 80 bytes plus the length at +76): sets the bits of mask to val in
   the first word unless the mask is already all set. */
void nlMvChgObjPutPolAttr(char *p, int mask, int val)
{
    do {
        int *w = (int *)p;

        if ((*w & mask) != mask)
            *w = (*w & ~mask) | val;
        p += 80 + *(int *)(p + 76);
    } while (*(int *)p);
}


int nlMvSetShadowObjPutPol(int *m)
{
    if (m[0] >= 0 && m[6])
        nlMvChgObjPutPolAttr((char *)m + 24, 192, 128);
}
