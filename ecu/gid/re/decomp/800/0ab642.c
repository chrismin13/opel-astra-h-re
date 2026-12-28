// FUN_ram_000ab642 @ ram:000ab642  (32 bytes)

void FUN_ram_000ab642(void)

{
  FUN_ram_000ab614();
  DAT_ram_fffff110 = 0x47;
  DAT_ram_fffff112 = 7;
  return;
}


/* ---- disassembly ----
ram:000ab642  add -0x4,sp
ram:000ab644  st.w lp,0x0[sp]
ram:000ab648  jarl 0x000ab614,lp
ram:000ab64c  movea 0x47,r0,r17
ram:000ab650  st.b r17,-0xef0[r0]
ram:000ab654  mov 0x7,r16
ram:000ab656  st.b r16,-0xeee[r0]
ram:000ab65a  ld.w 0x0[sp],lp
ram:000ab65e  add 0x4,sp
ram:000ab660  jmp [lp]
*/
