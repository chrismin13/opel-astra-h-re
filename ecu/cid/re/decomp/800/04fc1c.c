// SymbolState_StaticInit @ ram:0004fc1c  (34 bytes)

/* runs once at start */

void SymbolState_StaticInit(void)

{
  CSymbolState_ctor(&g_symbol_states);
  cxx_register_static_dtor(&DAT_ram_010803e0);
  return;
}


/* ---- disassembly ----
ram:0004fc1c  add -0x4,sp
ram:0004fc1e  st.w lp,0x0[sp]
ram:0004fc22  mov 0x10a58e4,r6
ram:0004fc28  jarl 0x0004fbba,lp
ram:0004fc2c  mov 0x10803e0,r6
ram:0004fc32  jarl 0x000af25e,lp
ram:0004fc36  ld.w 0x0[sp],lp
ram:0004fc3a  add 0x4,sp
ram:0004fc3c  jmp [lp]
*/
