// FUN_ram_0007bf26 @ ram:0007bf26  (62 bytes)

uint FUN_ram_0007bf26(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  if (param_3 == '\0') {
    uVar1 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 100 >> 6;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 100 & 0x3f;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007bf26  zxh r7
ram:0007bf28  zxb r8
ram:0007bf2a  mov r8,r17
ram:0007bf2c  cmp r0,r17
ram:0007bf2e  bne 0x0007bf5a
ram:0007bf30  mov r7,r14
ram:0007bf32  mulu 0x64,r14,r0
ram:0007bf36  mov r14,r16
ram:0007bf38  ld.w 0x14[r6],r13
ram:0007bf3c  add r16,r13
ram:0007bf3e  mov r13,r11
ram:0007bf40  shr 0x6,r11
ram:0007bf42  mov r7,r10
ram:0007bf44  mulu 0x64,r10,r0
ram:0007bf48  mov r10,r12
ram:0007bf4a  ld.w 0x14[r6],r17
ram:0007bf4e  add r12,r17
ram:0007bf50  andi 0x3f,r17,r16
ram:0007bf54  st.w r16,0x14[r6]
ram:0007bf58  br 0x0007bf60
ram:0007bf5a  LAB_ram_0007bf5a: mov 0x0,r11
ram:0007bf5c  st.w r0,0x14[r6]
ram:0007bf60  LAB_ram_0007bf60: mov r11,r10
ram:0007bf62  jmp [lp]
*/
