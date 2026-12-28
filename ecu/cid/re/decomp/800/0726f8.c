// FuBC_on_bc_button @ ram:000726f8  (384 bytes)

/* Test mode: first press shows the current page, further presses step 0-6 (menu, heater, dimming,
   clock, OA temp, BC, CC) */

void FuBC_on_bc_button(int param_1)

{
  undefined4 uVar1;
  undefined *local_40 [4];
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  int aiStack_24 [4];
  undefined1 *local_14;
  int local_10;
  int local_c;
  
  aiStack_24[0] = param_1 + 0x1c6c;
  aiStack_24[1] = param_1 + 0x46d0;
  aiStack_24[2] = param_1 + 0x5258;
  aiStack_24[3] = param_1 + 0x5de0;
  local_14 = &LAB_ram_00008080 + param_1;
  local_10 = param_1 + 0x6968;
  local_c = param_1 + 0x74f0;
  local_40[0] = PTR_s_Normal_view_ram_000cf124_ram_000cf0e8;
  local_40[1] = PTR_s_Heater_ram_000cf130_ram_000cf0ec;
  local_40[2] = PTR_s_Dimming_ram_000cf138_ram_000cf0f0;
  local_40[3] = PTR_s_CLOCK_ram_000cf140_ram_000cf0f4;
  puStack_30 = PTR_PTR_ram_000cf0f8;
  puStack_2c = PTR_DAT_ram_000cf14c_ram_000cf0fc;
  puStack_28 = PTR_DAT_ram_000cf14f_ram_000cf100;
  if (*(char *)(param_1 + 0x8c09) == '\0') {
    *(undefined1 *)(param_1 + 0x8c09) = 1;
  }
  else if (*(int *)(param_1 + 0x8c0c) == 6) {
    *(undefined4 *)(param_1 + 0x8c0c) = 0;
  }
  else {
    *(int *)(param_1 + 0x8c0c) = *(int *)(param_1 + 0x8c0c) + 1;
  }
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("Activate FU BC - Test mode %s\n",local_40[*(int *)(param_1 + 0x8c0c)]);
  FuBC_ShowScreen(param_1,aiStack_24[*(int *)(param_1 + 0x8c0c)]);
  return;
}


