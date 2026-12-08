/* Library code: C that behaves like this game's own bytes. */
/* Small library functions (batch v): the two frame-buffer queues' sort and collect, the vmsfs work area's device kind. */

void FBSortQueue(int *a, int *b);
int FBCompQueue(int *a, int *b, int *c, int *d);


/* The C library's strncmp: the difference of the last bytes compared. */
int strncmp(unsigned char *a, unsigned char *b, unsigned int n)
{
    unsigned int i;

    if (!n)
        return 0;
    for (i = 0; i < n; i++) {
        if (*a++ != *b++)
            break;
        if (a[-1] == 0)
            break;
    }
    return a[-1] - b[-1];
}
