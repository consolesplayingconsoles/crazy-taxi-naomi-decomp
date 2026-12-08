/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_qe): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int rinRand(void);


int rinRand(void)
{
    int t0;

    t0 = *(int *)0x0C1A9C20;
    *(unsigned int *)0x0C1A9C20 = ((t0 * 0x41C64E6D) + 0x3039);
    return (((unsigned int)((t0 * 0x41C64E6D) + 0x3039) >> 16) & 0x7FFFF);
}
