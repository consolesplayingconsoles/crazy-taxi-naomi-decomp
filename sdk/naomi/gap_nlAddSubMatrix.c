/* Hand-written: nlAddMatrix(m) / nlSubMatrix(m) add the 4x4 matrix at m to the current matrix (XMTRX), or take it away; the
   original swaps the register bank with frchg and works on xf0-xf15, saving fr15 in FPUL. The same through the matrix store and load. */
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);

void nlAddMatrix(float *a)
{
    float m[16];
    int i;

    _builtin_st_ext((float (*)[4])m);
    for (i = 0; i < 16; i++)
        m[i] = m[i] + a[i];
    _builtin_ld_ext((float (*)[4])m);
}

void nlSubMatrix(float *a)
{
    float m[16];
    int i;

    _builtin_st_ext((float (*)[4])m);
    for (i = 0; i < 16; i++)
        m[i] = m[i] - a[i];
    _builtin_ld_ext((float (*)[4])m);
}
