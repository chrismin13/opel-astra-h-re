// LanguageText_StaticInit @ ram:000a2b32  (34 bytes)

/* Builds the global object 10418A8 */

void LanguageText_StaticInit(void)

{
  CLanguage_ctor(&language_now);
  cxx_register_static_dtor(&DAT_ram_0108290c);
  return;
}


/* ---- disassembly ----
ram:000a2b32  add -0x4,sp
ram:000a2b34  st.w lp,0x0[sp]
ram:000a2b38  mov 0x10c1ea0,r6
ram:000a2b3e  jarl 0x000a2954,lp
ram:000a2b42  mov 0x108290c,r6
ram:000a2b48  jarl 0x000af25e,lp
ram:000a2b4c  ld.w 0x0[sp],lp
ram:000a2b50  add 0x4,sp
ram:000a2b52  jmp [lp]
*/
