// TestScreen_Off @ ram:0005dd88  (40 bytes)

/* Hides the test window */

void TestScreen_Off(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0005dd88  add -0x4,sp
ram:0005dd8a  st.w lp,0x0[sp]
ram:0005dd8e  mov r6,r11
ram:0005dd90  ld.w 0x2c[r11],r10
ram:0005dd94  ld.h 0x18[r10],r16
ram:0005dd98  ld.w 0x1c[r10],r15
ram:0005dd9c  mov 0x5dda8,lp
ram:0005dda2  mov r16,r6
ram:0005dda4  add r11,r6
ram:0005dda6  jmp [r15]
ram:0005dda8  ld.w 0x0[sp],lp
ram:0005ddac  add 0x4,sp
ram:0005ddae  jmp [lp]
*/
