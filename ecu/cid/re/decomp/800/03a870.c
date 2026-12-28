// cputime_slot @ ram:0003a870  (122 bytes)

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
ram:0003a870  mov 0x0,r9
ram:0003a872  LAB_ram_0003a872: mov r9,r16
ram:0003a874  mul 0x14,r16,r0
ram:0003a878  mov r16,r17
ram:0003a87a  movea 0x24,r6,r14
ram:0003a87e  mov r17,r15
ram:0003a880  add r14,r15
ram:0003a882  ld.w 0x0[r15],r13
ram:0003a886  cmp r0,r13
ram:0003a888  be 0x0003a8a2
ram:0003a88a  mov r9,r11
ram:0003a88c  mul 0x14,r11,r0
ram:0003a890  mov r11,r12
ram:0003a892  movea 0x24,r6,r17
ram:0003a896  mov r12,r10
ram:0003a898  add r17,r10
ram:0003a89a  ld.w 0x0[r10],r16
ram:0003a89e  cmp r7,r16
ram:0003a8a0  bne 0x0003a8c6
ram:0003a8a2  LAB_ram_0003a8a2: mov r9,r14
ram:0003a8a4  mul 0x14,r14,r0
ram:0003a8a8  mov r14,r15
ram:0003a8aa  movea 0x24,r6,r12
ram:0003a8ae  mov r15,r13
ram:0003a8b0  add r12,r13
ram:0003a8b2  st.w r7,0x0[r13]
ram:0003a8b6  mov r9,r10
ram:0003a8b8  mul 0x14,r10,r0
ram:0003a8bc  mov r10,r11
ram:0003a8be  movea 0x24,r6,r17
ram:0003a8c2  add r17,r11
ram:0003a8c4  br 0x0003a8e6
ram:0003a8c6  LAB_ram_0003a8c6: add 0x1,r9
ram:0003a8c8  zxh r9
ram:0003a8ca  mov r9,r16
ram:0003a8cc  addi -0x1d,r16,r0
ram:0003a8d0  bnc 0x0003a872
ram:0003a8d2  movea 0x24,r6,r14
ram:0003a8d6  addi 0x244,r14,r15
ram:0003a8da  st.w r0,0x0[r15]
ram:0003a8de  movea 0x24,r6,r13
ram:0003a8e2  addi 0x244,r13,r11
ram:0003a8e6  LAB_ram_0003a8e6: mov r11,r10
ram:0003a8e8  jmp [lp]
*/
