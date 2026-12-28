// FUN_ram_000a4a14 @ ram:000a4a14  (34 bytes)

void FUN_ram_000a4a14(void)

{
  FUN_ram_000a4918(&DAT_ram_010418b0);
  FUN_ram_000b4918(&DAT_ram_01002544);
  return;
}


/* ---- disassembly ----
ram:000a4a14  add -0x4,sp
ram:000a4a16  st.w lp,0x0[sp]
ram:000a4a1a  mov 0x10418b0,r6
ram:000a4a20  jarl 0x000a4918,lp
ram:000a4a24  mov 0x1002544,r6
ram:000a4a2a  jarl 0x000b4918,lp
ram:000a4a2e  ld.w 0x0[sp],lp
ram:000a4a32  add 0x4,sp
ram:000a4a34  jmp [lp]
*/
