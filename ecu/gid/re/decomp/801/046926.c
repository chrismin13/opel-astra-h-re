// FUN_ram_00046926 @ ram:00046926  (36 bytes)

int FUN_ram_00046926(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b6166(0x86);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00046926  add -0x4,sp
ram:00046928  st.w lp,0x0[sp]
ram:0004692c  cmp r0,r6
ram:0004692e  bne 0x0004693e
ram:00046930  movea 0x86,r0,r6
ram:00046934  jarl 0x000b6166,lp
ram:00046938  mov r10,r11
ram:0004693a  mov r11,r6
ram:0004693c  cmp r0,r6
ram:0004693e  LAB_ram_0004693e: mov r6,r11
ram:00046940  mov r11,r10
ram:00046942  ld.w 0x0[sp],lp
ram:00046946  add 0x4,sp
ram:00046948  jmp [lp]
*/
