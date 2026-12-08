/* Library code: C that behaves like this game's own bytes. */
/* Small functions (batch s): Kamui callback and buffer setters, a bus status test, a delay loop, a BCD decode, and
   three small game sequences. */

int kmiRegisterCallback(int dev, int kind, void *f, void *p);
void Voice_ShutUp(int i);
void CarSel_GotoMotion(void);
void selectDrawDriver(int d);


/* A busy-wait of 50000 steps. */

/* A packed decimal byte (two digits) as a number. */




int kmfSetVertexBufferBaseAddress(int a, int b)
{
    *(int *)0x0C1FF508 = a;
    *(int *)0x0C1FF50C = b;
    return 0;
}
