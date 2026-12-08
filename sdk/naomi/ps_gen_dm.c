/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_dm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int set_vmstime(int, int);
int write_fat(int);
int close_file_handle(int);
int FUN_0c0fac00(int);
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o105_uchar { char p[0x105]; unsigned char v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2DC_int { char p[0x2DC]; int v; };
struct o2DC_uint { char p[0x2DC]; unsigned int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_short { char p[0x40]; short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_float { char p[0x44]; float v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o46_short { char p[0x46]; short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_float { char p[0x50]; float v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_ushort { char p[0x54]; unsigned short v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o719E_short { char p[0x719E]; short v; };
struct o71A8_uchar { char p[0x71A8]; unsigned char v; };
struct o71A9_uchar { char p[0x71A9]; unsigned char v; };
struct o71CC_int { char p[0x71CC]; int v; };
struct o71CC_uint { char p[0x71CC]; unsigned int v; };
struct o7221_uchar { char p[0x7221]; unsigned char v; };
struct o7236_uchar { char p[0x7236]; unsigned char v; };
struct o7248_int { char p[0x7248]; int v; };
struct o7248_uint { char p[0x7248]; unsigned int v; };
struct o72B1_uchar { char p[0x72B1]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oEC_short { char p[0xEC]; short v; };
struct oEC_ushort { char p[0xEC]; unsigned short v; };
struct oEE_short { char p[0xEE]; short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF0_short { char p[0xF0]; short v; };
struct oF0_ushort { char p[0xF0]; unsigned short v; };
int ADXERR_CallErrFunc(int, int, int, int, int);
int math_dir_xz_normalized(int, float, float, float, float);
float math_interval_overlap(float, float, float, float);
int FUN_0c0496f0(int, int, int, int, int, int, int, int, int);
int ai_clear_op_state(void);
int ai_calc_goal_angle(int, float);
int ai_calc_dist_to_goal_obj(int);
int ai_angle_to_pad_dir(int);
int obj_create(int, int, int);
int obj_part_set_model(int, int, int);
int FUN_0c063468(int);
int FUN_0c0634b4(int);
int pl_state26_phase0(int);
int pl_state26_phase1(int);
int pl_state26_phase2(int, int, int, int);
int pl_start_motion(int, int, int);
int pl_step_motion(int);
int pl_get_held_item_class(int, int, int);
int FUN_0c09c782(int);
int pl_apply_velocity(int);
int pl_apply_acceleration(int);
int pl_apply_motion_translation(int);
int pl_angle_to_opponent(int);
int pl_turn_to_opponent(int, int);
int pl_stick_dir_angle(int);
int pl_try_start_basic_attack(int);
int pl_button_jump_pressed(int);
int pl_landed(int);
int FUN_0c0a02d4(int, float);
int pl_end_action_choose_state(int);
int pl_change_state(int, int, int, int);
int snd_play_char_voice(int, int);
int obj_set_mode_owner(int, int, int);
int dbg_print_at(int, float, float);
float math_signed_sqrt(float);
float nlCos(int);
int math_rand_next(void);
float math_rand_float(void);
float nlSin(int);
int dbg_set_text_color(int);
int snd_driver_memmove_start(int, int, int);
int snd_driver_memmove_busy(void);
int snd_send_command(int);
int _divls(void);
extern int _modls();
int _modlu(void);
int _quick_odd_mvn(void);
int FUN_0c0f1766(int);
int FUN_0c0f1c44(int);
int gfx_set_frame_buffer_size(int, int, int);
int FUN_0c0fa42e(int, int, int, int, int);
int FUN_0c0fa540(int, int, int, int, int, int);
int FUN_0c0fa8c0(int);
int FUN_0c0fb0da(int, int);
int FUN_0c0fb0fc(int, int);
int FUN_0c104742(int);
int FUN_0c104962(int, int, int);
int FUN_0c109440(int, int, int);
int kmi_set_system_config(int, ...);
int SJ_SplitChunk(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buCalcCRC(int, int, int, int);
int buIsFormat(int);
int check_isopen(void);
int direntry(int, int);
int direntry_dirty(int, int);
int gdFsReqRd32(int, int, int);
int get_fat(int, int);
int open_file_handle(void);
int search_exec_file(int, int);
int search_free_dir(int);
int thunk_math_mat_get_translate(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int pl_state26_update(int a4);
int pl_mode15_cls02_f1(int a4);
int ai_op1(int a4, float f4);
int fx_spawn_03b86c(int a4);
int FUN_0c0f9a20(int a4, int a5);
int vmsfs_fclose(int a4, int a5, int a6, int a7);
int pl_ryoma_attack_kind68_phase1(int a4);
int warning_screen_draw(void);
int FUN_0c0e572c(void);
int FUN_0c0f3d20(int a4, int a5);
void FUN_0c0ff640(int a4, int a5);
int FUN_0c024fe4(int a4, int a5, int a6);
void FUN_0c08ebde(int a4);
int vmsfs_xcreate(int a4, int a5, int a6, int a7);
int stage_gimmick_09_update(int a4);
int FUN_0c1066f0(int a4, int a5, int a6, int a7);
int FUN_0c09e910(int a4, int a5, int a6, int a7);



int FUN_0c0e572c(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o0_int *)0x0C2BE0E0)->v);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                if (t0 != 3) {
                    if (t0 != 4) {
                        if (t0 != 5) {
                            return t0;
                        }
                        if (((((struct o4_int *)0xA08000B0)->v)) != 0) {
                            return 0x1;
                        }
                        (((struct o0_uint *)0xA08000B0)->v) = 0x0;
                        (((struct o0_uint *)0x0C2BE0E0)->v) = 0x0;
                        return 0x0;
                    }
                } else {
                    t0 = snd_driver_memmove_busy();
                    if (t0 != 0) {
                        return 0x1;
                    }
                    (((struct o0_uint *)0x0C2BE0E0)->v) = 0x4;
                }
                t0 = 0x0;
                for (;;) {
                    if ((int)t0 >= (int)((((struct o4_int *)0x0C2BE0E0)->v))) {
                        return 0x1;
                    }
                    t1 = (((struct o14_int *)0x0C2BE0E0)->v);
                    (((struct o14_uint *)0x0C2BE0E0)->v) = (t1 + 0x4);
                    t2 = (((struct o10_int *)0x0C2BE0E0)->v);
                    (((struct o10_uint *)0x0C2BE0E0)->v) = (t2 + 0x4);
                    *(unsigned int *)((((t1 + 0x4) - 4) + 0x0)) = (*(int *)((((t2 + 0x4) - 4) + 0x0)));
                    t1 = (((struct o8_int *)0x0C2BE0E0)->v);
                    (((struct o8_uint *)0x0C2BE0E0)->v) = (t1 - 4);
                    if ((t1 - 4) == 0) {
                        break;
                    }
                    t0 = (t0 + 0x1);
                }
                (((struct o0_uint *)0xA08000B0)->v) = 0x1;
                (((struct o0_uint *)0x0C2BE0E0)->v) = 0x5;
                return 0x1;
            }
            if (((((struct o4_int *)0xA08000B0)->v)) == 0) {
                return 0x1;
            }
            if (((((struct oC_int *)0x0C2BE0E0)->v)) != 0) {
                snd_driver_memmove_start(((((struct o14_int *)0x0C2BE0E0)->v)), (((((struct o14_int *)0x0C2BE0E0)->v)) + ((((struct o8_int *)0x0C2BE0E0)->v))), ((((struct oC_int *)0x0C2BE0E0)->v)));
            }
            (((struct o0_uint *)0x0C2BE0E0)->v) = 0x3;
            return 0x1;
        }
        for (;;) {
            t0 = snd_send_command(0x18A0);
            if (t0 != -1) {
                break;
            }
        }
        (((struct o0_uint *)0x0C2BE0E0)->v) = 0x2;
        return 0x1;
    }
    return 0xFFFFFFFF;
}
