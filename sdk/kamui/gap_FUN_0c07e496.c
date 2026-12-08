/* Flushes queue a4: sends the words written since its start (in 16-byte units, retried while the send answers 0x100 = busy),
   then moves its write pointer to the start plus its fixed length, and keeps the word the send's answer pointer names in 0x0C1FF4F0. */

int kmiDMAtoTARequest(int a4, int a5, int a6, int a7, int a8);

int FUN_0c07e496(int a4)
{
    int *answer;
    int d, n;

    d = (*(int **)0x0C1FEFBC)[a4] - ((int *)0x0C1FF008)[a4];
    n = ((d < 0 ? d + 3 : d) >> 2) << 2;
    while (kmiDMAtoTARequest(0x10000000, ((int *)0x0C1FF008)[a4], n, 16, (int)&answer) == 0x100)
        ;
    (*(int **)0x0C1FEFBC)[a4] = ((int *)0x0C1FF008)[a4] + ((int *)0x0C1FF028)[a4] * 4;
    *(int *)0x0C1FF4F0 = *answer;
    return 0;
}
