// SymbolState_StaticInit_copy @ ram:00060406  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void SymbolState_StaticInit_copy(void)

{
  CTextRenderer_ctor(&DAT_ram_010a9458);
  cxx_register_static_dtor(&DAT_ram_01080434);
  return;
}


/* ---- disassembly ----
ram:00060406  add -0x4,sp
ram:00060408  st.w lp,0x0[sp]
ram:0006040c  mov 0x10a9458,r6
ram:00060412  jarl 0x000490b8,lp
ram:00060416  mov 0x1080434,r6
ram:0006041c  jarl 0x000af25e,lp
ram:00060420  ld.w 0x0[sp],lp
ram:00060424  add 0x4,sp
ram:00060426  jmp [lp]
*/
