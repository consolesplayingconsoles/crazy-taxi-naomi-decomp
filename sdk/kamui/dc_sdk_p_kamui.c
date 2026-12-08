/* Library code: C that behaves like this game's own bytes. */



/* Writes a polygon word into the vertex table at n (a whole word with the flag at 0x400000, else split into two halves, the
   top half of each kept); returns the new count. */
int kmiBGPlanePutColor(unsigned int f, int n, unsigned int v)
{
    int *t = (int *)0x0C1FF174;

    if (f & 0x02000000) {
        if (f & 0x00400000)
            t[n++] = v;
        else {
            t[n++] = v & 0xFFFF0000;
            t[n++] = (v & 0xFFFF) << 16;
        }
    }
    return n;
}
