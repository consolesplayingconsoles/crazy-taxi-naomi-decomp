/* Fatal stop: the border shows the error's colour (1 blue, 2 red, 3 green, 4 magenta), then it stops for good. */

int kmSetBorderColor(int, int, int, int, int);

void kmiDefaultFatalErrorCallback(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int *p = stk;

    if (a4 == 1)
        *p = 0xFF0000FF;
    else if (a4 == 2)
        *p = 0xFFFF0000;
    else if (a4 == 3)
        *p = 0xFF00FF00;
    else if (a4 == 4)
        *p = 0xFFFF00FF;
    kmSetBorderColor(a4, a5, a6, a7, *p);
    for (;;) {
    }
}
