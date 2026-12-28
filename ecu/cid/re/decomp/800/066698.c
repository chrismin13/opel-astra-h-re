// CSubPanel_Deactivate @ ram:00066698  (40 bytes)

/* copy of CTypewriter_Deactivate (657d4), same code */

void CSubPanel_Deactivate(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00066698  add -0x4,sp
ram:0006669a  st.w lp,0x0[sp]
ram:0006669e  mov r6,r11
ram:000666a0  ld.w 0x2c[r11],r10
ram:000666a4  ld.h 0x18[r10],r16
ram:000666a8  ld.w 0x1c[r10],r15
ram:000666ac  mov 0x666b8,lp
ram:000666b2  mov r16,r6
ram:000666b4  add r11,r6
ram:000666b6  jmp [r15]
ram:000666b8  ld.w 0x0[sp],lp
ram:000666bc  add 0x4,sp
ram:000666be  jmp [lp]
*/
