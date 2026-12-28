// FUN_ram_00067d14 @ ram:00067d14  (40 bytes)

void FUN_ram_00067d14(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00067d14  add -0x4,sp
ram:00067d16  st.w lp,0x0[sp]
ram:00067d1a  mov r6,r11
ram:00067d1c  ld.w 0x2c[r11],r10
ram:00067d20  ld.h 0x18[r10],r16
ram:00067d24  ld.w 0x1c[r10],r15
ram:00067d28  mov 0x67d34,lp
ram:00067d2e  mov r16,r6
ram:00067d30  add r11,r6
ram:00067d32  jmp [r15]
ram:00067d34  ld.w 0x0[sp],lp
ram:00067d38  add 0x4,sp
ram:00067d3a  jmp [lp]
*/
