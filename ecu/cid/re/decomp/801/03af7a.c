// cputime_msg_count @ ram:0003af7a  (140 bytes)

/* (task) Messages seen */

uint cputime_msg_count(short param_1)

{
  uint uVar1;
  
  if ((*(int *)(&DAT_ram_010e6e54 + param_1 * 0x27c) == 0) &&
     (*(short *)(&DAT_ram_010e6e58 + param_1 * 0x27c) == 0)) {
    uVar1 = 0;
    do {
      if (*(int *)(&DAT_ram_010e6c0c + uVar1 * 0x14 + param_1 * 0x27c) == 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 0x1d);
  }
  else {
    uVar1 = 0x1e;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003af7a  mov r6,r17
ram:0003af7c  sxh r17
ram:0003af7e  mulhi 0x27c,r17,r16
ram:0003af82  mov 0x10e6be8,r14
ram:0003af88  mov r16,r15
ram:0003af8a  add r14,r15
ram:0003af8c  movea 0x24,r15,r12
ram:0003af90  addi 0x244,r12,r13
ram:0003af94  ld.w 0x4[r13],r11
ram:0003af98  cmp r0,r11
ram:0003af9a  bne 0x0003afbe
ram:0003af9c  mov r6,r10
ram:0003af9e  sxh r10
ram:0003afa0  mulhi 0x27c,r10,r17
ram:0003afa4  mov 0x10e6be8,r15
ram:0003afaa  mov r17,r16
ram:0003afac  add r15,r16
ram:0003afae  movea 0x24,r16,r13
ram:0003afb2  addi 0x244,r13,r14
ram:0003afb6  ld.hu 0x8[r14],r12
ram:0003afba  cmp r0,r12
ram:0003afbc  be 0x0003afc4
ram:0003afbe  LAB_ram_0003afbe: movea 0x1e,r0,r11
ram:0003afc2  br 0x0003b002
ram:0003afc4  LAB_ram_0003afc4: mov 0x0,r9
ram:0003afc6  LAB_ram_0003afc6: mov r6,r11
ram:0003afc8  sxh r11
ram:0003afca  mulhi 0x27c,r11,r10
ram:0003afce  mov 0x10e6be8,r16
ram:0003afd4  mov r10,r17
ram:0003afd6  add r16,r17
ram:0003afd8  mov r9,r14
ram:0003afda  mul 0x14,r14,r0
ram:0003afde  mov r14,r15
ram:0003afe0  movea 0x24,r17,r12
ram:0003afe4  mov r15,r13
ram:0003afe6  add r12,r13
ram:0003afe8  ld.w 0x0[r13],r11
ram:0003afec  cmp r0,r11
ram:0003afee  be 0x0003affc
ram:0003aff0  add 0x1,r9
ram:0003aff2  zxh r9
ram:0003aff4  mov r9,r10
ram:0003aff6  addi -0x1d,r10,r0
ram:0003affa  bnc 0x0003afc6
ram:0003affc  LAB_ram_0003affc: mov r9,r17
ram:0003affe  mov r17,r11
ram:0003b000  zxh r11
ram:0003b002  LAB_ram_0003b002: mov r11,r10
ram:0003b004  jmp [lp]
*/
