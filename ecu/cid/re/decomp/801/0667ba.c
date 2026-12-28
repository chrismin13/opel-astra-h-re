// CSubPanel_Deactivate @ ram:000667ba  (40 bytes)

/* copy of CTypewriter_Deactivate (657d4), same code */

void CSubPanel_Deactivate(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:000667ba  add -0x4,sp
ram:000667bc  st.w lp,0x0[sp]
ram:000667c0  mov r6,r11
ram:000667c2  ld.w 0x2c[r11],r10
ram:000667c6  ld.h 0x18[r10],r16
ram:000667ca  ld.w 0x1c[r10],r15
ram:000667ce  mov 0x667da,lp
ram:000667d4  mov r16,r6
ram:000667d6  add r11,r6
ram:000667d8  jmp [r15]
ram:000667da  ld.w 0x0[sp],lp
ram:000667de  add 0x4,sp
ram:000667e0  jmp [lp]
*/
