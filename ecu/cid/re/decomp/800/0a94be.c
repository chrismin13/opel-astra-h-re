// interpolate @ ram:000a94be  (70 bytes)

/* (x, x0, x1, y0, y1) */

int interpolate(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  return param_4 + ((param_3 - param_2) / 2 + (param_1 - param_2) * (param_5 - param_4)) /
                   (param_3 - param_2);
}


/* ---- disassembly ----
ram:000a94be  add -0x4,sp
ram:000a94c0  st.w r29,0x0[sp]
ram:000a94c4  mov r9,r29
ram:000a94c6  ld.w 0x4[sp],r10
ram:000a94ca  mov r8,r9
ram:000a94cc  sub r7,r9
ram:000a94ce  mov r6,r17
ram:000a94d0  sub r7,r17
ram:000a94d2  mov r10,r16
ram:000a94d4  sub r29,r16
ram:000a94d6  mov r17,r14
ram:000a94d8  mul r16,r14,r0
ram:000a94dc  mov r14,r15
ram:000a94de  mov r9,r13
ram:000a94e0  mov r13,r12
ram:000a94e2  shr 0x1f,r12
ram:000a94e4  mov r9,r11
ram:000a94e6  add r12,r11
ram:000a94e8  mov r11,r10
ram:000a94ea  sar 0x1,r10
ram:000a94ec  mov r10,r17
ram:000a94ee  add r15,r17
ram:000a94f0  mov r17,r16
ram:000a94f2  div r9,r16,r0
ram:000a94f6  mov r29,r11
ram:000a94f8  add r16,r11
ram:000a94fa  mov r11,r10
ram:000a94fc  ld.w 0x0[sp],r29
ram:000a9500  add 0x4,sp
ram:000a9502  jmp [lp]
*/
