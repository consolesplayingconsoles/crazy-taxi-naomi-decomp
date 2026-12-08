/* Carried over from the Dreamcast decomp. */
/* Straight-line functions with calls and guards (batch gen_et): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int CheckKyakuArea(int, int);
int CheckNumRideon(void);
int nlSpriteSetGarbagedTextureOnce_Sub(int, int, int);
int kmytex_FBFreeEntry(int);
int kmytex_VQFreeEntry(int);
int kmiResetBoard(void);
int kmiWriteRegister_0c08ada4(int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int mwRnaErrCallFunc(int, ...);
int mwlRnaIsCopyEnd(int);
int FUN_0c0627a0(int, int, int, int, int);
int kyakuInDestArea(int a4);
int kmiDiscardRenderPipeline(void);
int kmStopDisplayFrameBuffer(void);
int mwlRnaWaitTransEnd(int a4);
int nlSpriteSetGarbagedTexture(int a4);
int nlSpriteSetGarbagedTextureGI(int a4);
int nlObjPutLoadTextureGI(int a4, int a5);




struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int VQAllocEntry(void);
int VQDeQueueEntry(int, int);
int VQEnQueueTop(int, int);
int VQalloc(int, int, int);
int kmiFBfree(int);
extern int kmytex_FBDeQueueEntry();
int kmytex_GetSmallVQprofile(int, int);
int kmiVQalloc(int a4);
int kmiVQFBfree(int a4);
int FBSortQueue(int a4, int a5, float f4, float f5, float f6, float f7);
int kmiFBreset(void);
int kmiFBgetfreememEx(int a4, int a5);




int kmStopDisplayFrameBuffer(void)
{
    int t0;
    int t2;
    int t6;
    int t8;
    int t10;
    int t11;

    t0 = *(int *)0x0C1FF390;
    kmiWriteRegister_0c08ada4(0x44, (t0 & 0xFFFFFFFE));
    t2 = *(int *)0x0C1FF3CC;
    kmiWriteRegister_0c08ada4(0xE8, (t2 | 0x8));
    kmiDiscardRenderPipeline();
    kmiResetBoard();
    t6 = *(int *)0x0C1FF390;
    kmiWriteRegister_0c08ada4(0x44, (t6 & 0xFFFFFFFE));
    t8 = *(int *)0x0C1FF3CC;
    kmiWriteRegister_0c08ada4(0xE8, (t8 | 0x8));
    t10 = *(int *)0x0C1FF438;
    for (;;) {
        t11 = *(int *)0x0C1FF438;
        if (t10 != t11) {
            break;
        }
    }
    *(unsigned int *)0x0C1FF370 = 0x1;
    return 0x0;
}
