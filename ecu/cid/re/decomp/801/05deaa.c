// TestScreen_Off @ ram:0005deaa  (40 bytes)

/* Hides the test window */

void TestScreen_Off(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0005deaa  add -0x4,sp
ram:0005deac  st.w lp,0x0[sp]
ram:0005deb0  mov r6,r11
ram:0005deb2  ld.w 0x2c[r11],r10
ram:0005deb6  ld.h 0x18[r10],r16
ram:0005deba  ld.w 0x1c[r10],r15
ram:0005debe  mov 0x5deca,lp
ram:0005dec4  mov r16,r6
ram:0005dec6  add r11,r6
ram:0005dec8  jmp [r15]
ram:0005deca  ld.w 0x0[sp],lp
ram:0005dece  add 0x4,sp
ram:0005ded0  jmp [lp]
*/
