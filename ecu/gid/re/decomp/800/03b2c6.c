// FUN_ram_0003b2c6 @ ram:0003b2c6  (122 bytes)

int FUN_ram_0003b2c6(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while ((*(int *)(uVar1 * 0x14 + param_1 + 0x24) != 0 &&
         (*(int *)(uVar1 * 0x14 + param_1 + 0x24) != param_2))) {
    uVar1 = uVar1 + 1 & 0xffff;
    if (0x1c < uVar1) {
      *(undefined4 *)(param_1 + 0x268) = 0;
      return param_1 + 0x268;
    }
  }
  *(int *)(uVar1 * 0x14 + param_1 + 0x24) = param_2;
  return uVar1 * 0x14 + param_1 + 0x24;
}


/* ---- disassembly ----
ram:0003b2c6  mov 0x0,r9
ram:0003b2c8  LAB_ram_0003b2c8: mov r9,r16
ram:0003b2ca  mul 0x14,r16,r0
ram:0003b2ce  mov r16,r17
ram:0003b2d0  movea 0x24,r6,r14
ram:0003b2d4  mov r17,r15
ram:0003b2d6  add r14,r15
ram:0003b2d8  ld.w 0x0[r15],r13
ram:0003b2dc  cmp r0,r13
ram:0003b2de  be 0x0003b2f8
ram:0003b2e0  mov r9,r11
ram:0003b2e2  mul 0x14,r11,r0
ram:0003b2e6  mov r11,r12
ram:0003b2e8  movea 0x24,r6,r17
ram:0003b2ec  mov r12,r10
ram:0003b2ee  add r17,r10
ram:0003b2f0  ld.w 0x0[r10],r16
ram:0003b2f4  cmp r7,r16
ram:0003b2f6  bne 0x0003b31c
ram:0003b2f8  LAB_ram_0003b2f8: mov r9,r14
ram:0003b2fa  mul 0x14,r14,r0
ram:0003b2fe  mov r14,r15
ram:0003b300  movea 0x24,r6,r12
ram:0003b304  mov r15,r13
ram:0003b306  add r12,r13
ram:0003b308  st.w r7,0x0[r13]
ram:0003b30c  mov r9,r10
ram:0003b30e  mul 0x14,r10,r0
ram:0003b312  mov r10,r11
ram:0003b314  movea 0x24,r6,r17
ram:0003b318  add r17,r11
ram:0003b31a  br 0x0003b33c
ram:0003b31c  LAB_ram_0003b31c: add 0x1,r9
ram:0003b31e  zxh r9
ram:0003b320  mov r9,r16
ram:0003b322  addi -0x1d,r16,r0
ram:0003b326  bnc 0x0003b2c8
ram:0003b328  movea 0x24,r6,r14
ram:0003b32c  addi 0x244,r14,r15
ram:0003b330  st.w r0,0x0[r15]
ram:0003b334  movea 0x24,r6,r13
ram:0003b338  addi 0x244,r13,r11
ram:0003b33c  LAB_ram_0003b33c: mov r11,r10
ram:0003b33e  jmp [lp]
*/
