// FUN_ram_00078314 @ ram:00078314  (46 bytes)

void FUN_ram_00078314(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00078314  add -0x4,sp
ram:00078316  st.w lp,0x0[sp]
ram:0007831a  mov r6,r11
ram:0007831c  ld.w 0x64[r11],r10
ram:00078320  addi 0xa0,r10,r10
ram:00078324  ld.h 0x0[r10],r16
ram:00078328  mov r16,r17
ram:0007832a  add r11,r17
ram:0007832c  mov r17,r6
ram:0007832e  ld.w 0x4[r10],r15
ram:00078332  mov 0x7833a,lp
ram:00078338  jmp [r15]
ram:0007833a  ld.w 0x0[sp],lp
ram:0007833e  add 0x4,sp
ram:00078340  jmp [lp]
*/
