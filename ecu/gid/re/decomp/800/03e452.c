// FUN_ram_0003e452 @ ram:0003e452  (138 bytes)

void FUN_ram_0003e452(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  FUN_ram_0003e426(param_1);
  for (uVar1 = 0; uVar1 < (param_4 & 0xff); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined4 *)(uVar1 * 4 + param_1) = *(undefined4 *)(uVar1 * 4 + param_2);
    *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6c) = *(undefined1 *)(uVar1 + param_3);
  }
  *(char *)(param_1 + 100) = (char)param_4;
  return;
}


/* ---- disassembly ----
ram:0003e452  addi -0x14,sp,sp
ram:0003e456  st.w lp,0x10[sp]
ram:0003e45a  st.w r26,0xc[sp]
ram:0003e45e  st.w r27,0x8[sp]
ram:0003e462  st.w r28,0x4[sp]
ram:0003e466  st.w r29,0x0[sp]
ram:0003e46a  mov r6,r29
ram:0003e46c  mov r7,r27
ram:0003e46e  mov r8,r26
ram:0003e470  mov r9,r28
ram:0003e472  zxb r28
ram:0003e474  mov r29,r6
ram:0003e476  jarl 0x0003e426,lp
ram:0003e47a  mov 0x0,r9
ram:0003e47c  br 0x0003e4b6
ram:0003e47e  LAB_ram_0003e47e: mov r9,r16
ram:0003e480  shl 0x2,r16
ram:0003e482  mov r16,r17
ram:0003e484  mov r17,r15
ram:0003e486  add r29,r15
ram:0003e488  mov r9,r13
ram:0003e48a  shl 0x2,r13
ram:0003e48c  mov r13,r14
ram:0003e48e  mov r14,r12
ram:0003e490  add r27,r12
ram:0003e492  ld.w 0x0[r12],r11
ram:0003e496  st.w r11,0x0[r15]
ram:0003e49a  mulhi 0xc,r9,r10
ram:0003e49e  movea 0x6c,r29,r16
ram:0003e4a2  mov r10,r17
ram:0003e4a4  add r16,r17
ram:0003e4a6  mov r9,r15
ram:0003e4a8  add r26,r15
ram:0003e4aa  ld.bu 0x0[r15],r14
ram:0003e4ae  st.b r14,0x0[r17]
ram:0003e4b2  add 0x1,r9
ram:0003e4b4  zxb r9
ram:0003e4b6  LAB_ram_0003e4b6: mov r9,r13
ram:0003e4b8  mov r28,r12
ram:0003e4ba  cmp r12,r13
ram:0003e4bc  bc 0x0003e47e
ram:0003e4be  st.b r28,0x64[r29]
ram:0003e4c2  ld.w 0x10[sp],lp
ram:0003e4c6  ld.w 0x0[sp],r29
ram:0003e4ca  ld.w 0x4[sp],r28
ram:0003e4ce  ld.w 0x8[sp],r27
ram:0003e4d2  ld.w 0xc[sp],r26
ram:0003e4d6  addi 0x14,sp,sp
ram:0003e4da  jmp [lp]
*/
