// FUN_ram_0007c602 @ ram:0007c602  (116 bytes)

uint FUN_ram_0007c602(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_3 == '\0') {
    uVar2 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 >> 7;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 & 0x7f;
    uVar1 = *(int *)(param_1 + 0x18) + uVar2 * 10 >> 8;
    *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar2 * 10 & 0xff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007c602  zxh r7
ram:0007c604  zxb r8
ram:0007c606  mov r8,r17
ram:0007c608  cmp r0,r17
ram:0007c60a  bne 0x0007c666
ram:0007c60c  movea 0x2710,r0,r14
ram:0007c610  mov r14,r15
ram:0007c612  mulu r7,r15,r0
ram:0007c616  mov r15,r16
ram:0007c618  ld.w 0x14[r6],r13
ram:0007c61c  add r16,r13
ram:0007c61e  mov r13,r14
ram:0007c620  shr 0x7,r14
ram:0007c622  movea 0x2710,r0,r10
ram:0007c626  mov r10,r11
ram:0007c628  mulu r7,r11,r0
ram:0007c62c  mov r11,r12
ram:0007c62e  ld.w 0x14[r6],r17
ram:0007c632  add r12,r17
ram:0007c634  andi 0x7f,r17,r16
ram:0007c638  st.w r16,0x14[r6]
ram:0007c63c  mov r14,r13
ram:0007c63e  mulu 0xa,r13,r0
ram:0007c642  mov r13,r15
ram:0007c644  ld.w 0x18[r6],r12
ram:0007c648  add r15,r12
ram:0007c64a  mov r12,r10
ram:0007c64c  shr 0x8,r10
ram:0007c64e  mov r14,r17
ram:0007c650  mulu 0xa,r17,r0
ram:0007c654  mov r17,r11
ram:0007c656  ld.w 0x18[r6],r16
ram:0007c65a  add r11,r16
ram:0007c65c  andi 0xff,r16,r15
ram:0007c660  st.w r15,0x18[r6]
ram:0007c664  br 0x0007c670
ram:0007c666  LAB_ram_0007c666: mov 0x0,r10
ram:0007c668  st.w r0,0x14[r6]
ram:0007c66c  st.w r0,0x18[r6]
ram:0007c670  LAB_ram_0007c670: mov r10,r11
ram:0007c672  mov r11,r10
ram:0007c674  jmp [lp]
*/
