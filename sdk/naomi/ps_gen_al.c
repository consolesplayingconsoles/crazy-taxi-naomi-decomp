/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_al): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o204_int { char p[0x204]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o2690_int { char p[0x2690]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2DC_int { char p[0x2DC]; int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o2EC_int { char p[0x2EC]; int v; };
struct o2F0_int { char p[0x2F0]; int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o50_float { char p[0x50]; float v; };
struct o50_short { char p[0x50]; short v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o71BA_uchar { char p[0x71BA]; unsigned char v; };
struct o71BC_uchar { char p[0x71BC]; unsigned char v; };
struct o71CC_int { char p[0x71CC]; int v; };
struct o721C_uchar { char p[0x721C]; unsigned char v; };
struct o721E_uchar { char p[0x721E]; unsigned char v; };
struct o7237_uchar { char p[0x7237]; unsigned char v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oEC_ushort { char p[0xEC]; unsigned short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF0_ushort { char p[0xF0]; unsigned short v; };
struct oF2_short { char p[0xF2]; short v; };
struct oF2_ushort { char p[0xF2]; unsigned short v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXERR_Init(void);
int ADXF_Init(void);
int ADXSJD_ExecHndl(int);
int ADXSJD_Init(void);
int ADXSTM_Init(void);
int FUN_0c01e4ea(int);
int vmu_menu_spawn_message(int);
int FUN_0c01f9a0(void);
int vmu_menu_update_objs(int, int, int, int);
int vmu_menu_poll_confirm_cancel(int);
int FUN_0c02cc18(float);
int mdl_setup_part_matrices(int);
int draw_object_classes(void);
int draw_fighter(int);
int ui_fade_reset(void);
int fx_spawn_03b86c(int);
int fx_spawn_spark_rings(int, int, float, float);
int fx_spawn_with_params(int, float, float, float, float);
int FUN_0c0555c4(void);
int fx_spawn_058460(void);
int obj_release(int);
int obj_create(int, int, int);
int res_load_pl_effect(int, int);
int res_load_pl_models(int);
int sys_vsync_handler_remove(int, int, int);
int math_vec3_sub(int, int, int);
int FUN_0c06231c(int, int, int);
int res_load_pl_motion_data(int, int);
int FUN_0c062cf4(int, int);
int FUN_0c0638a0(int);
int FUN_0c0638fe(int);
int FUN_0c063a12(int);
int FUN_0c063b38(int);
int FUN_0c063bb8(int);
int pl_wait_anim_end(int);
int pl_falcon_attack_kind68_phase0(int);
int pl_ryoma_mode01_03_enter_v0(int);
int pl_timer_disable(int);
int pl_start_motion(int, int, int);
int pl_step_motion(int);
int math_angle3_delta(int, int, int);
int pl_get_held_item_class(int, int, int);
int pl_apply_velocity(int);
int pl_apply_acceleration(int);
int pl_apply_motion_translation(int);
int pl_landed(int);
int pl_start_fall_motion(int);
int snd_play_se(int);
int bgm_stop_streams(void);
int bgm_play_game_over(void);
int snd_play_side_se(int, int);
int snd_play_stage_obj_se(int, int, int);
int snd_play_se_indexed(int);
int fx_spawn_debris_sprites(int, int);
int FUN_0c0d54ac(void);
int cam_force_mode(int, int, int);
int cam_step_keyframe_script(int, int);
int FUN_0c0df100(void);
float math_signed_sqrt(float);
int nlGetMatrix(int);
int nlUnitMatrix(void);
float FUN_0c0e2340(int);
int nl_sprite_texture_bind(int, int, int);
int nl_sprite_texture_release(int, int, int);
int syRtcFinish(void);
int FUN_0c0e67a2(int, int, int);
int FUN_0c0e6bc4(int, int, int);
int FUN_0c0e6c78(int, int, int);
int _divls(void);
int _modls(int);
int _quick_odd_mvn(int);
int FUN_0c0eb6f4(void);
int FUN_0c0eedf0(int, int);
int FUN_0c0eee64(int, int, int, int, float, float, float, float, float, float, float, float);
int gdFsReopenHn(int, int, int, int);
int gdFsRead(int, int, int);
int FUN_0c0f1c72(int);
int gdFsFinish(void);
int FUN_0c0f2664(void);
int FUN_0c0f283e(void);
int syCfgExit(void);
int sys_exit_to_bios(void);
int ADXT_Finish(void);
int FUN_0c0f4938(int, int);
int ADXT_StartFname(int);
int ADXT_SetOutVol(int, int);
int FUN_0c0f5428(int, int);
int ADXF_Close(int);
int kmSetFogTableColor(int, ...);
int FUN_0c0fcfa0(int);
int FUN_0c0fcff0(int);
int FUN_0c0fd04e(int);
int FUN_0c0fd0dc(int);
int gdFsToUpper(int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdDevGetVibrationInfo(int, int);
int kdSetHandler(int, int);
int FUN_0c1048e6(int, int, int, int);
int FUN_0c1059ac(int, int, int);
int FUN_0c105b10(void);
int FUN_0c106636(int);
int FUN_0c1066a6(int, int);
int FUN_0c1068b6(int, int, int);
int FUN_0c1070a0(int);
int FUN_0c1070b8(int);
int FUN_0c1070ce(void);
int FUN_0c107cec(int, int, int, int, int, int, int);
int FUN_0c1084a8(void);
int FUN_0c108768(void);
int FUN_0c1099e0(int a4, int a5, int a6, int a7);
int FUN_0c109fae(int, int, int, int, int, int);
int FUN_0c10ac40(int, int);
int FUN_0c10acec(int, int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_bwrite_ns(int, ...);
int FUN_0c114ab8(int, int);
int FUN_0c114aec(void);
int FUN_0c115416(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
extern int _builtin_tas(char *);
int adxf_CreateAdxFs(void);
int adxf_ExecOne(int);
int memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int);
int thunk_FUN_0c0f2f7e(void);
int ADXRNA_Init(void);
int fx_spawn_0581b4(void);
float ai_dist_to_opponent(int a4);
int pl_state_fall_init(int a4);
int FUN_0c0a3cd6(int a4);
int FUN_0c0b36bc(int a4);
int ADXF_ExecServer(void);
int FUN_0c107df0(void);
int FUN_0c109c8e(void);
int fmMngWrite(int a4, int a5);
int vmsio_isready(int a4);
int fx_spawn_04b1f0(int a4);
int FUN_0c0593e0(int a4);
int res_player_load(int a4);
int math_angle3_delta_scaled(int a4, int a5, int a6, float f4);
int pl_try_start_basic_attack(int a4, int a5, int a6);
int gfx_set_display_mode(int a4, int a5, int a6, int a7);
int FUN_0c0e6278(int a4);
int FUN_0c0e62c4(int a4);
int FUN_0c0f2292(int a4);
int gdFsReadWG(int a4, int a5, int a6);
int FUN_0c0f4968(int a4);
int ADXT_Init(void);
int FUN_0c0fcf46(int a4);
int search_exec_file(int a4, int a5);
int FUN_0c108290(int a4, int a5, int a6, int a7);
int FUN_0c10a8a0(int a4, int a5);
int FUN_0c109584(int a4, int a5);
int FUN_0c115464(int a4, int a5, int a6, int a7);
int FUN_0c11556a(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_0c01f350(int a4, int a5, int a6, int a7);
int FUN_0c01f0a8(int a4, int a5, int a6, int a7);
int sys_shutdown_all(int a4, int a5, int a6);
int pl_ryoma_mode01_03_enter(int a4, int a5, int a6, int a7);
int pl_gunrock_mode04_enter(int a4);
int pl_garuda_mode04_enter(int a4);
int pl_valgas_mode04_enter(int a4);
int ai_reset_slot(int a4);
int FUN_0c09c782(int a4);
void bgm_start_file(int a4, int a5);
int menu_ui_spawn_02(void);
int menu_ui_spawn_01(void);
int menu_ui_spawn_03(void);
int menu_ui_spawn_04(void);
int menu_ui_spawn_05(void);
int menu_ui_spawn_06(void);
int menu_ui_spawn_07(void);
int menu_ui_spawn_12(void);
int menu_ui_spawn_15(void);
int menu_ui_spawn_17(void);
int menu_ui_spawn_20(void);
int menu_ui_spawn_22(void);
int menu_ui_spawn_24(void);
int menu_ui_spawn_37(void);
int menu_ui_spawn_18(void);
int item_director_phase3(int a4, int a5);
int dbgmotion_set_start_positions(int a4);
int game_play_start_game_over(void);
float FUN_0c0e22e0(int a4, int a5, float f4);
int syRtcMakeDayOfWeek(int a4, int a5);
int snd_send_command(int a4);
void FUN_0c0e6620(int a4);
void FUN_0c0f2f24(void);
int FUN_0c0f42ec(int a4, int a5);
int FUN_0c101b1c(int a4);
int FUN_0c1070d2(void);
int FUN_0c109cce(void);
int FUN_0c110320(int a4);
int fmMngRead(int a4, int a5);
int FUN_0c114f90(int a4, int a5, int a6);
int FUN_0c1150cc(int a4, int a5, int a6, int a7);
int pad_get_start_mask(void);
int FUN_0c01e5cc(void);
int FUN_0c01efd0(int a4, int a5, int a6, int a7);
int FUN_0c01f164(int a4, int a5, int a6, int a7);
int vmu_menu_step_notice_wait_ok(int a4, int a5, int a6, int a7);
int conv_s16x5_to_f32(int a4, int a5);
int FUN_0c02c38a(int a4);
int FUN_0c054114(void);
int FUN_0c05e564(int a4);
int pl_mode04_update(int a4);
int pl_falcon_attack_kind68(int a4, int a5, int a6, int a7);
int pl_jack_mode04_phase2(int a4);
int FUN_0c098c48(int a4);
int FUN_0c0ace1c(int a4, int a5);
int FUN_0c0cf8de(int a4, int a5);
int FUN_0c0d3366(void);
int FUN_0c0d6212(int a4, int a5);
int FUN_0c0d7a0a(void);
int cam_mode_03(int a4);
int cam_mode_25(int a4);
int nlInitMatrixStack(int a4, int a5, int a6);
int gfx_set_fog_color(int a4);
int nl_sprite_set_register(int a4, int a5);
int nl_sprite_set_release(int a4, int a5);
int snd_driver_memmove_start(int a4, int a5, int a6);
int FUN_0c0e50ec(int a4, int a5, int a6);
int FUN_0c0e67f4(int a4, int a5);
int FUN_0c0ef158(float f4, float f5);
int FUN_0c0f53ae(void);
int ADXF_Open(int a4);
int FUN_0c0fde38(int a4, int a5, int a6, int a7);
int FUN_0c0fe8c0(int a4, int a5, int a6, int a7);
int gdFsStrcmpi(int a4, int a5);
int vmsfs_isready(void);
int ADXSJD_ExecServer(void);
int FUN_0c1123f2(int a4);
int mpdrv_set_bwrite(Stk4 s);
int obj_child_color_a_step(int a4);
int obj_child_color_b_step(int a4);
int FUN_0c01e594(void);
int FUN_0c02760a(int a4, int a5);
int FUN_0c03027e(int a4);
int draw_world(float f4);
int FUN_0c03b9f0(int a4, int a5);
int obj_release_class(int a4);
float math_vec3_length(int a4);
int pl_state26_phase0(int a4);
int FUN_0c09fdf6(int a4);
int FUN_0c0c339a(int a4, float f4);
int fx31_pick_mode1_from_owner(int a4);
int testmode_check_exit_combo(void);
int FUN_0c0d7a44(int a4);
int cam_request_mode_with_args(int a4, int a5, int a6, int a7);
int math_floor_float(int a4, int a5, int a6, int a7, float f4);
int math_round_away_float(int a4, int a5, int a6, int a7, float f4);
void FUN_0c0e34d0(int a4);
int gdFsClose(int a4);
int FUN_0c0fca52(int a4, int a5);
int FUN_0c011a70(void);



int FUN_0c0e6278(int a4)
{
    int stk[1];
    register int t0;
    register int t4;

    *(unsigned short *)(((((int)stk + 0) + 0x2) + 0x0)) = a4;
    t0 = *(signed char *)(((int)stk + 2));
    if ((*(short *)((0x0C2BE0F8 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)))) != 1) {
        return 0x0;
    }
    t4 = *(signed char *)(((int)stk + 2));
    return (*(int *)((0x0C2BE104 + (unsigned char)((((t4 << 1) + t4) << 2) << 1))));
}


int FUN_0c0e62c4(int a4)
{
    int stk[1];
    register int t0;
    register int t4;

    *(unsigned short *)(((((int)stk + 0) + 0x2) + 0x0)) = a4;
    t0 = *(signed char *)(((int)stk + 2));
    if ((*(short *)((0x0C2BE0F8 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)))) != 1) {
        return 0x0;
    }
    t4 = *(signed char *)(((int)stk + 2));
    return (*(short *)((0x0C2BE0FA + (unsigned char)((((t4 << 1) + t4) << 2) << 1))));
}


int snd_send_command(int a4)
{
    register int t2;

    if ((*(int *)(((*(int *)0x0C2BE0C8) + 0x0))) != 0) {
        return 0xFFFFFFFF;
    }
    t2 = *(int *)0x0C2BE0C8;
    *(unsigned int *)0x0C2BE0C8 = (t2 + 0x4);
    *(unsigned int *)((((t2 + 0x4) - 4) + 0x0)) = a4;
    if ((*(int *)0x0C2BE0C8) == 0xA0800500) {
        *(unsigned int *)0x0C2BE0C8 = 0xA0800400;
    }
    return 0x0;
}


void FUN_0c0e6620(int a4)
{
    int stk[4];
    register int t1;
    register int t3;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 4)) = 0x0C159541;
    t1 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 8)) = t1;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) >= (int)0x40) {
            break;
        }
        t3 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t3 + 0x1);
        t1 = (*(int *)(((int)stk + 4)));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((int)stk + 4)) = t1;
        t1 = (t1 - 1);
        *(unsigned char *)((((t3 + 0x1) - 1) + 0x0)) = (*(signed char *)((t1 + 0x0)));
        t1 = (*(int *)(((int)stk + 0)));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = t1;
    }
}


int snd_driver_memmove_start(int a4, int a5, int a6)
{
    register int t0;

    (((struct o0_uint *)0xA0800090)->v) = (a4 + 0x5F800000);
    (((struct o4_uint *)0xA0800090)->v) = (0x5F800000 + a5);
    (((struct o8_uint *)0xA0800090)->v) = a6;
    for (;;) {
        t0 = snd_send_command(0x2000A0);
        if (t0 != -1) {
            break;
        }
    }
    return 0x0;
}


int FUN_0c0e67f4(int a4, int a5)
{
    int stk[4];
    register int t2;
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned short *)(((((int)stk + 0) + 0xA) + 0x0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 12))) + 0x30);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) >= (int)0x4) {
            break;
        }
        t1 = (*(short *)(((int)stk + 10)));
        t2 = t1;
        *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = t2;
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
        t2 = (*(int *)(((int)stk + 0)));
        t2 = (t2 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = t2;
    }
    return t1;
}
