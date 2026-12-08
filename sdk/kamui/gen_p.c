/* Straight-line functions with calls and guards (batch gen_p): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kmiRegisterCallback(int, int, int, int);
int FUN_0c087040(int);
int kmiEnableVSyncInterrupt(void);
int kmiEnableHSyncInterrupt(void);
int kmiCopyToFrameBuffer(int, int, int);
int kmiFBfree(int);
int kmiPurgeMemory(int, int);
int kmtex_GetTextureLevel(int, int);
int memcpy4(int, int, int);
void FUN_0c08835c(int a4, int a5, int a6);
int kmSetHSyncCallback(int a4, int a5);
int kmtex_CopyTextureToMem(int a4, int a5, int a6);
int FUN_0c085b8a(int a4, int a5, int a6);
int kmSetBackGroundPlane(int a4, int a5, int a6, int a7);
int kmFreeTexture(int a4);
void kmytex_FBEnQueueTop(int a4, int a5, int a6, int a7);
int kmiCopyFromFrameBuffer(int a4, int a5, int a6);
int kmSetVSyncCallback(int a4, int a5);

void FUN_0c08835c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a6 + 0x4));
    t1 = *(int *)((a6 + 0x8));
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x8)));
    } else {
        *(unsigned int *)((t0 + 0x8)) = (*(int *)((a6 + 0x8)));
    }
    if ((*(int *)((a6 + 0x8))) == 0) {
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a6 + 0x4)));
    } else {
        *(unsigned int *)((t1 + 0x4)) = (*(int *)((a6 + 0x4)));
    }
}

int kmSetHSyncCallback(int a4, int a5)
{
    kmiEnableHSyncInterrupt();
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x2, a4, a5);
    return 0x0;
}

int kmtex_CopyTextureToMem(int a4, int a5, int a6)
{
    register int t1;

    t1 = *(int *)((((kmtex_GetTextureLevel(a6, a6)) << 2) + 0xC15DDC0));
    return kmiCopyToFrameBuffer((a4 + 0x4), a5, (t1 + 0x4));
}

int FUN_0c085b8a(int a4, int a5, int a6)
{
    register int t1;

    t1 = *(int *)((((kmtex_GetTextureLevel(a6, a6)) << 2) + 0xC15DDC0));
    return kmiCopyFromFrameBuffer(a4, (a5 + 0x4), t1);
}

int kmSetBackGroundPlane(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)(((a5 << 2) + 0xC1B1B10)))))(a4, a5, a6, a7);
    *(unsigned int *)0xC1FF174 = ((*(int *)0xC1FF174) & 0xFFF00000);
    return t1;
}

int kmFreeTexture(int a4)
{
    register int t4;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        return (FUN_0c087040(a4));
    } else {
        return (kmiFBfree((*(int *)((a4 + 0x1C)))));
    }
    return t4;
}

void kmytex_FBEnQueueTop(int a4, int a5, int a6, int a7)
{
    register int t1;

    if ((*(int *)((a4 + 0x0))) == 0) {
        *(unsigned int *)((a6 + 0x4)) = 0x0;
        *(unsigned int *)((a6 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0x0)) = a6;
        *(unsigned int *)((a5 + 0x0)) = a6;
    } else {
        t1 = *(int *)((a4 + 0x0));
        *(unsigned int *)((a6 + 0x4)) = (*(int *)((t1 + 0x4)));
        *(unsigned int *)((a6 + 0x8)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((t1 + 0x4)) = a6;
        *(unsigned int *)((a4 + 0x0)) = a6;
    }
}

int kmiCopyFromFrameBuffer(int a4, int a5, int a6)
{
    memcpy4(a4, (a5 + 0xA4000000), a6);
    kmiPurgeMemory(a4, a6);
    return 0x1;
}

int kmSetVSyncCallback(int a4, int a5)
{
    kmiEnableVSyncInterrupt();
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x1, a4, a5);
    return 0x0;
}
