// FuBC_on_bc_button @ ram:00072b58  (384 bytes)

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
  
  aiStack_24[0] = param_1 + 0x1e38;
  aiStack_24[1] = param_1 + 0x489c;
  aiStack_24[2] = param_1 + 0x5424;
  aiStack_24[3] = param_1 + 0x5fac;
  local_14 = &LAB_ram_0000824c + param_1;
  local_10 = param_1 + 0x6b34;
  local_c = param_1 + 0x76bc;
  local_40[0] = PTR_s_Normal_view_ram_000d0144_ram_000d0108;
  local_40[1] = PTR_s_Heater_ram_000d0150_ram_000d010c;
  local_40[2] = PTR_s_Dimming_ram_000d0158_ram_000d0110;
  local_40[3] = PTR_s_CLOCK_ram_000d0160_ram_000d0114;
  puStack_30 = PTR_PTR_ram_000d0118;
  puStack_2c = PTR_DAT_ram_000d016c_ram_000d011c;
  puStack_28 = PTR_DAT_ram_000d016f_ram_000d0120;
  if (*(char *)(param_1 + 0x8dd5) == '\0') {
    *(undefined1 *)(param_1 + 0x8dd5) = 1;
  }
  else if (*(int *)(param_1 + 0x8dd8) == 6) {
    *(undefined4 *)(param_1 + 0x8dd8) = 0;
  }
  else {
    *(int *)(param_1 + 0x8dd8) = *(int *)(param_1 + 0x8dd8) + 1;
  }
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,8);
  log_printf("Activate FU BC - Test mode %s\n",local_40[*(int *)(param_1 + 0x8dd8)]);
  FuBC_ShowScreen(param_1,aiStack_24[*(int *)(param_1 + 0x8dd8)]);
  return;
}


/* ---- disassembly ----
ram:00072b58  addi -0x40,sp,sp
ram:00072b5c  st.w lp,0x3c[sp]
ram:00072b60  st.w r29,0x38[sp]
ram:00072b64  mov r6,r29
ram:00072b66  movea 0x1e38,r29,r17
ram:00072b6a  st.w r17,0x1c[sp]
ram:00072b6e  movea 0x1c,sp,r15
ram:00072b72  addi 0x4,r15,r16
ram:00072b76  movea 0x489c,r29,r14
ram:00072b7a  st.w r14,0x0[r16]
ram:00072b7e  movea 0x1c,sp,r12
ram:00072b82  addi 0x8,r12,r13
ram:00072b86  movea 0x5424,r29,r11
ram:00072b8a  st.w r11,0x0[r13]
ram:00072b8e  movea 0x1c,sp,r17
ram:00072b92  addi 0xc,r17,r10
ram:00072b96  movea 0x5fac,r29,r16
ram:00072b9a  st.w r16,0x0[r10]
ram:00072b9e  movea 0x1c,sp,r14
ram:00072ba2  addi 0x10,r14,r15
ram:00072ba6  movhi 0x1,r29,r13
ram:00072baa  movea -0x7db4,r13,r13
ram:00072bae  st.w r13,0x0[r15]
ram:00072bb2  movea 0x1c,sp,r11
ram:00072bb6  addi 0x14,r11,r12
ram:00072bba  movea 0x6b34,r29,r10
ram:00072bbe  st.w r10,0x0[r12]
ram:00072bc2  movea 0x1c,sp,r16
ram:00072bc6  addi 0x18,r16,r17
ram:00072bca  movea 0x76bc,r29,r15
ram:00072bce  st.w r15,0x0[r17]
ram:00072bd2  mov 0xd0108,r14
ram:00072bd8  movea 0x0,sp,r13
ram:00072bdc  ld.w 0x0[r14],r12
ram:00072be0  st.w r12,0x0[r13]
ram:00072be4  ld.w 0x4[r14],r11
ram:00072be8  st.w r11,0x4[r13]
ram:00072bec  ld.w 0x8[r14],r10
ram:00072bf0  st.w r10,0x8[r13]
ram:00072bf4  ld.w 0xc[r14],r17
ram:00072bf8  st.w r17,0xc[r13]
ram:00072bfc  ld.w 0x10[r14],r16
ram:00072c00  st.w r16,0x10[r13]
ram:00072c04  ld.w 0x14[r14],r15
ram:00072c08  st.w r15,0x14[r13]
ram:00072c0c  ld.w 0x18[r14],r10
ram:00072c10  st.w r10,0x18[r13]
ram:00072c14  movhi 0x1,r29,r18
ram:00072c18  movea -0x722b,r18,r18
ram:00072c1c  ld.bu 0x0[r18],r14
ram:00072c20  cmp r0,r14
ram:00072c22  be 0x00072c60
ram:00072c24  movhi 0x1,r29,r18
ram:00072c28  movea -0x7228,r18,r18
ram:00072c2c  ld.w 0x0[r18],r13
ram:00072c30  cmp 0x6,r13
ram:00072c32  bne 0x00072c42
ram:00072c34  movhi 0x1,r29,r18
ram:00072c38  movea -0x7228,r18,r18
ram:00072c3c  st.w r0,0x0[r18]
ram:00072c40  br 0x00072c6e
ram:00072c42  LAB_ram_00072c42: movhi 0x1,r29,r18
ram:00072c46  movea -0x7228,r18,r18
ram:00072c4a  ld.w 0x0[r18],r11
ram:00072c4e  addi 0x1,r11,r12
ram:00072c52  movhi 0x1,r29,r18
ram:00072c56  movea -0x7228,r18,r18
ram:00072c5a  st.w r12,0x0[r18]
ram:00072c5e  br 0x00072c6e
ram:00072c60  LAB_ram_00072c60: mov 0x1,r10
ram:00072c62  movhi 0x1,r29,r18
ram:00072c66  movea -0x722b,r18,r18
ram:00072c6a  st.b r10,0x0[r18]
ram:00072c6e  LAB_ram_00072c6e: ld.w 0x5c[r29],r6
ram:00072c72  jarl 0x0002e140,lp
ram:00072c76  mov r10,r6
ram:00072c78  mov 0x8,r7
ram:00072c7a  jarl 0x0002e1d4,lp
ram:00072c7e  movhi 0x1,r29,r18
ram:00072c82  movea -0x7228,r18,r18
ram:00072c86  ld.w 0x0[r18],r15
ram:00072c8a  mov r15,r16
ram:00072c8c  shl 0x2,r16
ram:00072c8e  mov r16,r17
ram:00072c90  movea 0x0,sp,r13
ram:00072c94  mov r17,r14
ram:00072c96  add r13,r14
ram:00072c98  ld.w 0x0[r14],r7
ram:00072c9c  mov 0xd0124,r6
ram:00072ca2  jarl 0x0002e230,lp
ram:00072ca6  mov r29,r6
ram:00072ca8  movhi 0x1,r29,r18
ram:00072cac  movea -0x7228,r18,r18
ram:00072cb0  ld.w 0x0[r18],r10
ram:00072cb4  mov r10,r11
ram:00072cb6  shl 0x2,r11
ram:00072cb8  mov r11,r12
ram:00072cba  movea 0x1c,sp,r16
ram:00072cbe  mov r12,r17
ram:00072cc0  add r16,r17
ram:00072cc2  ld.w 0x0[r17],r7
ram:00072cc6  jarl 0x00072a30,lp
ram:00072cca  ld.w 0x3c[sp],lp
ram:00072cce  ld.w 0x38[sp],r29
ram:00072cd2  addi 0x40,sp,sp
ram:00072cd6  jmp [lp]
*/
