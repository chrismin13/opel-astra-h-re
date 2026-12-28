// timers_clear @ ram:000373d2  (174 bytes)

/* (index) Timer unused */

void timers_clear(int param_1,uint param_2)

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
ram:000373d2  zxb r7
ram:000373d4  mov r7,r16
ram:000373d6  shl 0x4,r16
ram:000373d8  mov r16,r17
ram:000373da  mov r17,r15
ram:000373dc  add r6,r15
ram:000373de  movea 0xff,r0,r14
ram:000373e2  st.b r14,0x5[r15]
ram:000373e6  mov r7,r12
ram:000373e8  shl 0x4,r12
ram:000373ea  mov r12,r13
ram:000373ec  mov r13,r11
ram:000373ee  add r6,r11
ram:000373f0  movea 0xff,r0,r10
ram:000373f4  st.b r10,0x4[r11]
ram:000373f8  mov r7,r16
ram:000373fa  shl 0x4,r16
ram:000373fc  mov r16,r17
ram:000373fe  mov r17,r15
ram:00037400  add r6,r15
ram:00037402  movea 0xff,r0,r14
ram:00037406  st.b r14,0x3[r15]
ram:0003740a  mov r7,r12
ram:0003740c  shl 0x4,r12
ram:0003740e  mov r12,r13
ram:00037410  mov r13,r11
ram:00037412  add r6,r11
ram:00037414  movea 0xff,r0,r10
ram:00037418  st.b r10,0x2[r11]
ram:0003741c  mov r7,r16
ram:0003741e  shl 0x4,r16
ram:00037420  mov r16,r17
ram:00037422  mov r17,r15
ram:00037424  add r6,r15
ram:00037426  movea 0xff,r0,r14
ram:0003742a  st.b r14,0x1[r15]
ram:0003742e  mov r7,r12
ram:00037430  shl 0x4,r12
ram:00037432  mov r12,r13
ram:00037434  mov r13,r11
ram:00037436  add r6,r11
ram:00037438  movea 0xff,r0,r10
ram:0003743c  st.b r10,0x0[r11]
ram:00037440  mov r7,r16
ram:00037442  shl 0x4,r16
ram:00037444  mov r16,r17
ram:00037446  mov r17,r15
ram:00037448  add r6,r15
ram:0003744a  st.b r0,0x6[r15]
ram:0003744e  mov r7,r13
ram:00037450  shl 0x4,r13
ram:00037452  mov r13,r14
ram:00037454  mov r14,r12
ram:00037456  add r6,r12
ram:00037458  movea 0xff,r0,r11
ram:0003745c  st.b r11,0x7[r12]
ram:00037460  mov r7,r17
ram:00037462  shl 0x4,r17
ram:00037464  mov r17,r10
ram:00037466  mov r10,r16
ram:00037468  add r6,r16
ram:0003746a  st.b r0,0x9[r16]
ram:0003746e  mov r7,r14
ram:00037470  shl 0x4,r14
ram:00037472  mov r14,r15
ram:00037474  mov r15,r13
ram:00037476  add r6,r13
ram:00037478  mov -0x1,r12
ram:0003747a  st.w r12,0xc[r13]
ram:0003747e  jmp [lp]
*/
