// FUN_ram_000aa460 @ ram:000aa460  (18 bytes)

void FUN_ram_000aa460(void)

{
  FUN_ram_00008bd4();
  return;
}


/* ---- disassembly ----
ram:000aa460  add -0x4,sp
ram:000aa462  st.w lp,0x0[sp]
ram:000aa466  jarl 0x00008bd4,lp
ram:000aa46a  ld.w 0x0[sp],lp
ram:000aa46e  add 0x4,sp
ram:000aa470  jmp [lp]
*/
