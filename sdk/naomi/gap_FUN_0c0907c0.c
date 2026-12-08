/* Hand-written: the entry of the object tree walk. Clears 0x0C090AA0, takes words 0, 2 and 4 of the block *(0x0C1FEFBC) names,
   keeps their low 26 bits and sets the top three (0xE0000000), and stores them at 72, 80 and 88 from the walk's work area (GBR,
   read from the word at 0x0C0908D0). It saves fr12-fr15, r8-r14, PR and GBR on the stack and sets PR to 0x0C0908D4, the walk's
   own ending, which undoes all of this; then it goes on into FUN_0c090814 with r4 as it came. The original keeps the three words
   in r6, r3 and r8 and the mask in r2 and r7 for the walk: they are left the same here. */

int FUN_0c090814(int a4);

#pragma inline_asm(enter_walk)
static void enter_walk(void)
{
    .IMPORT _FUN_0c090814
    MOV.L #H'0C090AA0,R0
    MOV #0,R1
    MOV.L R1,@R0
    MOV.L #H'0C1FEFBC,R1
    FMOV.S FR15,@-R15
    MOV #-32,R7
    FMOV.S FR14,@-R15
    SHLL16 R7
    FMOV.S FR13,@-R15
    SHLL8 R7
    FMOV.S FR12,@-R15
    NOT R7,R2
    MOV.L @R1,R1
    SHLR R2
    MOV.L R14,@-R15
    SHLR2 R2
    MOV.L R13,@-R15
    MOV.L R12,@-R15
    MOV.L @(0,R1),R6
    MOV.L @(8,R1),R3
    MOV.L R11,@-R15
    MOV.L #H'0C0908D0,R0
    MOV.L R10,@-R15
    MOV.L R9,@-R15
    AND R2,R6
    MOV.L R8,@-R15
    MOV.L @(16,R1),R8
    AND R2,R3
    AND R2,R8
    STS.L PR,@-R15
    STC.L GBR,@-R15
    LDC.L @R0+,GBR
    LDS R0,PR
    OR R7,R6
    OR R7,R3
    OR R7,R8
    MOV R6,R0
    MOV.L R0,@(72,GBR)
    MOV R3,R0
    MOV.L R0,@(80,GBR)
    MOV R8,R0
    MOV.L R0,@(88,GBR)
    MOV.L #_FUN_0c090814,R0
    JMP @R0
    NOP
}

int FUN_0c0907c0(void)
{
    enter_walk();
    return 0;
}
