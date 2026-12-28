// FUN_ram_0001460e @ ram:0001460e  (20 bytes)

void FUN_ram_0001460e(void)

{
  FUN_ram_00010940(0);
  return;
}


/* ---- disassembly ----
ram:0001460e  add -0x4,sp
ram:00014610  st.w lp,0x0[sp]
ram:00014614  mov 0x0,r6
ram:00014616  jarl 0x00010940,lp
ram:0001461a  ld.w 0x0[sp],lp
ram:0001461e  add 0x4,sp
ram:00014620  jmp [lp]
*/
