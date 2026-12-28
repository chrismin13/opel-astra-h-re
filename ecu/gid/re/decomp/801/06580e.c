// FUN_ram_0006580e @ ram:0006580e  (40 bytes)

void FUN_ram_0006580e(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006580e  add -0x4,sp
ram:00065810  st.w lp,0x0[sp]
ram:00065814  mov r6,r11
ram:00065816  ld.w 0x2c[r11],r10
ram:0006581a  ld.h 0x18[r10],r16
ram:0006581e  ld.w 0x1c[r10],r15
ram:00065822  mov 0x6582e,lp
ram:00065828  mov r16,r6
ram:0006582a  add r11,r6
ram:0006582c  jmp [r15]
ram:0006582e  ld.w 0x0[sp],lp
ram:00065832  add 0x4,sp
ram:00065834  jmp [lp]
*/
