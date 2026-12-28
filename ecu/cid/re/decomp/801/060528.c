// SymbolState_StaticInit_copy @ ram:00060528  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void SymbolState_StaticInit_copy(void)

{
  CTextRenderer_ctor(&DAT_ram_010a9584);
  cxx_register_static_dtor(&DAT_ram_01080434);
  return;
}


/* ---- disassembly ----
ram:00060528  add -0x4,sp
ram:0006052a  st.w lp,0x0[sp]
ram:0006052e  mov 0x10a9584,r6
ram:00060534  jarl 0x000491c2,lp
ram:00060538  mov 0x1080434,r6
ram:0006053e  jarl 0x000b010e,lp
ram:00060542  ld.w 0x0[sp],lp
ram:00060546  add 0x4,sp
ram:00060548  jmp [lp]
*/
