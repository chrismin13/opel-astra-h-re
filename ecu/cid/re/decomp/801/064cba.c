// SymbolState_StaticInit_copy_c @ ram:00064cba  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void SymbolState_StaticInit_copy_c(void)

{
  CListItem_ctorA_copy_c(&DAT_ram_010aa378);
  cxx_register_static_dtor(&DAT_ram_0108044c);
  return;
}


/* ---- disassembly ----
ram:00064cba  add -0x4,sp
ram:00064cbc  st.w lp,0x0[sp]
ram:00064cc0  mov 0x10aa378,r6
ram:00064cc6  jarl 0x00064c88,lp
ram:00064cca  mov 0x108044c,r6
ram:00064cd0  jarl 0x000b010e,lp
ram:00064cd4  ld.w 0x0[sp],lp
ram:00064cd8  add 0x4,sp
ram:00064cda  jmp [lp]
*/
