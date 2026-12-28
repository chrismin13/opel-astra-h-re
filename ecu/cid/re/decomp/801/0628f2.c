// SymbolState_StaticInit_copy_b @ ram:000628f2  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void SymbolState_StaticInit_copy_b(void)

{
  CTypewriter_ctor(&DAT_ram_010a95f0);
  cxx_register_static_dtor(&DAT_ram_01080440);
  return;
}


/* ---- disassembly ----
ram:000628f2  add -0x4,sp
ram:000628f4  st.w lp,0x0[sp]
ram:000628f8  mov 0x10a95f0,r6
ram:000628fe  jarl 0x00062812,lp
ram:00062902  mov 0x1080440,r6
ram:00062908  jarl 0x000b010e,lp
ram:0006290c  ld.w 0x0[sp],lp
ram:00062910  add 0x4,sp
ram:00062912  jmp [lp]
*/
