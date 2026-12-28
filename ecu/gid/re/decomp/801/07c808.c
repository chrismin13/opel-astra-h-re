// FUN_ram_0007c808 @ ram:0007c808  (70 bytes)

uint FUN_ram_0007c808(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  if (param_3 == '\0') {
    uVar1 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 >> 0xf;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 & 0x7fff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007c808  zxh r7
ram:0007c80a  zxb r8
ram:0007c80c  mov r8,r17
ram:0007c80e  cmp r0,r17
ram:0007c810  bne 0x0007c842
ram:0007c812  movea 0x2710,r0,r14
ram:0007c816  mov r14,r15
ram:0007c818  mulu r7,r15,r0
ram:0007c81c  mov r15,r16
ram:0007c81e  ld.w 0x14[r6],r13
ram:0007c822  add r16,r13
ram:0007c824  shr 0xf,r13
ram:0007c826  movea 0x2710,r0,r10
ram:0007c82a  mov r10,r11
ram:0007c82c  mulu r7,r11,r0
ram:0007c830  mov r11,r12
ram:0007c832  ld.w 0x14[r6],r17
ram:0007c836  add r12,r17
ram:0007c838  andi 0x7fff,r17,r16
ram:0007c83c  st.w r16,0x14[r6]
ram:0007c840  br 0x0007c848
ram:0007c842  LAB_ram_0007c842: mov 0x0,r13
ram:0007c844  st.w r0,0x14[r6]
ram:0007c848  LAB_ram_0007c848: mov r13,r11
ram:0007c84a  mov r11,r10
ram:0007c84c  jmp [lp]
*/
