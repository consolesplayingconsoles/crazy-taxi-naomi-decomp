/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_dp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o101_uchar { char p[0x101]; unsigned char v; };
struct o102_uchar { char p[0x102]; unsigned char v; };
struct o105_uchar { char p[0x105]; unsigned char v; };
struct o106_uchar { char p[0x106]; unsigned char v; };
struct o107_uchar { char p[0x107]; unsigned char v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o274_float { char p[0x274]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o2E8_int { char p[0x2E8]; int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o308_uchar { char p[0x308]; unsigned char v; };
struct o30D_uchar { char p[0x30D]; unsigned char v; };
struct o316_uchar { char p[0x316]; unsigned char v; };
struct o317_uchar { char p[0x317]; unsigned char v; };
struct o318_uchar { char p[0x318]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o729C_float { char p[0x729C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct oA_short { char p[0xA]; short v; };
struct oA_ushort { char p[0xA]; unsigned short v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oEC_short { char p[0xEC]; short v; };
struct oEC_ushort { char p[0xEC]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
int ADXB_GetDecDtLen(int);
int ADXB_GetDecNumSmpl(int);
int ADXB_GetTotalNumSmpl(int);
int ADXB_Reset(int);
int ADXPD_GetStat(int);
int FUN_0c0158e4(void);
int fx_spawn_041820(int);
int fx_spawn_0488b8(int, int, int, int);
int fx_spawn_hit_effect(int, int, int, int);
int FUN_0c0555dc(void);
int FUN_0c05566a(void);
int obj_create(int, int, int);
int obj_destroy(int);
int obj_part_set_model(int, int, int);
int pl_ryoma_attack_kind68_phase1(int);
int pl_ryoma_attack_kind68_phase2(int);
int pl_ryoma_wait_anim_end_b(int);
int pl_wangtang_mode07_phase1(int);
int pl_wangtang_mode07_phase2(int);
int pl_state36_phase0(int);
int pl_state36_phase1(int);
int pl_is_airborne(int);
int pl_try_start_move(int);
int pl_button_jump_pressed(int);
extern int FUN_0c09ff0c();
int obj_set_record_char(int, int);
int pl_check_dual_button_input(int);
int pl_change_state(int, int, int, int);
int snd_play_stage_obj_se(int, int, int);
int FUN_0c0a43b8(int);
int fx_spawn_burst_sprites(int, int, int, int, int);
int stage_spawn_type01(int);
int stage_spawn_type02(int);
int FUN_0c0d5292(void);
float nlCos(int);
int math_rand_next(void);
float math_rand_float(void);
float nlSin(int);
int _modlu(void);
int _quick_evn_mvn(void);
int _quick_odd_mvn(int);
int FUN_0c0fcbc0(int, int, int, int);
int FUN_0c1094a0(int, int);
int FUN_0c109584(int, int);
int FUN_0c109800(int);
int FUN_0c10e146(int);
int FUN_0c1126ba(int, int);
int FUN_0c1128ee(int, int, int);
int FUN_0c114342(int);
int FUN_0c115270(int, int);
int SJ_SplitChunk(int, int, int, int);
int memset(int, int, int);
int mpdrv_clear_deviceinfo(int);
int thunk_math_mat_get_translate(int, int);
int fx_spawn_31(int a4);
int fx_spawn_0492a4(int a4);
int pl_state36_update(int a4, int a5, int a6, int a7);
int fx_spawn_033670(int a4);
int fx_spawn_034884(int a4);
int fx_tick_0387ec(int a4);
int stage_gimmick_27_update(int a4);
int fx_spawn_state11_aura(int a4);
int FUN_0c0c9834(int a4, int a5);
int FUN_0c05bcde(int a4, int a5, int a6, int a7);
int FUN_0c106120(int a4, int a5, int a6, int a7);
int pl_ryoma_attack_kind68(int a4, int a5, int a6, int a7);
int FUN_0c1127bc(int a4, int a5, int a6, int a7, int a8);
int FUN_0c0fc4b2(int a4, int a5, int a6, int a7, int a8);
int FUN_0c0fa540(int a4, int a5, int a6, int a7, int a8, int a9);
int pl_wangtang_mode07_update(int a4, int a5, int a6, int a7);
int obj_can_interact(int a4, int a5, int a6, int a7);
int ADXB_ExecOneWav4(int a4, int a5, int a6, int a7);
int FUN_0c0a4604(void);



int FUN_0c0fa540(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t4;
    register int t17;
    register int t19;
    register int t46;
    register int t47;
    int t48;
    register int t49;
    register int t50;
    register int t30;
    register int t33;
    register int t36;
    register int t39;
    register int t42;
    register int t57;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0xC15AA60)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = ((((struct o4_int *)0xC15AA60)->v));
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0xC15AA60)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = ((((struct oC_int *)0xC15AA60)->v));
    t4 = *(int *)0x0C1FF138;
    t33 = 0x0;
    if (a5 != 0) {
        t33 = 0x1;
    }
    t39 = 0x0;
    if (a7 != 0) {
        t39 = 0x1;
    }
    t42 = 0x0;
    if (a8 != 0) {
        t42 = 0x2;
    }
    if (a9 == 1) {
        t30 = 0x0;
        if (a4 != 0) {
            t30 = 0x2;
        }
        t36 = 0x0;
        if (a6 != 0) {
            t36 = 0x2;
        }
    } else {
        t19 = 0x0;
        if (a4 != 0) {
            t19 = 0x3;
        }
        t17 = 0x0;
        if (a6 != 0) {
            t17 = 0x3;
        }
        t30 = t19;
        t36 = t17;
        if ((a4 != 0) && (a6 != 0)) {
            t36 = 0x2;
            if ((unsigned int)a4 < (unsigned int)a6) {
                t19 = 0x2;
                t36 = t17;
            }
            t30 = t19;
        }
    }
    t46 = t39;
    t47 = t33;
    t48 = t42;
    t49 = t30;
    t50 = t36;
    if ((*(int *)0x0C1FF40C) == 1) {
        if ((*(int *)0x0C1FF4E8) == 32) {
            t30 = 0x3;
        }
        if ((*(int *)0x0C1FF4E8) == 33) {
            t33 = 0x2;
        }
        if ((*(int *)0x0C1FF4E8) == 34) {
            t36 = 0x3;
        }
        if ((*(int *)0x0C1FF4E8) == 35) {
            t39 = 0x2;
        }
        if ((*(int *)0x0C1FF4E8) == 36) {
            t42 = 0x3;
        }
        t46 = t39;
        t47 = t33;
        t48 = t42;
        t49 = t30;
        t50 = t36;
    }
    if (((*(int *)0x0C1FF0D8) & 32) != 0) {
        t57 = 0x0;
        if ((t47 != 0) && ((t50 != 0) && (t48 != 0))) {
            t57 = 0x1;
        }
        *(unsigned int *)0x0C1FF52C = t57;
    }
    return ((unsigned char)t4 | ((((((((t49 << 16) << 1) & 0x60000) | ((((t47 << 16) << 2) << 1) & 0x180000)) | ((t50 << 21) & 0x600000)) | ((t46 << 23) & 0x1800000)) | ((((t48 << 16) << 8) << 1) & 0x6000000)) | 0x10000));
}
