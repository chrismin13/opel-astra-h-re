// SymbolState_StaticInit @ ram:0004fd26  (34 bytes)

/* runs once at start */

void SymbolState_StaticInit(void)

{
  CSymbolState_ctor(&g_symbol_states);
  cxx_register_static_dtor(&DAT_ram_010803e0);
  return;
}


/* ---- disassembly ----
ram:0004fd26  add -0x4,sp
ram:0004fd28  st.w lp,0x0[sp]
ram:0004fd2c  mov 0x10a58e4,r6
ram:0004fd32  jarl 0x0004fcc4,lp
ram:0004fd36  mov 0x10803e0,r6
ram:0004fd3c  jarl 0x000b010e,lp
ram:0004fd40  ld.w 0x0[sp],lp
ram:0004fd44  add 0x4,sp
ram:0004fd46  jmp [lp]
*/
