// ListCache_StaticInit @ ram:00051a38  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void ListCache_StaticInit(void)

{
  CListCache_ctor(&g_list_cache);
  cxx_register_static_dtor(&DAT_ram_010803f8);
  return;
}


/* ---- disassembly ----
ram:00051a38  add -0x4,sp
ram:00051a3a  st.w lp,0x0[sp]
ram:00051a3e  mov 0x10e9470,r6
ram:00051a44  jarl 0x000519b2,lp
ram:00051a48  mov 0x10803f8,r6
ram:00051a4e  jarl 0x000af25e,lp
ram:00051a52  ld.w 0x0[sp],lp
ram:00051a56  add 0x4,sp
ram:00051a58  jmp [lp]
*/
