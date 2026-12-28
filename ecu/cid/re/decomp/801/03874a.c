// cputime_us @ ram:0003874a  (42 bytes)

/* In microseconds */

int cputime_us(int param_1,ushort param_2)

{
  return (uint)param_2 + param_1 * 1000;
}


/* ---- disassembly ----
ram:0003874a  add -0x10,sp
ram:0003874c  st.w r7,0x4[sp]
ram:00038750  st.w r6,0x0[sp]
ram:00038754  ld.w 0x0[sp],r17
ram:00038758  movea 0x3e8,r0,r15
ram:0003875c  mov r15,r16
ram:0003875e  mulu r17,r16,r0
ram:00038762  mov r16,r17
ram:00038764  ld.hu 0x4[sp],r14
ram:00038768  mov r14,r11
ram:0003876a  add r17,r11
ram:0003876c  mov r11,r10
ram:0003876e  addi 0x10,sp,sp
ram:00038772  jmp [lp]
*/
