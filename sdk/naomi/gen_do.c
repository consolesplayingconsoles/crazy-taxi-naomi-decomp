/* Straight-line functions with calls and guards (batch gen_do): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
int FUN_0c069190(int a4, int a5);

int FUN_0c069190(int a4, int a5)
{
    register int t2;
    register int t0;
    register int t1;

    *(volatile unsigned int *)0xA05F7060 = 0x80;
    t0 = *(volatile int *)0xA05F7064;
    t1 = *(volatile int *)0xA05F7064;
    t2 = *(volatile int *)0xA05F7064;
    (((struct o0_uint *)0xC2B41A8)->v) = 0x0;
    (((struct o4_uint *)0xC2B41A8)->v) = 0x6;
    (((struct o8_uint *)0xC2B41A8)->v) = 0xB;
    (((struct o0_uchar *)0xC2AFEC0)->v) = 0x1;
    (((struct o1_uchar *)0xC2AFEC0)->v) = (((((unsigned char)(~t2) & 0x4) >> 1) >> 1) << 7);
    (((struct o2_uchar *)0xC2AFEC0)->v) = ((((unsigned char)(~t0) & 0x2) >> 1) | (((((((((int)((unsigned char)(~t2) & 0x10) >> 4) << 7) | ((((((((unsigned char)(~t2) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)((unsigned char)(~t0) & 0x20) >> 5) << 2) << 2) << 1)) | ((((int)((unsigned char)(~t0) & 0x10) >> 4) << 2) << 2)) | ((((int)((unsigned char)(~t0) & 0x80) >> 7) << 2) << 1)) | (((int)((unsigned char)(~t0) & 0x40) >> 6) << 2)) | (((unsigned char)(~t0) & 0x1) << 1)));
    (((struct o3_uchar *)0xC2AFEC0)->v) = (((((((unsigned char)(~t0) & 0x4) >> 1) >> 1) << 7) | ((((((((unsigned char)(~t0) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)((unsigned char)(~t2) & 0x40) >> 6) << 2) << 2) << 1));
    (((struct o4_uchar *)0xC2AFEC0)->v) = ((((unsigned char)(~t1) & 0x2) >> 1) | (((((((((int)((unsigned char)(~t2) & 0x20) >> 5) << 7) | ((((((((unsigned char)(~t2) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)((unsigned char)(~t1) & 0x20) >> 5) << 2) << 2) << 1)) | ((((int)(0x10 & (unsigned char)(~t1)) >> 4) << 2) << 2)) | ((((int)((unsigned char)(~t1) & 0x80) >> 7) << 2) << 1)) | (((int)(0x40 & (unsigned char)(~t1)) >> 6) << 2)) | (((unsigned char)(~t1) & 0x1) << 1)));
    (((struct o5_uchar *)0xC2AFEC0)->v) = (((((((unsigned char)(~t1) & 0x4) >> 1) >> 1) << 7) | ((((((((unsigned char)(~t1) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)(0x80 & (unsigned char)(~t2)) >> 7) << 2) << 2) << 1));
    (((struct o6_uchar *)0xC2AFEC0)->v) = 0x1;
    (((struct o7_uchar *)0xC2AFEC0)->v) = 0x0;
    (((struct o8_uchar *)0xC2AFEC0)->v) = ((unsigned char)(~t2) & 0x1);
    (((struct o9_uchar *)0xC2AFEC0)->v) = 0x0;
    (((struct oA_uchar *)0xC2AFEC0)->v) = (((unsigned char)(~t2) & 0x2) >> 1);
    *(unsigned int *)((a5 + 0x0)) = (((((((0x8 & (unsigned char)(~t2)) >> 1) >> 1) >> 1) << 2) << 2) | ((unsigned char)(~t2) & 0x3));
    return ((unsigned char)(~t2) & 0x3);
}
