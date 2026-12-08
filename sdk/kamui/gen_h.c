/* Straight-line functions with calls and guards (batch gen_h): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
int kmiWriteRegister_0c08ada4(int, int);
int kmSetFogTableColor(Stk4 s);
int FUN_0c080100(Stk4 s);

int kmSetFogTableColor(Stk4 s)
{
    kmiWriteRegister_0c08ada4(0xB0, s.w[0]);
    return 0x0;
}

int FUN_0c080100(Stk4 s)
{
    kmiWriteRegister_0c08ada4(0xB4, s.w[0]);
    return 0x0;
}
