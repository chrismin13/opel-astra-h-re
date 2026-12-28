// FUN_ram_00067d4e @ ram:00067d4e  (40 bytes)

void FUN_ram_00067d4e(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00067d4e  add -0x4,sp
ram:00067d50  st.w lp,0x0[sp]
ram:00067d54  mov r6,r11
ram:00067d56  ld.w 0x2c[r11],r10
ram:00067d5a  ld.h 0x18[r10],r16
ram:00067d5e  ld.w 0x1c[r10],r15
ram:00067d62  mov 0x67d6e,lp
ram:00067d68  mov r16,r6
ram:00067d6a  add r11,r6
ram:00067d6c  jmp [r15]
ram:00067d6e  ld.w 0x0[sp],lp
ram:00067d72  add 0x4,sp
ram:00067d74  jmp [lp]
*/
