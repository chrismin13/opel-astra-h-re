// ListCache_StaticInit @ ram:00051b5a  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void ListCache_StaticInit(void)

{
  CListCache_ctor(&g_list_cache);
  cxx_register_static_dtor(&DAT_ram_010803f8);
  return;
}


/* ---- disassembly ----
ram:00051b5a  add -0x4,sp
ram:00051b5c  st.w lp,0x0[sp]
ram:00051b60  mov 0x10e9d98,r6
ram:00051b66  jarl 0x00051ad4,lp
ram:00051b6a  mov 0x10803f8,r6
ram:00051b70  jarl 0x000b010e,lp
ram:00051b74  ld.w 0x0[sp],lp
ram:00051b78  add 0x4,sp
ram:00051b7a  jmp [lp]
*/
