// interpolate @ ram:000aa370  (70 bytes)

/* (x, x0, x1, y0, y1) */

int interpolate(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  return param_4 + ((param_3 - param_2) / 2 + (param_1 - param_2) * (param_5 - param_4)) /
                   (param_3 - param_2);
}


/* ---- disassembly ----
ram:000aa370  add -0x4,sp
ram:000aa372  st.w r29,0x0[sp]
ram:000aa376  mov r9,r29
ram:000aa378  ld.w 0x4[sp],r10
ram:000aa37c  mov r8,r9
ram:000aa37e  sub r7,r9
ram:000aa380  mov r6,r17
ram:000aa382  sub r7,r17
ram:000aa384  mov r10,r16
ram:000aa386  sub r29,r16
ram:000aa388  mov r17,r14
ram:000aa38a  mul r16,r14,r0
ram:000aa38e  mov r14,r15
ram:000aa390  mov r9,r13
ram:000aa392  mov r13,r12
ram:000aa394  shr 0x1f,r12
ram:000aa396  mov r9,r11
ram:000aa398  add r12,r11
ram:000aa39a  mov r11,r10
ram:000aa39c  sar 0x1,r10
ram:000aa39e  mov r10,r17
ram:000aa3a0  add r15,r17
ram:000aa3a2  mov r17,r16
ram:000aa3a4  div r9,r16,r0
ram:000aa3a8  mov r29,r11
ram:000aa3aa  add r16,r11
ram:000aa3ac  mov r11,r10
ram:000aa3ae  ld.w 0x0[sp],r29
ram:000aa3b2  add 0x4,sp
ram:000aa3b4  jmp [lp]
*/
