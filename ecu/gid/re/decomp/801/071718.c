// FUN_ram_00071718 @ ram:00071718  (24 bytes)

void FUN_ram_00071718(int param_1)

{
  FUN_ram_000794ae(param_1 + 0x140);
  return;
}


/* ---- disassembly ----
ram:00071718  add -0x4,sp
ram:0007171a  st.w lp,0x0[sp]
ram:0007171e  mov r6,r10
ram:00071720  movea 0x140,r10,r6
ram:00071724  jarl 0x000794ae,lp
ram:00071728  ld.w 0x0[sp],lp
ram:0007172c  add 0x4,sp
ram:0007172e  jmp [lp]
*/
