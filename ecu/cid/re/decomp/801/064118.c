// CTypewriter_Deactivate @ ram:00064118  (40 bytes)

void CTypewriter_Deactivate(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00064118  add -0x4,sp
ram:0006411a  st.w lp,0x0[sp]
ram:0006411e  mov r6,r11
ram:00064120  ld.w 0x2c[r11],r10
ram:00064124  ld.h 0x18[r10],r16
ram:00064128  ld.w 0x1c[r10],r15
ram:0006412c  mov 0x64138,lp
ram:00064132  mov r16,r6
ram:00064134  add r11,r6
ram:00064136  jmp [r15]
ram:00064138  ld.w 0x0[sp],lp
ram:0006413c  add 0x4,sp
ram:0006413e  jmp [lp]
*/
