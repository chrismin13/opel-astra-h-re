// FUN_ram_00078342 @ ram:00078342  (46 bytes)

void FUN_ram_00078342(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  return;
}


/* ---- disassembly ----
ram:00078342  add -0x4,sp
ram:00078344  st.w lp,0x0[sp]
ram:00078348  mov r6,r11
ram:0007834a  ld.w 0x64[r11],r10
ram:0007834e  addi 0xa8,r10,r10
ram:00078352  ld.h 0x0[r10],r16
ram:00078356  mov r16,r17
ram:00078358  add r11,r17
ram:0007835a  mov r17,r6
ram:0007835c  ld.w 0x4[r10],r15
ram:00078360  mov 0x78368,lp
ram:00078366  jmp [r15]
ram:00078368  ld.w 0x0[sp],lp
ram:0007836c  add 0x4,sp
ram:0007836e  jmp [lp]
*/
