/* Carried over from Power Stone (nl_objasm_spd.c). */
/* nl object draw (spd and spd_ofst formats) (0c0e94ca-0c0eacf0) */

struct o8_float { char p[0x8]; float v; };
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
/* the original leaves r14 at the end entry's second word (it uses r14 without saving it) */
#pragma inline_asm(leave_r14)
static void leave_r14(int v)
{
    MOV R4,R14
}

float nl_display_strip_spd(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    float u14[4];
    register float u142;
    register float u143;
    register float u144;
    register float u145;
    register int t32;
    float u41[4];
    register int t51;
    float u61[4];
    register int t71;
    float u80[4];
    register int t90;
    float u98[4];
    register int t108;
    float u118[4];
    register int t128;
    float u137[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = (a4 + 0x4);
    t2 = ((a4 + 0x4) + 0x20);
    if (((*(int *)(((a4 + 0x4) + 0x0))) & 1) == 0) {
        t1 = ((*(int *)(((a4 + 0x4) + 0x4))) + (((a4 + 0x4) + 0x20) - 24));
        t2 = (((a4 + 0x4) + 0x20) - 24);
    }
    u0 = *(float *)((t1 + 0x0));
    u1 = *(float *)(((t1 + 0x0) + 4));
    u2 = (((struct o8_float *)(t1))->v);
    *(volatile float *)((((t1 + 0x8) + 0x0) + 4));
    u3 = (((struct o8_float *)((t1 + 0x8)))->v);
    *(volatile float *)(((((t1 + 0x8) + 0x8) + 0x0) + 4));
    u4 = (((struct o8_float *)(((t1 + 0x8) + 0x8)))->v);
    u5 = *(float *)((((((t1 + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u14[0] = u0;
    u14[1] = u1;
    u14[2] = u2;
    u14[3] = 1.0f;
    _builtin_ftrv(u14, u14);
    t1 = t0;
    t0 = t2;
    t2 = a5;
    t3 = (a6 + 0x20);
    u0 = u4;
    u1 = u5;
    u2 = u3;
    u3 = u14[0];
    u4 = u14[1];
    u5 = u14[2];
    for (;;) {
        *(float *)(((t3 - 0x8) + 0x0)) = u2;
        *(float *)((((t3 - 0x8) + 0x0) + 4)) = 0.0f;
        t3 = (t3 - 0x8);
        t1 = (t1 - 0x1);
        t4 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        t5 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        if (t1 != 0) {
            if ((t4 & 1) != 0) {
                t6 = t0;
                t0 = (t0 + 0x18);
                t32 = (t6 - 8);
            } else {
                t32 = (t5 + t0);
            }
            u6 = *(float *)((t32 + 0x0));
            u7 = *(float *)(((t32 + 0x0) + 4));
            t0 = (t0 + 0x20);
            _builtin_prefetch((void *)t0);
            u8 = (((struct o8_float *)(t32))->v);
            *(volatile float *)((((t32 + 0x8) + 0x0) + 4));
            u5 = (u5 * (1.0f / u3));
            u9 = (((struct o8_float *)((t32 + 0x8)))->v);
            *(volatile float *)(((((t32 + 0x8) + 0x8) + 0x0) + 4));
            u2 = u9;
            u4 = (u4 * (1.0f / u3));
            *(float *)(((t3 - 0x8) + 0x0)) = u0;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
            t6 = t3;
            t3 = (t3 - 0x8);
            u41[0] = u6;
            u41[1] = u7;
            u41[2] = u8;
            u41[3] = 1.0f;
            _builtin_ftrv(u41, u41);
            *(float *)(((t3 - 0x8) + 0x0)) = u5;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = (1.0f / u3);
            t3 = (t3 - 0x8);
            t0 = (t0 - 32);
            *(float *)(((t3 - 0x8) + 0x0)) = u3;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = u4;
            t3 = (t3 - 0x8);
            *(unsigned int *)((t3 + 0x0)) = t6;
            u0 = ((((struct o8_float *)(((t32 + 0x8) + 0x8)))->v));
            u1 = (*(float *)((((((t32 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
            t1 = (t1 - 0x1);
            _builtin_prefetch((void *)t3);
            t3 = (t3 + 0x40);
            *(float *)(((t3 - 0x8) + 0x0)) = u2;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = 0.0f;
            t3 = (t3 - 0x8);
            t6 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            t7 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            if (t1 != 0) {
                if ((t6 & 1) != 0) {
                    t8 = t0;
                    t0 = (t0 + 0x18);
                    t51 = (t8 - 8);
                } else {
                    t51 = (t7 + t0);
                }
                u3 = (*(float *)((t51 + 0x0)));
                u4 = (*(float *)(((t51 + 0x0) + 4)));
                t0 = (t0 + 0x20);
                u6 = (((struct o8_float *)(t51))->v);
                *(volatile float *)((((t51 + 0x8) + 0x0) + 4));
                u5 = u6;
                _builtin_prefetch((void *)t0);
                u6 = (((struct o8_float *)((t51 + 0x8)))->v);
                *(volatile float *)(((((t51 + 0x8) + 0x8) + 0x0) + 4));
                u2 = u6;
                *(float *)(((t3 - 0x8) + 0x0)) = u0;
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
                t8 = t3;
                t3 = (t3 - 0x8);
                u61[0] = u3;
                u61[1] = u4;
                u61[2] = u5;
                u61[3] = 1.0f;
                _builtin_ftrv(u61, u61);
                u3 = u61[0];
                u4 = u61[1];
                u5 = u61[2];
                *(float *)(((t3 - 0x8) + 0x0)) = (u41[2] * (1.0f / u41[0]));
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (1.0f / u41[0]);
                t3 = (t3 - 0x8);
                t0 = (t0 - 32);
                *(float *)(((t3 - 0x8) + 0x0)) = u41[0];
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (u41[1] * (1.0f / u41[0]));
                t3 = (t3 - 0x8);
                t2 = (t2 + 0x40);
                *(unsigned int *)((t3 + 0x0)) = t8;
                u0 = ((((struct o8_float *)(((t51 + 0x8) + 0x8)))->v));
                u1 = (*(float *)((((((t51 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
                _builtin_prefetch((void *)t3);
                t3 = (t3 + 0x40);
                continue;
            }
            t1 = t7;
            if (((int)t6 > 0) && ((t6 & 128) != 0)) {
                t6 = *(int *)((t0 + 0x0));
                t0 = (t0 + 0x4);
                t7 = *(int *)((t0 + 0x0));
                t0 = (t0 + 0x4);
                if ((t6 & 1) != 0) {
                    t6 = t0;
                    t0 = (t0 + 0x18);
                    t71 = (t6 - 8);
                } else {
                    t71 = (t7 + t0);
                }
                u3 = (*(float *)((t71 + 0x0)));
                u4 = (*(float *)(((t71 + 0x0) + 4)));
                t0 = (t0 + 0x20);
                u6 = (((struct o8_float *)(t71))->v);
                *(volatile float *)((((t71 + 0x8) + 0x0) + 4));
                u5 = u6;
                _builtin_prefetch((void *)t0);
                u6 = (((struct o8_float *)((t71 + 0x8)))->v);
                *(volatile float *)(((((t71 + 0x8) + 0x8) + 0x0) + 4));
                u2 = u6;
                *(float *)(((t3 - 0x8) + 0x0)) = u0;
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
                t3 = (t3 - 0x8);
                u80[0] = u3;
                u80[1] = u4;
                u80[2] = u5;
                u80[3] = 1.0f;
                _builtin_ftrv(u80, u80);
                u3 = u80[0];
                u4 = u80[1];
                u5 = u80[2];
                *(float *)(((t3 - 0x8) + 0x0)) = (u41[2] * (1.0f / u41[0]));
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (1.0f / u41[0]);
                t3 = (t3 - 0x8);
                t0 = (t0 - 32);
                *(float *)(((t3 - 0x8) + 0x0)) = u41[0];
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (u41[1] * (1.0f / u41[0]));
                t3 = (t3 - 0x8);
                t2 = (t2 + 0x40);
                *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
                u0 = ((((struct o8_float *)(((t71 + 0x8) + 0x8)))->v));
                u1 = (*(float *)((((((t71 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
                _builtin_prefetch((void *)t3);
                t3 = (t3 + 0x40);
                continue;
            }
            u142 = u41[2]; u143 = (1.0f / u41[0]); u144 = u41[0]; u145 = u41[1]; break;
        }
        t1 = t5;
        if (((int)t4 > 0) && ((t4 & 128) != 0)) {
            t4 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            t5 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            if ((t4 & 1) != 0) {
                t4 = t0;
                t0 = (t0 + 0x18);
                t90 = (t4 - 8);
            } else {
                t90 = (t5 + t0);
            }
            u6 = *(float *)((t90 + 0x0));
            u7 = *(float *)(((t90 + 0x0) + 4));
            t0 = (t0 + 0x20);
            _builtin_prefetch((void *)t0);
            u8 = (((struct o8_float *)(t90))->v);
            *(volatile float *)((((t90 + 0x8) + 0x0) + 4));
            u5 = (u5 * (1.0f / u3));
            u9 = (((struct o8_float *)((t90 + 0x8)))->v);
            *(volatile float *)(((((t90 + 0x8) + 0x8) + 0x0) + 4));
            u2 = u9;
            u4 = (u4 * (1.0f / u3));
            *(float *)(((t3 - 0x8) + 0x0)) = u0;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
            t3 = (t3 - 0x8);
            u98[0] = u6;
            u98[1] = u7;
            u98[2] = u8;
            u98[3] = 1.0f;
            _builtin_ftrv(u98, u98);
            *(float *)(((t3 - 0x8) + 0x0)) = u5;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = (1.0f / u3);
            t3 = (t3 - 0x8);
            t0 = (t0 - 32);
            *(float *)(((t3 - 0x8) + 0x0)) = u3;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = u4;
            t3 = (t3 - 0x8);
            *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
            u0 = ((((struct o8_float *)(((t90 + 0x8) + 0x8)))->v));
            u1 = (*(float *)((((((t90 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
            t1 = (t1 - 0x1);
            _builtin_prefetch((void *)t3);
            t3 = (t3 + 0x40);
            *(float *)(((t3 - 0x8) + 0x0)) = u2;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = 0.0f;
            t3 = (t3 - 0x8);
            t4 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            t5 = *(int *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            if (t1 != 0) {
                if ((t4 & 1) != 0) {
                    t6 = t0;
                    t0 = (t0 + 0x18);
                    t108 = (t6 - 8);
                } else {
                    t108 = (t5 + t0);
                }
                u3 = (*(float *)((t108 + 0x0)));
                u4 = (*(float *)(((t108 + 0x0) + 4)));
                t0 = (t0 + 0x20);
                u6 = (((struct o8_float *)(t108))->v);
                *(volatile float *)((((t108 + 0x8) + 0x0) + 4));
                u5 = u6;
                _builtin_prefetch((void *)t0);
                u6 = (((struct o8_float *)((t108 + 0x8)))->v);
                *(volatile float *)(((((t108 + 0x8) + 0x8) + 0x0) + 4));
                u2 = u6;
                *(float *)(((t3 - 0x8) + 0x0)) = u0;
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
                t6 = t3;
                t3 = (t3 - 0x8);
                u118[0] = u3;
                u118[1] = u4;
                u118[2] = u5;
                u118[3] = 1.0f;
                _builtin_ftrv(u118, u118);
                u3 = u118[0];
                u4 = u118[1];
                u5 = u118[2];
                *(float *)(((t3 - 0x8) + 0x0)) = (u98[2] * (1.0f / u98[0]));
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (1.0f / u98[0]);
                t3 = (t3 - 0x8);
                t0 = (t0 - 32);
                *(float *)(((t3 - 0x8) + 0x0)) = u98[0];
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (u98[1] * (1.0f / u98[0]));
                t3 = (t3 - 0x8);
                t2 = (t2 + 0x40);
                *(unsigned int *)((t3 + 0x0)) = t6;
                u0 = ((((struct o8_float *)(((t108 + 0x8) + 0x8)))->v));
                u1 = (*(float *)((((((t108 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
                _builtin_prefetch((void *)t3);
                t3 = (t3 + 0x40);
                continue;
            }
            t1 = t5;
            if (((int)t4 > 0) && ((t4 & 128) != 0)) {
                t4 = *(int *)((t0 + 0x0));
                t0 = (t0 + 0x4);
                t5 = *(int *)((t0 + 0x0));
                t0 = (t0 + 0x4);
                if ((t4 & 1) != 0) {
                    t4 = t0;
                    t0 = (t0 + 0x18);
                    t128 = (t4 - 8);
                } else {
                    t128 = (t5 + t0);
                }
                u3 = (*(float *)((t128 + 0x0)));
                u4 = (*(float *)(((t128 + 0x0) + 4)));
                t0 = (t0 + 0x20);
                u6 = (((struct o8_float *)(t128))->v);
                *(volatile float *)((((t128 + 0x8) + 0x0) + 4));
                u5 = u6;
                _builtin_prefetch((void *)t0);
                u6 = (((struct o8_float *)((t128 + 0x8)))->v);
                *(volatile float *)(((((t128 + 0x8) + 0x8) + 0x0) + 4));
                u2 = u6;
                *(float *)(((t3 - 0x8) + 0x0)) = u0;
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
                t3 = (t3 - 0x8);
                u137[0] = u3;
                u137[1] = u4;
                u137[2] = u5;
                u137[3] = 1.0f;
                _builtin_ftrv(u137, u137);
                u3 = u137[0];
                u4 = u137[1];
                u5 = u137[2];
                *(float *)(((t3 - 0x8) + 0x0)) = (u98[2] * (1.0f / u98[0]));
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (1.0f / u98[0]);
                t3 = (t3 - 0x8);
                t0 = (t0 - 32);
                *(float *)(((t3 - 0x8) + 0x0)) = u98[0];
                *(float *)((((t3 - 0x8) + 0x0) + 4)) = (u98[1] * (1.0f / u98[0]));
                t3 = (t3 - 0x8);
                t2 = (t2 + 0x40);
                *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
                u0 = ((((struct o8_float *)(((t128 + 0x8) + 0x8)))->v));
                u1 = (*(float *)((((((t128 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
                _builtin_prefetch((void *)t3);
                t3 = (t3 + 0x40);
                continue;
            }
            u142 = u98[2]; u143 = (1.0f / u98[0]); u144 = u98[0]; u145 = u98[1]; break;
        }
        u5 = (u5 * (1.0f / u3));
        u4 = (u4 * (1.0f / u3));
        *(float *)(((t3 - 0x8) + 0x0)) = u0;
        *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
        t3 = (t3 - 0x8);
        t0 = (t0 - 8);
        *(float *)(((t3 - 0x8) + 0x0)) = u5;
        *(float *)((((t3 - 0x8) + 0x0) + 4)) = (1.0f / u3);
        t3 = (t3 - 0x8);
        t2 = (t2 + 0x20);
        *(float *)(((t3 - 0x8) + 0x0)) = u3;
        *(float *)((((t3 - 0x8) + 0x0) + 4)) = u4;
        t3 = (t3 - 0x8);
        *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
        _builtin_prefetch((void *)t3);
        t3 = (t3 + 0x20);
        leave_r14(*(int *)(t0 + 4));
        return u0;
    }
    *(float *)(((t3 - 0x8) + 0x0)) = u0;
    *(float *)((((t3 - 0x8) + 0x0) + 4)) = u1;
    *(float *)((((t3 - 0x8) - 0x8) + 0x0)) = (u142 * u143);
    *(float *)(((((t3 - 0x8) - 0x8) + 0x0) + 4)) = u143;
    *(float *)(((((t3 - 0x8) - 0x8) - 0x8) + 0x0)) = u144;
    *(float *)((((((t3 - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = (u145 * u143);
    *(unsigned int *)(((((t3 - 0x8) - 0x8) - 0x8) + 0x0)) = 0xFFFFFFFF;
    _builtin_prefetch((void *)(((t3 - 0x8) - 0x8) - 0x8));
    leave_r14(*(int *)(t0 - 4));
    return u0;
}
