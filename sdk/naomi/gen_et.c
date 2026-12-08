/* Straight-line functions with calls and guards (batch gen_et): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
float nlCos(int);
float nlSin(int);
int FUN_0c06e8e4(int, int, int, float, float, float, float);
int FUN_0c0e4454(float, float, float, float);
extern void _builtin_prefetch(void *);
int nlSprPut(int a4);

int nlSprPut(int a4)
{
    int stk[31];
    register int t58;
    register float u59;
    register float u60;
    register int t4;
    register float u54;
    register int t182;
    register int t242;
    register int t9;
    register float t48;
    register float u55;
    register int t69;
    register int t71;
    register int t73;
    register int t77;
    register int t85;
    register int t93;
    register int t100;
    register int t103;
    register int t107;
    register int t109;
    register int t111;
    register int t160;
    register int t161;
    register int t167;
    register int t186;
    register int t187;
    register int t188;
    register int t204;
    register int t239;
    register float u35;
    register float u40;
    int t13;
    register int t14;

    (((struct o78_uint *)(((int)stk + 0)))->v) = a4;
    t4 = *(short *)((((((struct o0_int *)0xC2BE0A4)->v)) + ((*(int *)(((*(int *)(((int)stk + 120))) + 0x0))) << 1)));
    *(unsigned int *)(((int)stk + 32)) = (short)t4;
    if ((short)t4 == -1) {
        return (short)t4;
    }
    *(unsigned int *)(((int)stk + 104)) = (((((*(int *)(((int)stk + 32))) << 2) << 2) << 1) + ((((struct oC_int *)0xC2BE0A4)->v)));
    t9 = *(int *)(((*(int *)(((int)stk + 120))) + 0x30));
    if (t9 != 0) {
        if (t9 != 2) {
            *(float *)(((int)stk + 36)) = ((((struct o2C_float *)((*(int *)(((int)stk + 120)))))->v));
            *(unsigned int *)(((int)stk + 40)) = 0x0;
            if (!(1.0f > (*(float *)(((int)stk + 36)))) && (t13 = *(int *)(((int)stk + 104)), t14 = *(int *)((t13 + 0x14)), t14 == 0)) {
            } else {
                *(unsigned int *)(((int)stk + 40)) = 0x1;
            }
        } else {
            *(float *)(((int)stk + 36)) = ((((struct o2C_float *)((*(int *)(((int)stk + 120)))))->v));
            *(unsigned int *)(((int)stk + 40)) = 0x1;
        }
    } else {
        *(unsigned int *)(((int)stk + 40)) = 0x0;
    }
    u35 = (((((struct o18_float *)((*(int *)(((int)stk + 104)))))->v)) * ((((struct o10_float *)((*(int *)(((int)stk + 120)))))->v)));
    *(float *)(((int)stk + 112)) = (u35 * 0.5f);
    u40 = (((((struct o1C_float *)((*(int *)(((int)stk + 104)))))->v)) * ((((struct o14_float *)((*(int *)(((int)stk + 120)))))->v)));
    *(float *)(((int)stk + 108)) = (u40 * 0.5f);
    *(float *)(((int)stk + 116)) = (1.0f / ((((struct oC_float *)((*(int *)(((int)stk + 120)))))->v)));
    *(float *)(((int)stk + 68)) = (nlSin((*(int *)(((*(int *)(((int)stk + 120))) + 0x28)))));
    t48 = nlCos((*(int *)(((*(int *)(((int)stk + 120))) + 0x28))));
    *(float *)(((int)stk + 64)) = t48;
    FUN_0c06e8e4((*(int *)(((int)stk + 120))), (((int)stk + 0) + 0x58), (((int)stk + 0) + 0x48), (*(float *)(((int)stk + 112))), (*(float *)(((int)stk + 108))), (*(float *)(((int)stk + 68))), t48);
    u54 = (((struct o0_float *)0xC1AF9EC)->v);
    u55 = (((struct o10_float *)0xC2BE0A4)->v);
    *(float *)(((int)stk + 8)) = (u55 * u54);
    *(float *)(((int)stk + 4)) = (((((struct o14_float *)0xC2BE0A4)->v)) * ((((struct o4_float *)0xC1AF9EC)->v)));
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t58 = 0xC1AF9F0;
    u59 = (u55 * u54);
    u60 = u54;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) >= (int)0x4) {
            break;
        }
        t58 = (*(int *)(((int)stk + 0)));
        t58 = (t58 << 2);
        t58 = (t58 + (((int)stk + 0) + 0x58));
        u60 = (*(float *)(((int)stk + 8)));
        u59 = (*(float *)((t58 + 0x0)));
        u59 = (u59 * u60);
        *(float *)((t58 + 0x0)) = u59;
        t58 = (*(int *)(((int)stk + 0)));
        t58 = (t58 << 2);
        t58 = (t58 + (((int)stk + 0) + 0x48));
        u60 = (*(float *)(((int)stk + 4)));
        u59 = (*(float *)((t58 + 0x0)));
        u59 = (u59 * u60);
        *(float *)((t58 + 0x0)) = u59;
        t58 = (*(int *)(((int)stk + 0)));
        t58 = (t58 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = t58;
    }
    t69 = *(int *)(((int)stk + 104));
    *(unsigned int *)((t69 + 0x0)) = ((*(int *)((t69 + 0x0))) & 0xF8FCFFFF);
    t71 = *(int *)(((int)stk + 104));
    *(unsigned int *)((t71 + 0x4)) = ((*(int *)((t71 + 0x4))) & 0x1FFFFFFF);
    t73 = *(int *)(((int)stk + 104));
    *(unsigned int *)((t73 + 0x8)) = ((*(int *)((t73 + 0x8))) & 0x3278FFF);
    if (((*(int *)(((*(int *)(((int)stk + 120))) + 0x34))) & 0x800) != 0) {
    } else {
        t77 = *(int *)(((int)stk + 104));
        *(unsigned int *)((t77 + 0x8)) = ((*(int *)((t77 + 0x8))) | 0x800000);
    }
    if (((*(int *)(((*(int *)(((int)stk + 120))) + 0x34))) & 0x1000) != 0) {
        t85 = *(int *)(((int)stk + 104));
        *(unsigned int *)((t85 + 0x8)) = ((*(int *)((t85 + 0x8))) | 0x2000);
    }
    if (((*(int *)(((*(int *)(((int)stk + 120))) + 0x34))) & 0x10000) != 0) {
        t93 = *(int *)(((int)stk + 104));
        *(unsigned int *)((t93 + 0x8)) = ((*(int *)((t93 + 0x8))) | 0x1000);
    }
    t100 = *(int *)(((*(int *)(((int)stk + 120))) + 0x34));
    *(unsigned int *)(((int)stk + 60)) = (((int)t100 >> 8) & 0x7);
    if ((((int)t100 >> 8) & 0x7) == 0) {
        *(unsigned int *)(((int)stk + 60)) = 0x4;
    }
    t103 = *(int *)(((int)stk + 104));
    *(unsigned int *)((t103 + 0x4)) = ((*(int *)((t103 + 0x4))) | ((*(int *)(((int)stk + 60))) << 29));
    if ((*(int *)(((int)stk + 40))) != 0) {
        t107 = *(int *)(((int)stk + 104));
        *(unsigned int *)((t107 + 0x0)) = ((*(int *)((t107 + 0x0))) | 0x2000000);
        t109 = *(int *)(((int)stk + 104));
        *(unsigned int *)((t109 + 0x8)) = ((*(int *)((t109 + 0x8))) | 0x94100000);
    } else {
        t111 = *(int *)(((int)stk + 104));
        *(unsigned int *)((t111 + 0x8)) = ((*(int *)((t111 + 0x8))) | 0x20080000);
        *(float *)(((int)stk + 36)) = 1.0f;
    }
    if (((*(int *)(((*(int *)(((int)stk + 120))) + 0x34))) & 0x2000) != 0) {
        *(unsigned int *)((((*(int *)(((int)stk + 104))) + 0x10) + 0x0)) = (FUN_0c0e4454((*(float *)(((int)stk + 36))), ((((struct o2C_float *)0xC1AF9EC)->v)), ((((struct o30_float *)0xC1AF9EC)->v)), ((((struct o34_float *)0xC1AF9EC)->v))));
    } else {
        *(unsigned int *)((((*(int *)(((int)stk + 104))) + 0x10) + 0x0)) = (FUN_0c0e4454((*(float *)(((int)stk + 36))), 1.0f, 1.0f, 1.0f));
    }
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((*(int *)(((int)stk + 120))) + 0x34))) & 0x30);
    *(float *)(((int)stk + 56)) = ((((struct o18_float *)((*(int *)(((int)stk + 120)))))->v));
    *(float *)(((int)stk + 52)) = ((((struct o20_float *)((*(int *)(((int)stk + 120)))))->v));
    if (((*(int *)(((int)stk + 8))) & 16) != 0) {
        *(float *)(((int)stk + 56)) = (1.0f - (*(float *)(((int)stk + 56))));
        *(float *)(((int)stk + 52)) = (1.0f - (*(float *)(((int)stk + 52))));
    }
    *(float *)(((int)stk + 48)) = ((((struct o1C_float *)((*(int *)(((int)stk + 120)))))->v));
    *(float *)(((int)stk + 44)) = ((((struct o24_float *)((*(int *)(((int)stk + 120)))))->v));
    if (((*(int *)(((int)stk + 8))) & 32) != 0) {
    } else {
        *(float *)(((int)stk + 48)) = (1.0f - (*(float *)(((int)stk + 48))));
        *(float *)(((int)stk + 44)) = (1.0f - (*(float *)(((int)stk + 44))));
    }
    t160 = *(int *)(((*(int *)(((int)stk + 120))) + 0x34));
    if ((t160 & 0xC000) != 0x8000) {
        if ((t160 & 0xC000) != 0xC000) {
        } else {
            t161 = *(int *)(((int)stk + 104));
            *(unsigned int *)((t161 + 0x0)) = ((*(int *)((t161 + 0x0))) | 0x30000);
        }
    } else {
        t167 = *(int *)(((int)stk + 104));
        *(unsigned int *)((t167 + 0x0)) = ((*(int *)((t167 + 0x0))) | 0x20000);
    }
    *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 56)));
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 12))) & 0xFFFF0000);
    *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 52)));
    *(unsigned int *)(((int)stk + 24)) = (0xFFFF0000 & (*(int *)(((int)stk + 12))));
    *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 48)));
    *(unsigned int *)(((int)stk + 20)) = ((unsigned int)(*(int *)(((int)stk + 12))) >> 16);
    *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 44)));
    *(unsigned int *)(((int)stk + 16)) = ((unsigned int)(*(int *)(((int)stk + 12))) >> 16);
    t182 = 0x0;
    if ((*(int *)(((int)stk + 40))) != 0) {
        t182 = 0x2;
    }
    *(unsigned int *)(((int)stk + 4)) = t182;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((t182 << 2) + (*(int *)0xC1FEFBC))));
    *(unsigned int *)(((int)stk + 0)) = 0xFF000038;
    t186 = *(int *)(((int)stk + 0));
    t187 = *(int *)(((int)stk + 8));
    *(unsigned int *)((t186 + 0x0)) = ((unsigned int)((unsigned int)t187 >> 16) >> 8);
    *(unsigned int *)(((t186 + 0x4) + 0x0)) = ((unsigned int)((unsigned int)t187 >> 16) >> 8);
    t188 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = ((t188 & 0x3FFFFFF) | 0xE0000000);
    *(unsigned int *)((((t188 & 0x3FFFFFF) | 0xE0000000) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 104))) + 0x0)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 104))) + 0x4)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x8)) = (*(int *)(((*(int *)(((int)stk + 104))) + 0x8)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0xC)) = (*(int *)(((*(int *)(((int)stk + 104))) + 0xC)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x10)) = (*(int *)(((*(int *)(((int)stk + 104))) + 0x10)));
    _builtin_prefetch((void *)(*(int *)(((int)stk + 8))));
    t204 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (t204 + 0x20);
    *(unsigned int *)(((t204 + 0x20) + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x4)) = (*(int *)(((int)stk + 88)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x8)) = (*(int *)(((int)stk + 72)));
    (((struct oC_float *)((*(int *)(((int)stk + 8)))))->v) = (*(float *)(((int)stk + 116)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x10)) = (*(int *)(((int)stk + 92)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x14)) = (*(int *)(((int)stk + 76)));
    (((struct o18_float *)((*(int *)(((int)stk + 8)))))->v) = (*(float *)(((int)stk + 116)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x1C)) = (*(int *)(((int)stk + 96)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x20)) = (*(int *)(((int)stk + 80)));
    (((struct o24_float *)((*(int *)(((int)stk + 8)))))->v) = (*(float *)(((int)stk + 116)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x28)) = (*(int *)(((int)stk + 100)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x2C)) = (*(int *)(((int)stk + 84)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x30)) = ((*(int *)(((int)stk + 32))) | 0x53500000);
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x34)) = ((*(int *)(((int)stk + 28))) | (*(int *)(((int)stk + 20))));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x38)) = ((*(int *)(((int)stk + 24))) | (*(int *)(((int)stk + 20))));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x3C)) = ((*(int *)(((int)stk + 24))) | (*(int *)(((int)stk + 16))));
    _builtin_prefetch((void *)(*(int *)(((int)stk + 8))));
    t239 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (t239 + 0x20);
    _builtin_prefetch((void *)(t239 + 0x20));
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x20);
    t242 = *(int *)0xC1FEFBC;
    *(unsigned int *)(((((*(int *)(((int)stk + 4))) << 2) + t242) + 0x0)) = (((*(int *)((((*(int *)(((int)stk + 4))) << 2) + t242))) & 0xFC000000) | ((*(int *)(((int)stk + 8))) & 0x3FFFFFF));
    return t242;
}
