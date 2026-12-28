// SymbolState_StaticInit_copy_c @ ram:00064b98  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void SymbolState_StaticInit_copy_c(void)

{
  CListItem_ctorA_copy_c(&DAT_ram_010aa24c);
  cxx_register_static_dtor(&DAT_ram_0108044c);
  return;
}


/* ---- disassembly ----
ram:00064b98  add -0x4,sp
ram:00064b9a  st.w lp,0x0[sp]
ram:00064b9e  mov 0x10aa24c,r6
ram:00064ba4  jarl 0x00064b66,lp
ram:00064ba8  mov 0x108044c,r6
ram:00064bae  jarl 0x000af25e,lp
ram:00064bb2  ld.w 0x0[sp],lp
ram:00064bb6  add 0x4,sp
ram:00064bb8  jmp [lp]
*/
