/* Game start-up: heap, events, lights, then each subsystem's init (a constant pool sits in the middle of its code). */

int FUN_0c02d6ec(void);
int LightEffect(int);
int nlInitHeapMemory(int, int);
int nlInitEvent(void);
int FUN_0c03bba4(int);
int FUN_0c02d65c(int);
int nlaVblankFunctionEnd(int);
int FUN_0c044706(void);
int FUN_0c02d34a(int);
int FUN_0c02f224(int);
int FUN_0c02e4be(int);
int FUN_0c040670(int);
int FUN_0c041910(int);
int init_CarMain(void);
int FUN_0c028dc4(int);
int FUN_0c028830(void);
int FUN_0c033d44(void);
int FUN_0c032fc0(void);
int FUN_0c04cc24(void);
int entryCarPut(int);
int trafficControl(int);
int Drv_StartAction(int, int, int);
int FUN_0c03bf08(int);

void FUN_0c02c836(void)
{
    FUN_0c02d6ec();
    LightEffect(0);
    *(int *)0x0C22D934 = 0x0C22D938;
    nlInitHeapMemory(0x0C22D938, 0x30000);
    nlInitEvent();
    FUN_0c03bba4(12345);
    if (*(int *)0x0C288B60 == 0)
        FUN_0c02d65c(0);
    else
        nlaVblankFunctionEnd(0);
    FUN_0c044706();
    FUN_0c02d34a(0);
    FUN_0c02f224(*(int *)0x0C22CB1C);
    switch (*(char *)0x0C288C10) {
    case 2:
        FUN_0c02e4be(0);
        break;
    default:
        FUN_0c02e4be(0);
        break;
    }
    FUN_0c040670(0);
    FUN_0c041910(100);
    init_CarMain();
    FUN_0c028dc4(0);
    FUN_0c028830();
    FUN_0c033d44();
    FUN_0c032fc0();
    FUN_0c04cc24();
    entryCarPut(0);
    trafficControl(0);
    if (*(int *)0x0C2A1EB0 == 1)
        Drv_StartAction(6, 0, 0);
    if (*(int *)0x0C288B60 == 1 && *(int *)0x0C2A1EB0 == 0)
        *(int *)(0x0C22C760 + 84) = 1;
    if (*(int *)0x0C288B60 == 0 || *(int *)0x0C2A1EB0 == 1)
        FUN_0c03bf08(0);
    *(int *)0x0C288B6C = 0;
}