/* ---- disassembly ----
ram:000726f8  addi -0x40,sp,sp
ram:000726fc  st.w lp,0x3c[sp]
ram:00072700  st.w r29,0x38[sp]
ram:00072704  mov r6,r29
ram:00072706  movea 0x1c6c,r29,r17
ram:0007270a  st.w r17,0x1c[sp]
ram:0007270e  movea 0x1c,sp,r15
ram:00072712  addi 0x4,r15,r16
ram:00072716  movea 0x46d0,r29,r14
ram:0007271a  st.w r14,0x0[r16]
ram:0007271e  movea 0x1c,sp,r12
ram:00072722  addi 0x8,r12,r13
ram:00072726  movea 0x5258,r29,r11
ram:0007272a  st.w r11,0x0[r13]
ram:0007272e  movea 0x1c,sp,r17
ram:00072732  addi 0xc,r17,r10
ram:00072736  movea 0x5de0,r29,r16
ram:0007273a  st.w r16,0x0[r10]
ram:0007273e  movea 0x1c,sp,r14
ram:00072742  addi 0x10,r14,r15
ram:00072746  movhi 0x1,r29,r13
ram:0007274a  movea -0x7f80,r13,r13
ram:0007274e  st.w r13,0x0[r15]
ram:00072752  movea 0x1c,sp,r11
ram:00072756  addi 0x14,r11,r12
ram:0007275a  movea 0x6968,r29,r10
ram:0007275e  st.w r10,0x0[r12]
ram:00072762  movea 0x1c,sp,r16
ram:00072766  addi 0x18,r16,r17
ram:0007276a  movea 0x74f0,r29,r15
ram:0007276e  st.w r15,0x0[r17]
ram:00072772  mov 0xcf0e8,r14
ram:00072778  movea 0x0,sp,r13
ram:0007277c  ld.w 0x0[r14],r12
ram:00072780  st.w r12,0x0[r13]
ram:00072784  ld.w 0x4[r14],r11
ram:00072788  st.w r11,0x4[r13]
ram:0007278c  ld.w 0x8[r14],r10
ram:00072790  st.w r10,0x8[r13]
ram:00072794  ld.w 0xc[r14],r17
ram:00072798  st.w r17,0xc[r13]
ram:0007279c  ld.w 0x10[r14],r16
ram:000727a0  st.w r16,0x10[r13]
ram:000727a4  ld.w 0x14[r14],r15
ram:000727a8  st.w r15,0x14[r13]
ram:000727ac  ld.w 0x18[r14],r10
ram:000727b0  st.w r10,0x18[r13]
ram:000727b4  movhi 0x1,r29,r18
ram:000727b8  movea -0x73f7,r18,r18
ram:000727bc  ld.bu 0x0[r18],r14
ram:000727c0  cmp r0,r14
ram:000727c2  be 0x00072800
ram:000727c4  movhi 0x1,r29,r18
ram:000727c8  movea -0x73f4,r18,r18
ram:000727cc  ld.w 0x0[r18],r13
ram:000727d0  cmp 0x6,r13
ram:000727d2  bne 0x000727e2
ram:000727d4  movhi 0x1,r29,r18
ram:000727d8  movea -0x73f4,r18,r18
ram:000727dc  st.w r0,0x0[r18]
ram:000727e0  br 0x0007280e
ram:000727e2  LAB_ram_000727e2: movhi 0x1,r29,r18
ram:000727e6  movea -0x73f4,r18,r18
ram:000727ea  ld.w 0x0[r18],r11
ram:000727ee  addi 0x1,r11,r12
ram:000727f2  movhi 0x1,r29,r18
ram:000727f6  movea -0x73f4,r18,r18
ram:000727fa  st.w r12,0x0[r18]
ram:000727fe  br 0x0007280e
ram:00072800  LAB_ram_00072800: mov 0x1,r10
ram:00072802  movhi 0x1,r29,r18
ram:00072806  movea -0x73f7,r18,r18
ram:0007280a  st.b r10,0x0[r18]
ram:0007280e  LAB_ram_0007280e: ld.w 0x5c[r29],r6
ram:00072812  jarl 0x0002e12e,lp
ram:00072816  mov r10,r6
ram:00072818  mov 0x8,r7
ram:0007281a  jarl 0x0002e1c2,lp
ram:0007281e  movhi 0x1,r29,r18
ram:00072822  movea -0x73f4,r18,r18
ram:00072826  ld.w 0x0[r18],r15
ram:0007282a  mov r15,r16
ram:0007282c  shl 0x2,r16
ram:0007282e  mov r16,r17
ram:00072830  movea 0x0,sp,r13
ram:00072834  mov r17,r14
ram:00072836  add r13,r14
ram:00072838  ld.w 0x0[r14],r7
ram:0007283c  mov 0xcf104,r6
ram:00072842  jarl 0x0002e21e,lp
ram:00072846  mov r29,r6
ram:00072848  movhi 0x1,r29,r18
ram:0007284c  movea -0x73f4,r18,r18
ram:00072850  ld.w 0x0[r18],r10
ram:00072854  mov r10,r11
ram:00072856  shl 0x2,r11
ram:00072858  mov r11,r12
ram:0007285a  movea 0x1c,sp,r16
ram:0007285e  mov r12,r17
ram:00072860  add r16,r17
ram:00072862  ld.w 0x0[r17],r7
ram:00072866  jarl 0x000725d0,lp
ram:0007286a  ld.w 0x3c[sp],lp
ram:0007286e  ld.w 0x38[sp],r29
ram:00072872  addi 0x40,sp,sp
ram:00072876  jmp [lp]
*/
