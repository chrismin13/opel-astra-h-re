// pm_task_init @ ram:000a348a  (486 bytes)

/* Alarms; after a restart by diagnosis the old application mode is taken over */

void pm_task_init(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = os_current_task();
  alarm_register(0x19,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x90,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x94,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x9a,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x91,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x93,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0x92,0,uVar1);
  pm_state = 2;
  DAT_ram_010c1eb8 = 2;
  DAT_ram_010c1ec0 = 0;
  pm_app_mode = 0;
  DAT_ram_010c1ec4 = 0;
  pm_system_power_mode = 0;
  pm_hmi_sessions = 0;
  DAT_ram_010c1ed0 = 0;
  pm_ready = 0;
  DAT_ram_010c1ed1 = 0;
  DAT_ram_010c1ed2 = 0;
  DAT_ram_010c1ece = 1;
  pm_main_done = 0;
  pm_forced_off = 0;
  DAT_ram_010c1edb = 0;
  DAT_ram_010c1edd = 0;
  DAT_ram_010c1ede = 0;
  uVar2 = 0;
  do {
    (&DAT_ram_010c1f04)[uVar2] = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xf);
  uVar1 = os_current_task();
  alarm_set(0x94,1000,uVar1);
  alarm_set(0x91,DAT_ram_010c1eca,0x10);
  alarm_set(0x93,100,0x10);
  DAT_ram_010c1eb0 = log_get_module(9);
  g_output_bits = g_output_bits & 0x7f;
  pm_ls_inhibit_over = 0;
  if (DAT_ram_03ffa05d != '\0') {
    DAT_ram_010c1ed2 = 1;
    pm_set_app_mode(DAT_ram_03ffa058);
    DAT_ram_010d41f8 = DAT_ram_010d41f8 & 0xf9 | (DAT_ram_03ffa05c & 3) << 1;
    cs_call_subscribers(0x8a,0,0);
    pm_apply_app_mode();
    DAT_ram_01082943 = 3;
    g_output_bits = g_output_bits | 8;
  }
  return;
}


