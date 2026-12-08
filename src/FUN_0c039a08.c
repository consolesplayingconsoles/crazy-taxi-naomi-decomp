/* The generator's C, finished by hand. */

int extRand(void);
int set_event(int, int);
int FUN_0c039440(int);
int GetCollision2D(int, float);
int carBalance(int, int);
int FUN_0c039192(int, int);
int FUN_0c03aa10(int);
struct o104_float { char p[0x104]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct oA4_uchar { char p[0xA4]; unsigned char v; };
struct oA6_ushort { char p[0xA6]; unsigned short v; };
struct oC8_float { char p[0xC8]; float v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };

int ParkingCarInit(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t53;
    register int t0;
    register int t75;
    register int t2;
    register int t37;
    register float u55;
    register int t71;
    register int t6;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = extRand();
    t1 = set_event(0x12C, 0xC03A1AC);
    t75 = t1;
    if (t1 == 0) {
    } else {
        t2 = *(int *)0xC29FA54;
        *(unsigned int *)0xC29FA54 = (t2 + 0x1);
        (((struct o74_uint *)(t1))->v) = ((t2 + 0x1) - 1);
        *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) + 0x1);
        (((struct o78_uint *)(t1))->v) = (*(int *)(((int)stk + 12)));
        (((struct o80_uint *)(t1))->v) = 0x1;
        if ((0x8000 & ((t0 << 2) << 2)) == 0) {
            t6 = *(int *)(((int)stk + 0));
            switch (t6) {
            case 2:
                (((struct o80_uint *)(t1))->v) = 0x11D;
                break;
            case 3:
                (((struct o80_uint *)(t1))->v) = 0x11E;
                break;
            case 4:
                (((struct o80_uint *)(t1))->v) = 0x11F;
                break;
            case 9:
                (((struct o80_uint *)(t1))->v) = 0xC2;
                break;
            case 10:
                (((struct o80_uint *)(t1))->v) = 0x121;
                break;
            case 11:
                (((struct o80_uint *)(t1))->v) = 0x120;
                break;
            }
        }
        if ((*(int *)(((int)stk + 4))) == 0) {
            t37 = (((struct o80_int *)(t1))->v);
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t1)) = *(struct mv3 *)((*(int *)(((((t37 << 1) + t37) << 2) + 0xC14640C)))); }
        } else {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t1)) = *(struct mv3 *)((*(int *)(((int)stk + 4)))); }
        }
        FUN_0c039440(t1);
        (((struct o84_uint *)(t1))->v) = (((((struct o84_int *)(t1))->v)) | 0x10);
        if (((((struct o78_int *)(t1))->v)) == 0) {
            (((struct o84_uint *)(t1))->v) = (((((struct o84_int *)(t1))->v)) | 0x2);
        }
        (((struct oD8_uint *)(t1))->v) = (*(int *)(((int)stk + 0)));
        (((struct oC8_float *)(t1))->v) = 0.00999999978f;
        (((struct oA6_ushort *)(t1))->v) = ((((t0 << 2) << 2) & 0x83FF) + (*(int *)(((int)stk + 8))));
        t53 = GetCollision2D((0x8C + t1), 30.0f);
        if ((*(int *)((t53 + 0x1C))) != -1) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0xEC + t1)) = *(struct mv3 *)((t53 + 0xC)); }
            (((struct o110_uint *)(t1))->v) = 0xA;
            u55 = (((struct o18_float *)(t53))->v);
            (((struct o104_float *)(t1))->v) = u55;
            (((struct o90_float *)(t1))->v) = u55;
        }
        { int *d_ = (int *)((((int)stk + 0) + 0x10)); const int *s_ = (const int *)(0xC0A1EB8); d_[0] = s_[0]; d_[1] = s_[1]; d_[2] = s_[2]; }
        carBalance(t1, (((int)stk + 0) + 0x10));
        (((struct oA4_uchar *)(t1))->v) = (*(signed char *)(((0x108 + t1) + 0x0)));
        *(unsigned char *)(((0xA4 + t1) + 0x1)) = (*(signed char *)(((0x108 + t1) + 0x1)));
        *(unsigned char *)(((0xA4 + t1) + 0x2)) = (*(signed char *)(((0x108 + t1) + 0x2)));
        *(unsigned char *)(((0xA4 + t1) + 0x3)) = (*(signed char *)(((0x108 + t1) + 0x3)));
        *(unsigned char *)(((0xA4 + t1) + 0x4)) = (*(signed char *)(((0x108 + t1) + 0x4)));
        *(unsigned char *)(((0xA4 + t1) + 0x5)) = (*(signed char *)(((0x108 + t1) + 0x5)));
        FUN_0c039192(t1, ((((struct o84_int *)(t1))->v)));
        t71 = (((struct o78_int *)(t1))->v);
        t75 = t71;
        if (t71 == 11) {
            return (FUN_0c03aa10(t1));
        }
    }
    return t75;
}
