// CCcPopup_StaticInit @ ram:00084d94  (94 bytes)

/* Builds the four popups */

void CCcPopup_StaticInit(void)

{
  CCcPopupTyreCheck_ctor(&DAT_ram_010b4e68);
  cxx_register_static_dtor(&DAT_ram_010827b8);
  CCcPopupText_ctor(&DAT_ram_010b5690);
  cxx_register_static_dtor(&DAT_ram_010827c4);
  CCcPopupAxle_ctor(&DAT_ram_010b62a0);
  cxx_register_static_dtor(&DAT_ram_010827d0);
  CCcPopupTyre_ctor(&DAT_ram_010b5a78);
  cxx_register_static_dtor(&DAT_ram_010827dc);
  return;
}


/* ---- disassembly ----
ram:00084d94  add -0x4,sp
ram:00084d96  st.w lp,0x0[sp]
ram:00084d9a  mov 0x10b4e68,r6
ram:00084da0  jarl 0x000851bc,lp
ram:00084da4  mov 0x10827b8,r6
ram:00084daa  jarl 0x000af25e,lp
ram:00084dae  mov 0x10b5690,r6
ram:00084db4  jarl 0x00085454,lp
ram:00084db8  mov 0x10827c4,r6
ram:00084dbe  jarl 0x000af25e,lp
ram:00084dc2  mov 0x10b62a0,r6
ram:00084dc8  jarl 0x00085788,lp
ram:00084dcc  mov 0x10827d0,r6
ram:00084dd2  jarl 0x000af25e,lp
ram:00084dd6  mov 0x10b5a78,r6
ram:00084ddc  jarl 0x000855e8,lp
ram:00084de0  mov 0x10827dc,r6
ram:00084de6  jarl 0x000af25e,lp
ram:00084dea  ld.w 0x0[sp],lp
ram:00084dee  add 0x4,sp
ram:00084df0  jmp [lp]
*/
