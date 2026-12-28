// WM_SetDefault @ ram:000b47e8  (26 bytes)

/* Default colours and font, no user clip */

void WM_SetDefault(void)

{
  GUI_SetDefault_body();
  DAT_ram_010d5014 = 0;
  return;
}


/* ---- disassembly ----
ram:000b47e8  add -0x4,sp
ram:000b47ea  st.w lp,0x0[sp]
ram:000b47ee  jarl 0x000b6102,lp
ram:000b47f2  movhi 0x10d,r0,r1
ram:000b47f6  st.w r0,0x5014[r1]
ram:000b47fa  ld.w 0x0[sp],lp
ram:000b47fe  add 0x4,sp
ram:000b4800  jmp [lp]
*/
