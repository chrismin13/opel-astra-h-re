// cputime_us @ ram:00038738  (42 bytes)

/* In microseconds */

int cputime_us(int param_1,ushort param_2)

{
  return (uint)param_2 + param_1 * 1000;
}


/* ---- disassembly ----
ram:00038738  add -0x10,sp
ram:0003873a  st.w r7,0x4[sp]
ram:0003873e  st.w r6,0x0[sp]
ram:00038742  ld.w 0x0[sp],r17
ram:00038746  movea 0x3e8,r0,r15
ram:0003874a  mov r15,r16
ram:0003874c  mulu r17,r16,r0
ram:00038750  mov r16,r17
ram:00038752  ld.hu 0x4[sp],r14
ram:00038756  mov r14,r11
ram:00038758  add r17,r11
ram:0003875a  mov r11,r10
ram:0003875c  addi 0x10,sp,sp
ram:00038760  jmp [lp]
*/
