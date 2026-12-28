// CCcPopup_StaticInit @ ram:00085842  (94 bytes)

/* Builds the four popups */

void CCcPopup_StaticInit(void)

{
  CCcPopupTyreCheck_ctor(&DAT_ram_010b5790);
  cxx_register_static_dtor(&DAT_ram_010827b8);
  CCcPopupText_ctor(&DAT_ram_010b5fb8);
  cxx_register_static_dtor(&DAT_ram_010827c4);
  CCcPopupAxle_ctor(&DAT_ram_010b6bc8);
  cxx_register_static_dtor(&DAT_ram_010827d0);
  CCcPopupTyre_ctor(&DAT_ram_010b63a0);
  cxx_register_static_dtor(&DAT_ram_010827dc);
  return;
}


/* ---- disassembly ----
ram:00085842  add -0x4,sp
ram:00085844  st.w lp,0x0[sp]
ram:00085848  mov 0x10b5790,r6
ram:0008584e  jarl 0x00085c6a,lp
ram:00085852  mov 0x10827b8,r6
ram:00085858  jarl 0x000b010e,lp
ram:0008585c  mov 0x10b5fb8,r6
ram:00085862  jarl 0x00085f02,lp
ram:00085866  mov 0x10827c4,r6
ram:0008586c  jarl 0x000b010e,lp
ram:00085870  mov 0x10b6bc8,r6
ram:00085876  jarl 0x00086236,lp
ram:0008587a  mov 0x10827d0,r6
ram:00085880  jarl 0x000b010e,lp
ram:00085884  mov 0x10b63a0,r6
ram:0008588a  jarl 0x00086096,lp
ram:0008588e  mov 0x10827dc,r6
ram:00085894  jarl 0x000b010e,lp
ram:00085898  ld.w 0x0[sp],lp
ram:0008589c  add 0x4,sp
ram:0008589e  jmp [lp]
*/
