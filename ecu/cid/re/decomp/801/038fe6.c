// TextPool_static_ctor @ ram:00038fe6  (24 bytes)

/* Pool object 0x1051F48 */

void TextPool_static_ctor(void)

{
  TextPool_ctor(&DAT_ram_010e1a80);
  return;
}


/* ---- disassembly ----
ram:00038fe6  add -0x4,sp
ram:00038fe8  st.w lp,0x0[sp]
ram:00038fec  mov 0x10e1a80,r6
ram:00038ff2  jarl 0x000387bc,lp
ram:00038ff6  ld.w 0x0[sp],lp
ram:00038ffa  add 0x4,sp
ram:00038ffc  jmp [lp]
*/
