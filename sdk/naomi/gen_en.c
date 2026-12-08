/* Straight-line functions with calls and guards (batch gen_en): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmCreateVertexBuffer(int, int, int, int, int);
int FUN_0c08007a(float);
int kmActivateFrameBuffer(int, int, int, int);
int kmCreateFrameBufferSurface(int, int, int, int, int);
int FUN_0c08471c(int, int, int, int);
int kmInitDevice(int);
int nlSetBackColor(int, int, int);
int nlSetFatalErrorMode(int);
int nlSysInitStripContextBG(int);
int nlSysInitStripContextVtx(int);
int nlkmBSGclr(void);
int FUN_0c060200(void);

int FUN_0c060200(void)
{
    nlkmBSGclr();
    kmInitDevice(0x1);
    FUN_0c08471c(0x1, 0x0, 0x0, 0x0);
    kmCreateFrameBufferSurface(0xC2A95B4, 0x0, 0x0, 0x0, 0x0);
    kmCreateFrameBufferSurface(0xC2A95DC, 0x0, 0x0, 0x0, 0x0);
    nlSysInitStripContextBG(0xC2A9BE0);
    kmActivateFrameBuffer(0xC2A95B4, 0xC2A95DC, 0x0, 0x1);
    kmCreateVertexBuffer(0xC2A9BC0, 0x40000, 0x8000, 0x40000, 0x8000);
    nlSysInitStripContextVtx(0xC2AD220);
    (((struct o0_uint *)0xC2AD820)->v) = 0xC2AD220;
    (((struct o4_uint *)0xC2AD820)->v) = 0x0;
    nlSetBackColor(0xFF000000, 0xFF000000, 0xFF00000);
    (((struct o4_uint *)0xC2AD9D8)->v) = 0xFFFFFFFF;
    (((struct oC_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o1C_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o0_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o30_float *)0xC2AD9D8)->v) = 0.0f;
    (((struct o34_float *)0xC2AD9D8)->v) = 0.0f;
    (((struct o38_float *)0xC2AD9D8)->v) = 0.0f;
    (((struct o3C_float *)0xC2AD9D8)->v) = 0.0f;
    FUN_0c08007a((*(float *)0xC060390));
    return nlSetFatalErrorMode(0x0);
}
