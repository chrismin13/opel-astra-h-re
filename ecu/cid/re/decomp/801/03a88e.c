// cputime_slot @ ram:0003a88e  (122 bytes)

/* (task, message) Entry of one of 29 messages */

int cputime_slot(int param_1,int param_2)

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
ram:0003a88e  mov 0x0,r9
ram:0003a890  LAB_ram_0003a890: mov r9,r16
ram:0003a892  mul 0x14,r16,r0
ram:0003a896  mov r16,r17
ram:0003a898  movea 0x24,r6,r14
ram:0003a89c  mov r17,r15
ram:0003a89e  add r14,r15
ram:0003a8a0  ld.w 0x0[r15],r13
ram:0003a8a4  cmp r0,r13
ram:0003a8a6  be 0x0003a8c0
ram:0003a8a8  mov r9,r11
ram:0003a8aa  mul 0x14,r11,r0
ram:0003a8ae  mov r11,r12
ram:0003a8b0  movea 0x24,r6,r17
ram:0003a8b4  mov r12,r10
ram:0003a8b6  add r17,r10
ram:0003a8b8  ld.w 0x0[r10],r16
ram:0003a8bc  cmp r7,r16
ram:0003a8be  bne 0x0003a8e4
ram:0003a8c0  LAB_ram_0003a8c0: mov r9,r14
ram:0003a8c2  mul 0x14,r14,r0
ram:0003a8c6  mov r14,r15
ram:0003a8c8  movea 0x24,r6,r12
ram:0003a8cc  mov r15,r13
ram:0003a8ce  add r12,r13
ram:0003a8d0  st.w r7,0x0[r13]
ram:0003a8d4  mov r9,r10
ram:0003a8d6  mul 0x14,r10,r0
ram:0003a8da  mov r10,r11
ram:0003a8dc  movea 0x24,r6,r17
ram:0003a8e0  add r17,r11
ram:0003a8e2  br 0x0003a904
ram:0003a8e4  LAB_ram_0003a8e4: add 0x1,r9
ram:0003a8e6  zxh r9
ram:0003a8e8  mov r9,r16
ram:0003a8ea  addi -0x1d,r16,r0
ram:0003a8ee  bnc 0x0003a890
ram:0003a8f0  movea 0x24,r6,r14
ram:0003a8f4  addi 0x244,r14,r15
ram:0003a8f8  st.w r0,0x0[r15]
ram:0003a8fc  movea 0x24,r6,r13
ram:0003a900  addi 0x244,r13,r11
ram:0003a904  LAB_ram_0003a904: mov r11,r10
ram:0003a906  jmp [lp]
*/
