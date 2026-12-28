// diag_ls_04_clear_dtc @ ram:0001ed34  (166 bytes)

/* LS-CAN service 04 */

uint diag_ls_04_clear_dtc(char param_1)

{
  uint uVar1;
  
  if (*(short *)(DAT_ram_01083b1c + 8) == 1) {
    if (param_1 == '\x01') {
      dtc_clear_all();
    }
    uVar1 = diag2_clear_dtc_store(param_1);
    if (uVar1 == 0) {
      *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
      DAT_ram_01083b60 = 1;
      DAT_ram_01083b67 = 1;
      uVar1 = 0x300;
    }
    else if (uVar1 == 0x78) {
      uVar1 = 0x400;
    }
    else {
      uVar1 = uVar1 & 0xffff | 0x200;
    }
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001ed34  add -0x8,sp
ram:0001ed36  st.w lp,0x4[sp]
ram:0001ed3a  st.w r29,0x0[sp]
ram:0001ed3e  mov r6,r29
ram:0001ed40  zxb r29
ram:0001ed42  movhi 0x108,r0,r17
ram:0001ed46  ld.w 0x3b1c[r17],r17
ram:0001ed4a  ld.hu 0x8[r17],r16
ram:0001ed4e  cmp 0x1,r16
ram:0001ed50  be 0x0001ed58
ram:0001ed52  movea 0x212,r0,r11
ram:0001ed56  br 0x0001edcc
ram:0001ed58  LAB_ram_0001ed58: mov r29,r15
ram:0001ed5a  cmp 0x1,r15
ram:0001ed5c  bne 0x0001ed62
ram:0001ed5e  jarl 0x0001e728,lp
ram:0001ed62  LAB_ram_0001ed62: mov r29,r14
ram:0001ed64  mov r14,r6
ram:0001ed66  jarl 0x00040f7c,lp
ram:0001ed6a  mov r10,r11
ram:0001ed6c  mov r11,r13
ram:0001ed6e  cmp r0,r13
ram:0001ed70  bne 0x0001edb0
ram:0001ed72  movhi 0x108,r0,r12
ram:0001ed76  ld.w 0x3b5c[r12],r12
ram:0001ed7a  movhi 0x108,r0,r11
ram:0001ed7e  ld.w 0x3b1c[r11],r11
ram:0001ed82  ld.w 0x4[r11],r10
ram:0001ed86  ld.bu 0x0[r10],r17
ram:0001ed8a  ori 0x40,r17,r16
ram:0001ed8e  mov r16,r15
ram:0001ed90  zxb r15
ram:0001ed92  st.b r15,0x0[r12]
ram:0001ed96  mov 0x1,r14
ram:0001ed98  movhi 0x108,r0,r1
ram:0001ed9c  st.h r14,0x3b60[r1]
ram:0001eda0  mov 0x1,r13
ram:0001eda2  movhi 0x108,r0,r1
ram:0001eda6  st.b r13,0x3b67[r1]
ram:0001edaa  movea 0x300,r0,r11
ram:0001edae  br 0x0001edcc
ram:0001edb0  LAB_ram_0001edb0: mov r11,r12
ram:0001edb2  addi -0x78,r12,r0
ram:0001edb6  bne 0x0001edbe
ram:0001edb8  movea 0x400,r0,r11
ram:0001edbc  br 0x0001edcc
ram:0001edbe  LAB_ram_0001edbe: ori 0x200,r11,r10
ram:0001edc2  mov r10,r17
ram:0001edc4  zxh r17
ram:0001edc6  mov r17,r16
ram:0001edc8  mov r16,r11
ram:0001edca  zxh r11
ram:0001edcc  LAB_ram_0001edcc: mov r11,r10
ram:0001edce  ld.w 0x4[sp],lp
ram:0001edd2  ld.w 0x0[sp],r29
ram:0001edd6  add 0x8,sp
ram:0001edd8  jmp [lp]
*/
