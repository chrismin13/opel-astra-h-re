// pm_task_init @ ram:000a433c  (486 bytes)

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
  DAT_ram_010c27e0 = 2;
  DAT_ram_010c27e8 = 0;
  pm_app_mode = 0;
  DAT_ram_010c27ec = 0;
  pm_system_power_mode = 0;
  pm_hmi_sessions = 0;
  DAT_ram_010c27f8 = 0;
  pm_ready = 0;
  DAT_ram_010c27f9 = 0;
  DAT_ram_010c27fa = 0;
  DAT_ram_010c27f6 = 1;
  pm_main_done = 0;
  pm_forced_off = 0;
  DAT_ram_010c2803 = 0;
  DAT_ram_010c2805 = 0;
  DAT_ram_010c2806 = 0;
  uVar2 = 0;
  do {
    (&DAT_ram_010c282c)[uVar2] = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xf);
  uVar1 = os_current_task();
  alarm_set(0x94,1000,uVar1);
  alarm_set(0x91,DAT_ram_010c27f2,0x10);
  alarm_set(0x93,100,0x10);
  DAT_ram_010c27d8 = log_get_module(9);
  g_output_bits = g_output_bits & 0x7f;
  pm_ls_inhibit_over = 0;
  if (DAT_ram_03ffa05d != '\0') {
    DAT_ram_010c27fa = 1;
    pm_set_app_mode(DAT_ram_03ffa058);
    DAT_ram_010d4b20 = DAT_ram_010d4b20 & 0xf9 | (DAT_ram_03ffa05c & 3) << 1;
    cs_call_subscribers(0x8a,0,0);
    pm_apply_app_mode();
    DAT_ram_01082943 = 3;
    g_output_bits = g_output_bits | 8;
  }
  return;
}


