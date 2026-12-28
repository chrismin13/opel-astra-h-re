// FUN_ram_00052144 @ ram:00052144  (34 bytes)

void FUN_ram_00052144(void)

{
  FUN_ram_000520e2(&DAT_ram_01025298);
  FUN_ram_000b57d8(&DAT_ram_01000400);
  return;
}


/* ---- disassembly ----
ram:00052144  add -0x4,sp
ram:00052146  st.w lp,0x0[sp]
ram:0005214a  mov 0x1025298,r6
ram:00052150  jarl 0x000520e2,lp
ram:00052154  mov 0x1000400,r6
ram:0005215a  jarl 0x000b57d8,lp
ram:0005215e  ld.w 0x0[sp],lp
ram:00052162  add 0x4,sp
ram:00052164  jmp [lp]
*/
