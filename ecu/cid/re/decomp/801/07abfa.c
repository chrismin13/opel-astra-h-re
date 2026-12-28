// CCounterDistance_Scale @ ram:0007abfa  (62 bytes)

/* Count * 100 / 64 = distance in cm (one count = 1/64 m), remainder kept */

uint CCounterDistance_Scale(int param_1,uint param_2,char param_3)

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
ram:0007abfa  zxh r7
ram:0007abfc  zxb r8
ram:0007abfe  mov r8,r17
ram:0007ac00  cmp r0,r17
ram:0007ac02  bne 0x0007ac2e
ram:0007ac04  mov r7,r14
ram:0007ac06  mulu 0x64,r14,r0
ram:0007ac0a  mov r14,r16
ram:0007ac0c  ld.w 0x14[r6],r13
ram:0007ac10  add r16,r13
ram:0007ac12  mov r13,r11
ram:0007ac14  shr 0x6,r11
ram:0007ac16  mov r7,r10
ram:0007ac18  mulu 0x64,r10,r0
ram:0007ac1c  mov r10,r12
ram:0007ac1e  ld.w 0x14[r6],r17
ram:0007ac22  add r12,r17
ram:0007ac24  andi 0x3f,r17,r16
ram:0007ac28  st.w r16,0x14[r6]
ram:0007ac2c  br 0x0007ac34
ram:0007ac2e  LAB_ram_0007ac2e: mov 0x0,r11
ram:0007ac30  st.w r0,0x14[r6]
ram:0007ac34  LAB_ram_0007ac34: mov r11,r10
ram:0007ac36  jmp [lp]
*/