/* ---- disassembly ----
ram:000a433c  add -0x4,sp
ram:000a433e  st.w lp,0x0[sp]
ram:000a4342  jarl 0x00008a92,lp
ram:000a4346  mov r10,r8
ram:000a4348  movea 0x19,r0,r6
ram:000a434c  mov 0x0,r7
ram:000a434e  jarl 0x00039650,lp
ram:000a4352  jarl 0x00008a92,lp
ram:000a4356  mov r10,r8
ram:000a4358  movea 0x90,r0,r6
ram:000a435c  mov 0x0,r7
ram:000a435e  jarl 0x00039650,lp
ram:000a4362  jarl 0x00008a92,lp
ram:000a4366  mov r10,r8
ram:000a4368  movea 0x94,r0,r6
ram:000a436c  mov 0x0,r7
ram:000a436e  jarl 0x00039650,lp
ram:000a4372  jarl 0x00008a92,lp
ram:000a4376  mov r10,r8
ram:000a4378  movea 0x9a,r0,r6
ram:000a437c  mov 0x0,r7
ram:000a437e  jarl 0x00039650,lp
ram:000a4382  jarl 0x00008a92,lp
ram:000a4386  mov r10,r8
ram:000a4388  movea 0x91,r0,r6
ram:000a438c  mov 0x0,r7
ram:000a438e  jarl 0x00039650,lp
ram:000a4392  jarl 0x00008a92,lp
ram:000a4396  mov r10,r8
ram:000a4398  movea 0x93,r0,r6
ram:000a439c  mov 0x0,r7
ram:000a439e  jarl 0x00039650,lp
ram:000a43a2  jarl 0x00008a92,lp
ram:000a43a6  mov r10,r8
ram:000a43a8  movea 0x92,r0,r6
ram:000a43ac  mov 0x0,r7
ram:000a43ae  jarl 0x00039650,lp
ram:000a43b2  mov 0x2,r17
ram:000a43b4  movhi 0x10c,r0,r1
ram:000a43b8  st.w r17,0x27dc[r1]
ram:000a43bc  mov 0x2,r16
ram:000a43be  movhi 0x10c,r0,r1
ram:000a43c2  st.w r16,0x27e0[r1]
ram:000a43c6  movhi 0x10c,r0,r1
ram:000a43ca  st.w r0,0x27e8[r1]
ram:000a43ce  movhi 0x10c,r0,r1
ram:000a43d2  st.w r0,0x27e4[r1]
ram:000a43d6  movhi 0x10c,r0,r1
ram:000a43da  st.w r0,0x27ec[r1]
ram:000a43de  movhi 0x10c,r0,r1
ram:000a43e2  st.b r0,0x27f7[r1]
ram:000a43e6  movhi 0x10c,r0,r1
ram:000a43ea  st.h r0,0x27f0[r1]
ram:000a43ee  movhi 0x10c,r0,r1
ram:000a43f2  st.b r0,0x27f8[r1]
ram:000a43f6  movhi 0x10c,r0,r1
ram:000a43fa  st.b r0,0x27fb[r1]
ram:000a43fe  movhi 0x10c,r0,r1
ram:000a4402  st.b r0,0x27f9[r1]
ram:000a4406  movhi 0x10c,r0,r1
ram:000a440a  st.b r0,0x27fa[r1]
ram:000a440e  mov 0x1,r15
ram:000a4410  movhi 0x10c,r0,r1
ram:000a4414  st.b r15,0x27f6[r1]
ram:000a4418  movhi 0x10c,r0,r1
ram:000a441c  st.b r0,0x27fc[r1]
ram:000a4420  movhi 0x10c,r0,r1
ram:000a4424  st.b r0,0x27fe[r1]
ram:000a4428  movhi 0x10c,r0,r1
ram:000a442c  st.b r0,0x2803[r1]
ram:000a4430  movhi 0x10c,r0,r1
ram:000a4434  st.b r0,0x2805[r1]
ram:000a4438  movhi 0x10c,r0,r1
ram:000a443c  st.b r0,0x2806[r1]
ram:000a4440  mov 0x0,r10
ram:000a4442  LAB_ram_000a4442: mov 0x10c282c,r13
ram:000a4448  mov r10,r14
ram:000a444a  add r13,r14
ram:000a444c  st.b r0,0x0[r14]
ram:000a4450  add 0x1,r10
ram:000a4452  zxb r10
ram:000a4454  mov r10,r12
ram:000a4456  cmp 0xf,r12
ram:000a4458  bc 0x000a4442
ram:000a445a  jarl 0x00008a92,lp
ram:000a445e  mov r10,r8
ram:000a4460  movea 0x94,r0,r6
ram:000a4464  movea 0x3e8,r0,r7
ram:000a4468  jarl 0x0003a03c,lp
ram:000a446c  movhi 0x10c,r0,r11
ram:000a4470  ld.hu 0x27f2[r11],r11
ram:000a4474  mov r11,r7
ram:000a4476  movea 0x91,r0,r6
ram:000a447a  movea 0x10,r0,r8
ram:000a447e  jarl 0x0003a03c,lp
ram:000a4482  movea 0x93,r0,r6
ram:000a4486  movea 0x64,r0,r7
ram:000a448a  movea 0x10,r0,r8
ram:000a448e  jarl 0x0003a03c,lp
ram:000a4492  mov 0x9,r6
ram:000a4494  jarl 0x0002e140,lp
ram:000a4498  movhi 0x10c,r0,r1
ram:000a449c  st.w r10,0x27d8[r1]
ram:000a44a0  movhi 0x10d,r0,r1
ram:000a44a4  clr1 0x7,0x49a8[r1]
ram:000a44a8  movhi 0x10c,r0,r1
ram:000a44ac  st.b r0,0x2807[r1]
ram:000a44b0  movhi 0x400,r0,r10
ram:000a44b4  ld.bu -0x5fa3[r10],r10
ram:000a44b8  cmp r0,r10
ram:000a44ba  be 0x000a451a
ram:000a44bc  mov 0x1,r17
ram:000a44be  movhi 0x10c,r0,r1
ram:000a44c2  st.b r17,0x27fa[r1]
ram:000a44c6  movhi 0x400,r0,r6
ram:000a44ca  ld.w -0x5fa8[r6],r6
ram:000a44ce  jarl 0x000a47ae,lp
ram:000a44d2  movhi 0x400,r0,r16
ram:000a44d6  ld.bu -0x5fa4[r16],r16
ram:000a44da  movhi 0x10d,r0,r15
ram:000a44de  ld.b 0x4b20[r15],r15
ram:000a44e2  movea 0xf9,r0,r18
ram:000a44e6  and r18,r15
ram:000a44e8  andi 0x3,r16,r14
ram:000a44ec  shl 0x1,r14
ram:000a44ee  or r14,r15
ram:000a44f0  movhi 0x10d,r0,r1
ram:000a44f4  st.b r15,0x4b20[r1]
ram:000a44f8  movea 0x8a,r0,r6
ram:000a44fc  mov 0x0,r7
ram:000a44fe  mov 0x0,r8
ram:000a4500  jarl 0x00039aae,lp
ram:000a4504  jarl 0x000a4b8e,lp
ram:000a4508  mov 0x3,r13
ram:000a450a  movhi 0x108,r0,r1
ram:000a450e  st.b r13,0x2943[r1]
ram:000a4512  movhi 0x10d,r0,r1
ram:000a4516  set1 0x3,0x49a8[r1]
ram:000a451a  LAB_ram_000a451a: ld.w 0x0[sp],lp
ram:000a451e  add 0x4,sp
ram:000a4520  jmp [lp]
*/
