// cputime_msg_count @ ram:0003af5c  (140 bytes)

/* (task) Messages seen */

uint cputime_msg_count(short param_1)

{
  uint uVar1;
  
  if ((*(int *)(&DAT_ram_010e652c + param_1 * 0x27c) == 0) &&
     (*(short *)(&DAT_ram_010e6530 + param_1 * 0x27c) == 0)) {
    uVar1 = 0;
    do {
      if (*(int *)(&DAT_ram_010e62e4 + uVar1 * 0x14 + param_1 * 0x27c) == 0) {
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
ram:0003af5c  mov r6,r17
ram:0003af5e  sxh r17
ram:0003af60  mulhi 0x27c,r17,r16
ram:0003af64  mov 0x10e62c0,r14
ram:0003af6a  mov r16,r15
ram:0003af6c  add r14,r15
ram:0003af6e  movea 0x24,r15,r12
ram:0003af72  addi 0x244,r12,r13
ram:0003af76  ld.w 0x4[r13],r11
ram:0003af7a  cmp r0,r11
ram:0003af7c  bne 0x0003afa0
ram:0003af7e  mov r6,r10
ram:0003af80  sxh r10
ram:0003af82  mulhi 0x27c,r10,r17
ram:0003af86  mov 0x10e62c0,r15
ram:0003af8c  mov r17,r16
ram:0003af8e  add r15,r16
ram:0003af90  movea 0x24,r16,r13
ram:0003af94  addi 0x244,r13,r14
ram:0003af98  ld.hu 0x8[r14],r12
ram:0003af9c  cmp r0,r12
ram:0003af9e  be 0x0003afa6
ram:0003afa0  LAB_ram_0003afa0: movea 0x1e,r0,r11
ram:0003afa4  br 0x0003afe4
ram:0003afa6  LAB_ram_0003afa6: mov 0x0,r9
ram:0003afa8  LAB_ram_0003afa8: mov r6,r11
ram:0003afaa  sxh r11
ram:0003afac  mulhi 0x27c,r11,r10
ram:0003afb0  mov 0x10e62c0,r16
ram:0003afb6  mov r10,r17
ram:0003afb8  add r16,r17
ram:0003afba  mov r9,r14
ram:0003afbc  mul 0x14,r14,r0
ram:0003afc0  mov r14,r15
ram:0003afc2  movea 0x24,r17,r12
ram:0003afc6  mov r15,r13
ram:0003afc8  add r12,r13
ram:0003afca  ld.w 0x0[r13],r11
ram:0003afce  cmp r0,r11
ram:0003afd0  be 0x0003afde
ram:0003afd2  add 0x1,r9
ram:0003afd4  zxh r9
ram:0003afd6  mov r9,r10
ram:0003afd8  addi -0x1d,r10,r0
ram:0003afdc  bnc 0x0003afa8
ram:0003afde  LAB_ram_0003afde: mov r9,r17
ram:0003afe0  mov r17,r11
ram:0003afe2  zxh r11
ram:0003afe4  LAB_ram_0003afe4: mov r11,r10
ram:0003afe6  jmp [lp]
*/
