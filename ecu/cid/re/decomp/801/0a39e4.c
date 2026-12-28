// LanguageText_StaticInit @ ram:000a39e4  (34 bytes)

/* Builds the global object 10418A8 */

void LanguageText_StaticInit(void)

{
  CLanguage_ctor(&language_now);
  cxx_register_static_dtor(&DAT_ram_0108290c);
  return;
}


/* ---- disassembly ----
ram:000a39e4  add -0x4,sp
ram:000a39e6  st.w lp,0x0[sp]
ram:000a39ea  mov 0x10c27c8,r6
ram:000a39f0  jarl 0x000a3806,lp
ram:000a39f4  mov 0x108290c,r6
ram:000a39fa  jarl 0x000b010e,lp
ram:000a39fe  ld.w 0x0[sp],lp
ram:000a3a02  add 0x4,sp
ram:000a3a04  jmp [lp]
*/
