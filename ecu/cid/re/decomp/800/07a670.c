// CCounterDistance_Scale @ ram:0007a670  (62 bytes)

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
ram:0007a670  zxh r7
ram:0007a672  zxb r8
ram:0007a674  mov r8,r17
ram:0007a676  cmp r0,r17
ram:0007a678  bne 0x0007a6a4
ram:0007a67a  mov r7,r14
ram:0007a67c  mulu 0x64,r14,r0
ram:0007a680  mov r14,r16
ram:0007a682  ld.w 0x14[r6],r13
ram:0007a686  add r16,r13
ram:0007a688  mov r13,r11
ram:0007a68a  shr 0x6,r11
ram:0007a68c  mov r7,r10
ram:0007a68e  mulu 0x64,r10,r0
ram:0007a692  mov r10,r12
ram:0007a694  ld.w 0x14[r6],r17
ram:0007a698  add r12,r17
ram:0007a69a  andi 0x3f,r17,r16
ram:0007a69e  st.w r16,0x14[r6]
ram:0007a6a2  br 0x0007a6aa
ram:0007a6a4  LAB_ram_0007a6a4: mov 0x0,r11
ram:0007a6a6  st.w r0,0x14[r6]
ram:0007a6aa  LAB_ram_0007a6aa: mov r11,r10
ram:0007a6ac  jmp [lp]
*/
