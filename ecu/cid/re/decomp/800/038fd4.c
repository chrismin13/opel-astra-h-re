// TextPool_static_ctor @ ram:00038fd4  (24 bytes)

/* Pool object 0x1051F48 */

void TextPool_static_ctor(void)

{
  TextPool_ctor(&DAT_ram_010e1158);
  return;
}


/* ---- disassembly ----
ram:00038fd4  add -0x4,sp
ram:00038fd6  st.w lp,0x0[sp]
ram:00038fda  mov 0x10e1158,r6
ram:00038fe0  jarl 0x000387aa,lp
ram:00038fe4  ld.w 0x0[sp],lp
ram:00038fe8  add 0x4,sp
ram:00038fea  jmp [lp]
*/
