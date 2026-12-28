// FUN_ram_0007c366 @ ram:0007c366  (70 bytes)

uint FUN_ram_0007c366(int param_1,uint param_2,char param_3)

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
ram:0007c366  zxh r7
ram:0007c368  zxb r8
ram:0007c36a  mov r8,r17
ram:0007c36c  cmp r0,r17
ram:0007c36e  bne 0x0007c3a0
ram:0007c370  movea 0x2710,r0,r14
ram:0007c374  mov r14,r15
ram:0007c376  mulu r7,r15,r0
ram:0007c37a  mov r15,r16
ram:0007c37c  ld.w 0x14[r6],r13
ram:0007c380  add r16,r13
ram:0007c382  shr 0xf,r13
ram:0007c384  movea 0x2710,r0,r10
ram:0007c388  mov r10,r11
ram:0007c38a  mulu r7,r11,r0
ram:0007c38e  mov r11,r12
ram:0007c390  ld.w 0x14[r6],r17
ram:0007c394  add r12,r17
ram:0007c396  andi 0x7fff,r17,r16
ram:0007c39a  st.w r16,0x14[r6]
ram:0007c39e  br 0x0007c3a6
ram:0007c3a0  LAB_ram_0007c3a0: mov 0x0,r13
ram:0007c3a2  st.w r0,0x14[r6]
ram:0007c3a6  LAB_ram_0007c3a6: mov r13,r11
ram:0007c3a8  mov r11,r10
ram:0007c3aa  jmp [lp]
*/
