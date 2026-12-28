// TemplateDb_StaticInit @ ram:0005c808  (34 bytes)

/* copy of SymbolState_StaticInit (52122), same code */

void TemplateDb_StaticInit(void)

{
  CTemplateDb_ctor(&g_template_db);
  cxx_register_static_dtor(&DAT_ram_01080424);
  return;
}


/* ---- disassembly ----
ram:0005c808  add -0x4,sp
ram:0005c80a  st.w lp,0x0[sp]
ram:0005c80e  mov 0x10a9130,r6
ram:0005c814  jarl 0x0005c71a,lp
ram:0005c818  mov 0x1080424,r6
ram:0005c81e  jarl 0x000b010e,lp
ram:0005c822  ld.w 0x0[sp],lp
ram:0005c826  add 0x4,sp
ram:0005c828  jmp [lp]
*/
