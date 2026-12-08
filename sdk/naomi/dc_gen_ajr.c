/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ajr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

void nlSetGP_TileClip(int a4);


void nlSetGP_TileClip(int a4)
{
    *(unsigned int *)0x0C2BE228 = (((*(int *)0x0C2BE228) & 0xFFFCFFFF) | (a4 << 16));
}
