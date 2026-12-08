/* Course setup: 34 point records at 0x0C22CF54 (24 bytes each), then each course line (48 bytes) gets its three distances. */

int FUN_0c026de0(int, int, int);
int getNearLineIndex(int, int, int, int, int);
float nlLength(float *, float *);
int abs(int);

typedef struct { int w[3]; } V3;

void FUN_0c026bb2(void)
{
    int i, j, k, n, d, half, idx, node, wrap;
    char *e, *ln, *pt;
    float sum;
    V3 v;

    e = (char *)0x0C22CF54;
    for (i = -1; i < 33; i++, e += 24) {
        *(int *)e = i;
        if (i == -1) {
            *(V3 *)(e + 4) = *(V3 *)0x0C095EA0;
            *(float *)(e + 20) = 0.0f;
            *(int *)(e + 16) = 0;
        } else {
            FUN_0c026de0(*(int *)e, (int)(e + 4), (int)(e + 20));
            getNearLineIndex(0, *(int *)0x0C29FA60, *(int *)0x0C29FA64, (int)(e + 16), (int)(e + 4));
        }
    }
    if (*(int *)0x0C22CB20 == 1) {
        n = 202;
        ln = (char *)0x0C1698C0;
    } else {
        n = 246;
        ln = (char *)0x0C166AA0;
    }
    for (k = 0; k < n; k++, ln += 48) {
        if (*(int *)(ln + 4) == -1)
            *(int *)ln = -1;
        else
            *(int *)ln = 0;
        getNearLineIndex(0, *(int *)0x0C29FA60, *(int *)0x0C29FA64, (int)(ln + 20), (int)(ln + 8));
        for (j = 0; j < 3; j++) {
            if (*(int *)(ln + 24 + j * 4) == -1)
                continue;
            idx = *(int *)(ln + 24 + j * 4);
            pt = (char *)0x0C22CF54 + (short)(idx * 24);
            d = *(int *)(pt + 40) - *(int *)(ln + 20);
            wrap = *(int *)0x0C29FA64;
            half = wrap / 2;
            if (d > half)
                d -= wrap;
            else if (d < -half)
                d += wrap;
            sum = (float)abs(d) * 300.0f;
            node = *(int *)(pt + 40);
            v = *(V3 *)(*(int *)0x0C29FA60 + node * 12);
            sum += nlLength((float *)&v, (float *)(pt + 28));
            v = *(V3 *)(*(int *)0x0C29FA60 + *(int *)(ln + 20) * 12);
            sum += nlLength((float *)&v, (float *)(ln + 8));
            *(float *)(ln + 36 + j * 4) = sum;
        }
    }
}
