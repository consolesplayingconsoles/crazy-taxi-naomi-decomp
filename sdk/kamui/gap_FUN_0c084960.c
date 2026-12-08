/* Display mode change: picks the size from the display mode word (640x480, or 320/640 by 240/480), waits for the next frame,
   sets the mode, rewrites the board registers (0x44 with bit 0 off and on around 0xE8), resets the board, sets the clip area from
   the screen rectangle (in 128ths), marks the mode set and waits one more frame. a4 and a5 are kept as flags. */

int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7);
int FUN_0c089f60(int a4, int a5, int a6, int a7, int a8, int a9);
int kmiWriteDispModeRegisters(void);
int kmiWriteRegister_0c08ada4(int a4, int a5);
int kmiResetBoard(void);

struct dmtab { int w[6]; };

int kmChangeDisplayFilterMode(int a4, int a5, int a6, int a7)
{
    struct dmtab t;
    volatile int *frame = (volatile int *)0x0C1FF438;
    unsigned int *rect = (unsigned int *)0x0C1FF13C;
    int mode, w, h, dbl, f4, f5, now;

    t = *(struct dmtab *)0x0C15DD14;
    kmiDiscardRenderPipeline(a4, a5, a6, a7);
    f5 = a5 != 0 ? 1 : 0;
    f4 = a4 != 0 ? 1 : 0;
    *(int *)0x0C1FF0FC = f4;
    *(int *)0x0C1FF100 = f5;
    mode = *(int *)0x0C1FF0F4;
    if (mode == 1) {
        w = 640;
        h = 480;
        dbl = 0;
    } else {
        dbl = ((mode & 1) != 1 && (mode & 44) != 0) ? 1 : 0;
        w = (mode & 16) ? 640 : 320;
        h = (mode & 32) ? 480 : 240;
    }
    now = *frame;
    while (*frame == now)
        ;
    FUN_0c089f60(w, h, *(int *)0x0C1FF0F8, dbl, f4, f5);
    kmiWriteDispModeRegisters();
    kmiWriteRegister_0c08ada4(68, *(int *)0x0C1FF390 & ~1);
    kmiWriteRegister_0c08ada4(232, *(int *)0x0C1FF3CC);
    kmiWriteRegister_0c08ada4(68, *(int *)0x0C1FF390);
    kmiResetBoard();
    ((int (*)(int, int, int, int, int, int))0x0C08D846)(rect[0] >> 7, rect[1] >> 7, rect[2] >> 7, rect[3] >> 7, *(int *)0x0C1FF138, 0);
    *(int *)0x0C1FF370 = 1;
    now = *frame;
    while (*frame == now)
        ;
    return 0;
}
