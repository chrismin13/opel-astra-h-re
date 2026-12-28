// CTypewriter_Deactivate @ ram:00063ff6  (40 bytes)

void CTypewriter_Deactivate(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00063ff6  add -0x4,sp
ram:00063ff8  st.w lp,0x0[sp]
ram:00063ffc  mov r6,r11
ram:00063ffe  ld.w 0x2c[r11],r10
ram:00064002  ld.h 0x18[r10],r16
ram:00064006  ld.w 0x1c[r10],r15
ram:0006400a  mov 0x64016,lp
ram:00064010  mov r16,r6
ram:00064012  add r11,r6
ram:00064014  jmp [r15]
ram:00064016  ld.w 0x0[sp],lp
ram:0006401a  add 0x4,sp
ram:0006401c  jmp [lp]
*/
