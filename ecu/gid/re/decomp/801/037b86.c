// FUN_ram_00037b86 @ ram:00037b86  (174 bytes)

void FUN_ram_00037b86(int param_1,uint param_2)

{
  param_2 = param_2 & 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 5) = 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 4) = 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 3) = 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 2) = 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 1) = 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1) = 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 6) = 0;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 7) = 0xff;
  *(undefined1 *)(param_2 * 0x10 + param_1 + 9) = 0;
  *(undefined4 *)(param_2 * 0x10 + param_1 + 0xc) = 0xffffffff;
  return;
}


/* ---- disassembly ----
ram:00037b86  zxb r7
ram:00037b88  mov r7,r16
ram:00037b8a  shl 0x4,r16
ram:00037b8c  mov r16,r17
ram:00037b8e  mov r17,r15
ram:00037b90  add r6,r15
ram:00037b92  movea 0xff,r0,r14
ram:00037b96  st.b r14,0x5[r15]
ram:00037b9a  mov r7,r12
ram:00037b9c  shl 0x4,r12
ram:00037b9e  mov r12,r13
ram:00037ba0  mov r13,r11
ram:00037ba2  add r6,r11
ram:00037ba4  movea 0xff,r0,r10
ram:00037ba8  st.b r10,0x4[r11]
ram:00037bac  mov r7,r16
ram:00037bae  shl 0x4,r16
ram:00037bb0  mov r16,r17
ram:00037bb2  mov r17,r15
ram:00037bb4  add r6,r15
ram:00037bb6  movea 0xff,r0,r14
ram:00037bba  st.b r14,0x3[r15]
ram:00037bbe  mov r7,r12
ram:00037bc0  shl 0x4,r12
ram:00037bc2  mov r12,r13
ram:00037bc4  mov r13,r11
ram:00037bc6  add r6,r11
ram:00037bc8  movea 0xff,r0,r10
ram:00037bcc  st.b r10,0x2[r11]
ram:00037bd0  mov r7,r16
ram:00037bd2  shl 0x4,r16
ram:00037bd4  mov r16,r17
ram:00037bd6  mov r17,r15
ram:00037bd8  add r6,r15
ram:00037bda  movea 0xff,r0,r14
ram:00037bde  st.b r14,0x1[r15]
ram:00037be2  mov r7,r12
ram:00037be4  shl 0x4,r12
ram:00037be6  mov r12,r13
ram:00037be8  mov r13,r11
ram:00037bea  add r6,r11
ram:00037bec  movea 0xff,r0,r10
ram:00037bf0  st.b r10,0x0[r11]
ram:00037bf4  mov r7,r16
ram:00037bf6  shl 0x4,r16
ram:00037bf8  mov r16,r17
ram:00037bfa  mov r17,r15
ram:00037bfc  add r6,r15
ram:00037bfe  st.b r0,0x6[r15]
ram:00037c02  mov r7,r13
ram:00037c04  shl 0x4,r13
ram:00037c06  mov r13,r14
ram:00037c08  mov r14,r12
ram:00037c0a  add r6,r12
ram:00037c0c  movea 0xff,r0,r11
ram:00037c10  st.b r11,0x7[r12]
ram:00037c14  mov r7,r17
ram:00037c16  shl 0x4,r17
ram:00037c18  mov r17,r10
ram:00037c1a  mov r10,r16
ram:00037c1c  add r6,r16
ram:00037c1e  st.b r0,0x9[r16]
ram:00037c22  mov r7,r14
ram:00037c24  shl 0x4,r14
ram:00037c26  mov r14,r15
ram:00037c28  mov r15,r13
ram:00037c2a  add r6,r13
ram:00037c2c  mov -0x1,r12
ram:00037c2e  st.w r12,0xc[r13]
ram:00037c32  jmp [lp]
*/
