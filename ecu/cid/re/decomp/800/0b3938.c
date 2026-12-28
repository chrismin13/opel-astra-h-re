// WM_SetDefault @ ram:000b3938  (26 bytes)

/* Default colours and font, no user clip */

void WM_SetDefault(void)

{
  GUI_SetDefault_body();
  DAT_ram_010d46ec = 0;
  return;
}


/* ---- disassembly ----
ram:000b3938  add -0x4,sp
ram:000b393a  st.w lp,0x0[sp]
ram:000b393e  jarl 0x000b5252,lp
ram:000b3942  movhi 0x10d,r0,r1
ram:000b3946  st.w r0,0x46ec[r1]
ram:000b394a  ld.w 0x0[sp],lp
ram:000b394e  add 0x4,sp
ram:000b3950  jmp [lp]
*/
