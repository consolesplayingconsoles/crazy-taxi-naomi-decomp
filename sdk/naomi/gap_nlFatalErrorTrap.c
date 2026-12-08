/* Fatal error: the border shows the error's colour (1 blue, 2 red, 3 green, 4 magenta); error 1 stops here, the others trap
   (trapa #48) and return. Carried over from Dreamcast Crazy Taxi's nlFatalErrorTrap, which always stops. */

int kmSetBorderColor(int, int, int, int, int);

void nlFatalErrorTrap(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int *p = stk + 1;

    stk[0] = a4;
    if (a4 == 1)
        *p = 0xFF0000FF;
    else if (a4 == 2)
        *p = 0xFFFF0000;
    else if (a4 == 3)
        *p = 0xFF00FF00;
    else if (a4 == 4)
        *p = 0xFFFF00FF;
    kmSetBorderColor(a4, a5, a6, a7, *p);
    if (stk[0] == 1)
        for (;;) {
        }
    _builtin_trapa(48);
}