/* ---- disassembly ----
ram:000a348a  add -0x4,sp
ram:000a348c  st.w lp,0x0[sp]
ram:000a3490  jarl 0x00008a92,lp
ram:000a3494  mov r10,r8
ram:000a3496  movea 0x19,r0,r6
ram:000a349a  mov 0x0,r7
ram:000a349c  jarl 0x00039632,lp
ram:000a34a0  jarl 0x00008a92,lp
ram:000a34a4  mov r10,r8
ram:000a34a6  movea 0x90,r0,r6
ram:000a34aa  mov 0x0,r7
ram:000a34ac  jarl 0x00039632,lp
ram:000a34b0  jarl 0x00008a92,lp
ram:000a34b4  mov r10,r8
ram:000a34b6  movea 0x94,r0,r6
ram:000a34ba  mov 0x0,r7
ram:000a34bc  jarl 0x00039632,lp
ram:000a34c0  jarl 0x00008a92,lp
ram:000a34c4  mov r10,r8
ram:000a34c6  movea 0x9a,r0,r6
ram:000a34ca  mov 0x0,r7
ram:000a34cc  jarl 0x00039632,lp
ram:000a34d0  jarl 0x00008a92,lp
ram:000a34d4  mov r10,r8
ram:000a34d6  movea 0x91,r0,r6
ram:000a34da  mov 0x0,r7
ram:000a34dc  jarl 0x00039632,lp
ram:000a34e0  jarl 0x00008a92,lp
ram:000a34e4  mov r10,r8
ram:000a34e6  movea 0x93,r0,r6
ram:000a34ea  mov 0x0,r7
ram:000a34ec  jarl 0x00039632,lp
ram:000a34f0  jarl 0x00008a92,lp
ram:000a34f4  mov r10,r8
ram:000a34f6  movea 0x92,r0,r6
ram:000a34fa  mov 0x0,r7
ram:000a34fc  jarl 0x00039632,lp
ram:000a3500  mov 0x2,r17
ram:000a3502  movhi 0x10c,r0,r1
ram:000a3506  st.w r17,0x1eb4[r1]
ram:000a350a  mov 0x2,r16
ram:000a350c  movhi 0x10c,r0,r1
ram:000a3510  st.w r16,0x1eb8[r1]
ram:000a3514  movhi 0x10c,r0,r1
ram:000a3518  st.w r0,0x1ec0[r1]
ram:000a351c  movhi 0x10c,r0,r1
ram:000a3520  st.w r0,0x1ebc[r1]
ram:000a3524  movhi 0x10c,r0,r1
ram:000a3528  st.w r0,0x1ec4[r1]
ram:000a352c  movhi 0x10c,r0,r1
ram:000a3530  st.b r0,0x1ecf[r1]
ram:000a3534  movhi 0x10c,r0,r1
ram:000a3538  st.h r0,0x1ec8[r1]
ram:000a353c  movhi 0x10c,r0,r1
ram:000a3540  st.b r0,0x1ed0[r1]
ram:000a3544  movhi 0x10c,r0,r1
ram:000a3548  st.b r0,0x1ed3[r1]
ram:000a354c  movhi 0x10c,r0,r1
ram:000a3550  st.b r0,0x1ed1[r1]
ram:000a3554  movhi 0x10c,r0,r1
ram:000a3558  st.b r0,0x1ed2[r1]
ram:000a355c  mov 0x1,r15
ram:000a355e  movhi 0x10c,r0,r1
ram:000a3562  st.b r15,0x1ece[r1]
ram:000a3566  movhi 0x10c,r0,r1
ram:000a356a  st.b r0,0x1ed4[r1]
ram:000a356e  movhi 0x10c,r0,r1
ram:000a3572  st.b r0,0x1ed6[r1]
ram:000a3576  movhi 0x10c,r0,r1
ram:000a357a  st.b r0,0x1edb[r1]
ram:000a357e  movhi 0x10c,r0,r1
ram:000a3582  st.b r0,0x1edd[r1]
ram:000a3586  movhi 0x10c,r0,r1
ram:000a358a  st.b r0,0x1ede[r1]
ram:000a358e  mov 0x0,r10
ram:000a3590  LAB_ram_000a3590: mov 0x10c1f04,r13
ram:000a3596  mov r10,r14
ram:000a3598  add r13,r14
ram:000a359a  st.b r0,0x0[r14]
ram:000a359e  add 0x1,r10
ram:000a35a0  zxb r10
ram:000a35a2  mov r10,r12
ram:000a35a4  cmp 0xf,r12
ram:000a35a6  bc 0x000a3590
ram:000a35a8  jarl 0x00008a92,lp
ram:000a35ac  mov r10,r8
ram:000a35ae  movea 0x94,r0,r6
ram:000a35b2  movea 0x3e8,r0,r7
ram:000a35b6  jarl 0x0003a01e,lp
ram:000a35ba  movhi 0x10c,r0,r11
ram:000a35be  ld.hu 0x1eca[r11],r11
ram:000a35c2  mov r11,r7
ram:000a35c4  movea 0x91,r0,r6
ram:000a35c8  movea 0x10,r0,r8
ram:000a35cc  jarl 0x0003a01e,lp
ram:000a35d0  movea 0x93,r0,r6
ram:000a35d4  movea 0x64,r0,r7
ram:000a35d8  movea 0x10,r0,r8
ram:000a35dc  jarl 0x0003a01e,lp
ram:000a35e0  mov 0x9,r6
ram:000a35e2  jarl 0x0002e12e,lp
ram:000a35e6  movhi 0x10c,r0,r1
ram:000a35ea  st.w r10,0x1eb0[r1]
ram:000a35ee  movhi 0x10d,r0,r1
ram:000a35f2  clr1 0x7,0x4080[r1]
ram:000a35f6  movhi 0x10c,r0,r1
ram:000a35fa  st.b r0,0x1edf[r1]
ram:000a35fe  movhi 0x400,r0,r10
ram:000a3602  ld.bu -0x5fa3[r10],r10
ram:000a3606  cmp r0,r10
ram:000a3608  be 0x000a3668
ram:000a360a  mov 0x1,r17
ram:000a360c  movhi 0x10c,r0,r1
ram:000a3610  st.b r17,0x1ed2[r1]
ram:000a3614  movhi 0x400,r0,r6
ram:000a3618  ld.w -0x5fa8[r6],r6
ram:000a361c  jarl 0x000a38fc,lp
ram:000a3620  movhi 0x400,r0,r16
ram:000a3624  ld.bu -0x5fa4[r16],r16
ram:000a3628  movhi 0x10d,r0,r15
ram:000a362c  ld.b 0x41f8[r15],r15
ram:000a3630  movea 0xf9,r0,r18
ram:000a3634  and r18,r15
ram:000a3636  andi 0x3,r16,r14
ram:000a363a  shl 0x1,r14
ram:000a363c  or r14,r15
ram:000a363e  movhi 0x10d,r0,r1
ram:000a3642  st.b r15,0x41f8[r1]
ram:000a3646  movea 0x8a,r0,r6
ram:000a364a  mov 0x0,r7
ram:000a364c  mov 0x0,r8
ram:000a364e  jarl 0x00039a90,lp
ram:000a3652  jarl 0x000a3cdc,lp
ram:000a3656  mov 0x3,r13
ram:000a3658  movhi 0x108,r0,r1
ram:000a365c  st.b r13,0x2943[r1]
ram:000a3660  movhi 0x10d,r0,r1
ram:000a3664  set1 0x3,0x4080[r1]
ram:000a3668  LAB_ram_000a3668: ld.w 0x0[sp],lp
ram:000a366c  add 0x4,sp
ram:000a366e  jmp [lp]
*/
