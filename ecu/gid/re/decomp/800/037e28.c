// FUN_ram_00037e28 @ ram:00037e28  (174 bytes)

void FUN_ram_00037e28(int param_1,uint param_2)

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
ram:00037e28  zxb r7
ram:00037e2a  mov r7,r16
ram:00037e2c  shl 0x4,r16
ram:00037e2e  mov r16,r17
ram:00037e30  mov r17,r15
ram:00037e32  add r6,r15
ram:00037e34  movea 0xff,r0,r14
ram:00037e38  st.b r14,0x5[r15]
ram:00037e3c  mov r7,r12
ram:00037e3e  shl 0x4,r12
ram:00037e40  mov r12,r13
ram:00037e42  mov r13,r11
ram:00037e44  add r6,r11
ram:00037e46  movea 0xff,r0,r10
ram:00037e4a  st.b r10,0x4[r11]
ram:00037e4e  mov r7,r16
ram:00037e50  shl 0x4,r16
ram:00037e52  mov r16,r17
ram:00037e54  mov r17,r15
ram:00037e56  add r6,r15
ram:00037e58  movea 0xff,r0,r14
ram:00037e5c  st.b r14,0x3[r15]
ram:00037e60  mov r7,r12
ram:00037e62  shl 0x4,r12
ram:00037e64  mov r12,r13
ram:00037e66  mov r13,r11
ram:00037e68  add r6,r11
ram:00037e6a  movea 0xff,r0,r10
ram:00037e6e  st.b r10,0x2[r11]
ram:00037e72  mov r7,r16
ram:00037e74  shl 0x4,r16
ram:00037e76  mov r16,r17
ram:00037e78  mov r17,r15
ram:00037e7a  add r6,r15
ram:00037e7c  movea 0xff,r0,r14
ram:00037e80  st.b r14,0x1[r15]
ram:00037e84  mov r7,r12
ram:00037e86  shl 0x4,r12
ram:00037e88  mov r12,r13
ram:00037e8a  mov r13,r11
ram:00037e8c  add r6,r11
ram:00037e8e  movea 0xff,r0,r10
ram:00037e92  st.b r10,0x0[r11]
ram:00037e96  mov r7,r16
ram:00037e98  shl 0x4,r16
ram:00037e9a  mov r16,r17
ram:00037e9c  mov r17,r15
ram:00037e9e  add r6,r15
ram:00037ea0  st.b r0,0x6[r15]
ram:00037ea4  mov r7,r13
ram:00037ea6  shl 0x4,r13
ram:00037ea8  mov r13,r14
ram:00037eaa  mov r14,r12
ram:00037eac  add r6,r12
ram:00037eae  movea 0xff,r0,r11
ram:00037eb2  st.b r11,0x7[r12]
ram:00037eb6  mov r7,r17
ram:00037eb8  shl 0x4,r17
ram:00037eba  mov r17,r10
ram:00037ebc  mov r10,r16
ram:00037ebe  add r6,r16
ram:00037ec0  st.b r0,0x9[r16]
ram:00037ec4  mov r7,r14
ram:00037ec6  shl 0x4,r14
ram:00037ec8  mov r14,r15
ram:00037eca  mov r15,r13
ram:00037ecc  add r6,r13
ram:00037ece  mov -0x1,r12
ram:00037ed0  st.w r12,0xc[r13]
ram:00037ed4  jmp [lp]
*/
