// SymbolState_StaticInit_copy_b @ ram:000627d0  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void SymbolState_StaticInit_copy_b(void)

{
  CTypewriter_ctor(&DAT_ram_010a94c4);
  cxx_register_static_dtor(&DAT_ram_01080440);
  return;
}


/* ---- disassembly ----
ram:000627d0  add -0x4,sp
ram:000627d2  st.w lp,0x0[sp]
ram:000627d6  mov 0x10a94c4,r6
ram:000627dc  jarl 0x000626f0,lp
ram:000627e0  mov 0x1080440,r6
ram:000627e6  jarl 0x000af25e,lp
ram:000627ea  ld.w 0x0[sp],lp
ram:000627ee  add 0x4,sp
ram:000627f0  jmp [lp]
*/
