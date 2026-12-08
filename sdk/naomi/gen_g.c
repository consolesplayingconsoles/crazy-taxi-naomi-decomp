/* Straight-line functions with calls and guards (batch gen_g): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c0627a0(int, ...);
int FUN_0c06a9b8(int, int, int);
int nlSetBackColorZ(int, int, int, float);
int nlObjPutLoadTextureOnceGI(void);
int FUN_0c06b492(int a4, int a5);
int nlSetBackColor(int a4, int a5, int a6);

int nlObjPutLoadTextureOnceGI(void)
{
    return (FUN_0c0627a0(0x1));
}

int FUN_0c06b492(int a4, int a5)
{
    *(unsigned int *)(((a4 << 2) + 0xC2BDDB8)) = a5;
    return FUN_0c06a9b8(0xC2BDD74, 0xC2BDDB8, 0xC2BDE94);
}

int nlSetBackColor(int a4, int a5, int a6)
{
    return nlSetBackColorZ(a4, a5, a6, (*(float *)0xC05FFD8));
}
