/* Straight-line functions with calls and guards (batch gen_fk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c02bb2c(int, int, int);
int nlaROMTypeSet(int, int);
int snd_bank_load(int, int);
int snd_driver_upload(int, int);
int FUN_0c05cbdc(void);

int FUN_0c05cbdc(void)
{
    register int t5;
    register int t4;
    register int t7;
    register int t8;

    nlaROMTypeSet(0x0, 0x0);
    FUN_0c02bb2c(0x3F0000, 0x10000, 0xD400000);
    nlaROMTypeSet(0x1, 0x0);
    *(unsigned int *)0xC1A9E58 = (snd_driver_upload(0xD400000, 0x200));
    t4 = 0x5010000;
    t5 = 0x0;
    for (;;) {
        FUN_0c02bb2c(t4, 0x200000, 0xD400000);
        t7 = snd_bank_load(0xD400000, t5);
        t8 = (0xC1A9E5C + (t5 << 2));
        t5 = (t5 + 0x1);
        *(unsigned int *)((t8 + 0x0)) = t7;
        t4 = (t4 + 0x200000);
        if ((int)t5 >= (int)0x3) {
            break;
        }
    }
    return t7;
}
