// FuBC_on_bc_button @ ram:00073fae  (384 bytes)

/* Steps the test pages */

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
  local_40[0] = test_page_names;
  local_40[1] = PTR_s_Heater_ram_000d3784_ram_000d3740;
  local_40[2] = PTR_s_Dimming_ram_000d378c_ram_000d3744;
  local_40[3] = PTR_s_CLOCK_ram_000d3794_ram_000d3748;
  puStack_30 = PTR_DAT_ram_000d379c_ram_000d374c;
  puStack_2c = PTR_DAT_ram_000d37a0_ram_000d3750;
  puStack_28 = PTR_DAT_ram_000d37a3_ram_000d3754;
  if (*(char *)(param_1 + 0x8c09) == '\0') {
    *(undefined1 *)(param_1 + 0x8c09) = 1;
  }
  else if (*(int *)(param_1 + 0x8c0c) == 6) {
    *(undefined4 *)(param_1 + 0x8c0c) = 0;
  }
  else {
    *(int *)(param_1 + 0x8c0c) = *(int *)(param_1 + 0x8c0c) + 1;
  }
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  log_printf("Activate FU BC - Test mode %s\n",local_40[*(int *)(param_1 + 0x8c0c)]);
  FUN_ram_00073e86(param_1,aiStack_24[*(int *)(param_1 + 0x8c0c)]);
  return;
}


/* ---- disassembly ----
ram:00073fae  addi -0x40,sp,sp
ram:00073fb2  st.w lp,0x3c[sp]
ram:00073fb6  st.w r29,0x38[sp]
ram:00073fba  mov r6,r29
ram:00073fbc  movea 0x1c6c,r29,r17
ram:00073fc0  st.w r17,0x1c[sp]
ram:00073fc4  movea 0x1c,sp,r15
ram:00073fc8  addi 0x4,r15,r16
ram:00073fcc  movea 0x46d0,r29,r14
ram:00073fd0  st.w r14,0x0[r16]
ram:00073fd4  movea 0x1c,sp,r12
ram:00073fd8  addi 0x8,r12,r13
ram:00073fdc  movea 0x5258,r29,r11
ram:00073fe0  st.w r11,0x0[r13]
ram:00073fe4  movea 0x1c,sp,r17
ram:00073fe8  addi 0xc,r17,r10
ram:00073fec  movea 0x5de0,r29,r16
ram:00073ff0  st.w r16,0x0[r10]
ram:00073ff4  movea 0x1c,sp,r14
ram:00073ff8  addi 0x10,r14,r15
ram:00073ffc  movhi 0x1,r29,r13
ram:00074000  movea -0x7f80,r13,r13
ram:00074004  st.w r13,0x0[r15]
ram:00074008  movea 0x1c,sp,r11
ram:0007400c  addi 0x14,r11,r12
ram:00074010  movea 0x6968,r29,r10
ram:00074014  st.w r10,0x0[r12]
ram:00074018  movea 0x1c,sp,r16
ram:0007401c  addi 0x18,r16,r17
ram:00074020  movea 0x74f0,r29,r15
ram:00074024  st.w r15,0x0[r17]
ram:00074028  mov 0xd373c,r14
ram:0007402e  movea 0x0,sp,r13
ram:00074032  ld.w 0x0[r14],r12
ram:00074036  st.w r12,0x0[r13]
ram:0007403a  ld.w 0x4[r14],r11
ram:0007403e  st.w r11,0x4[r13]
ram:00074042  ld.w 0x8[r14],r10
ram:00074046  st.w r10,0x8[r13]
ram:0007404a  ld.w 0xc[r14],r17
ram:0007404e  st.w r17,0xc[r13]
ram:00074052  ld.w 0x10[r14],r16
ram:00074056  st.w r16,0x10[r13]
ram:0007405a  ld.w 0x14[r14],r15
ram:0007405e  st.w r15,0x14[r13]
ram:00074062  ld.w 0x18[r14],r10
ram:00074066  st.w r10,0x18[r13]
ram:0007406a  movhi 0x1,r29,r18
ram:0007406e  movea -0x73f7,r18,r18
ram:00074072  ld.bu 0x0[r18],r14
ram:00074076  cmp r0,r14
ram:00074078  be 0x000740b6
ram:0007407a  movhi 0x1,r29,r18
ram:0007407e  movea -0x73f4,r18,r18
ram:00074082  ld.w 0x0[r18],r13
ram:00074086  cmp 0x6,r13
ram:00074088  bne 0x00074098
ram:0007408a  movhi 0x1,r29,r18
ram:0007408e  movea -0x73f4,r18,r18
ram:00074092  st.w r0,0x0[r18]
ram:00074096  br 0x000740c4
ram:00074098  LAB_ram_00074098: movhi 0x1,r29,r18
ram:0007409c  movea -0x73f4,r18,r18
ram:000740a0  ld.w 0x0[r18],r11
ram:000740a4  addi 0x1,r11,r12
ram:000740a8  movhi 0x1,r29,r18
ram:000740ac  movea -0x73f4,r18,r18
ram:000740b0  st.w r12,0x0[r18]
ram:000740b4  br 0x000740c4
ram:000740b6  LAB_ram_000740b6: mov 0x1,r10
ram:000740b8  movhi 0x1,r29,r18
ram:000740bc  movea -0x73f7,r18,r18
ram:000740c0  st.b r10,0x0[r18]
ram:000740c4  LAB_ram_000740c4: ld.w 0x5c[r29],r6
ram:000740c8  jarl 0x0002ec72,lp
ram:000740cc  mov r10,r6
ram:000740ce  mov 0x8,r7
ram:000740d0  jarl 0x0002ed06,lp
ram:000740d4  movhi 0x1,r29,r18
ram:000740d8  movea -0x73f4,r18,r18
ram:000740dc  ld.w 0x0[r18],r15
ram:000740e0  mov r15,r16
ram:000740e2  shl 0x2,r16
ram:000740e4  mov r16,r17
ram:000740e6  movea 0x0,sp,r13
ram:000740ea  mov r17,r14
ram:000740ec  add r13,r14
ram:000740ee  ld.w 0x0[r14],r7
ram:000740f2  mov 0xd3758,r6
ram:000740f8  jarl 0x0002ed62,lp
ram:000740fc  mov r29,r6
ram:000740fe  movhi 0x1,r29,r18
ram:00074102  movea -0x73f4,r18,r18
ram:00074106  ld.w 0x0[r18],r10
ram:0007410a  mov r10,r11
ram:0007410c  shl 0x2,r11
ram:0007410e  mov r11,r12
ram:00074110  movea 0x1c,sp,r16
ram:00074114  mov r12,r17
ram:00074116  add r16,r17
ram:00074118  ld.w 0x0[r17],r7
ram:0007411c  jarl 0x00073e86,lp
ram:00074120  ld.w 0x3c[sp],lp
ram:00074124  ld.w 0x38[sp],r29
ram:00074128  addi 0x40,sp,sp
ram:0007412c  jmp [lp]
*/
