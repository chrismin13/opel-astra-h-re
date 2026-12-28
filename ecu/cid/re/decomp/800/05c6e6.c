// TemplateDb_StaticInit @ ram:0005c6e6  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void TemplateDb_StaticInit(void)

{
  CTemplateDb_ctor(&g_template_db);
  cxx_register_static_dtor(&DAT_ram_01080424);
  return;
}


/* ---- disassembly ----
ram:0005c6e6  add -0x4,sp
ram:0005c6e8  st.w lp,0x0[sp]
ram:0005c6ec  mov 0x10a9004,r6
ram:0005c6f2  jarl 0x0005c5f8,lp
ram:0005c6f6  mov 0x1080424,r6
ram:0005c6fc  jarl 0x000af25e,lp
ram:0005c700  ld.w 0x0[sp],lp
ram:0005c704  add 0x4,sp
ram:0005c706  jmp [lp]
*/
