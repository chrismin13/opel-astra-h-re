// CCtrlPanel_StaticInit @ ram:0004bad6  (54 bytes)

/* builds the shared Return (01008f58) and Main (01009038) controls */

void CCtrlPanel_StaticInit(void)

{
  CLensItem_ctor_copy(&DAT_ram_01089730);
  cxx_register_static_dtor(&DAT_ram_010803a4);
  CLensItem_ctor_copy(&DAT_ram_01089810);
  cxx_register_static_dtor(&DAT_ram_010803b0);
  return;
}


/* ---- disassembly ----
ram:0004bad6  add -0x4,sp
ram:0004bad8  st.w lp,0x0[sp]
ram:0004badc  mov 0x1089730,r6
ram:0004bae2  jarl 0x0004a1d8,lp
ram:0004bae6  mov 0x10803a4,r6
ram:0004baec  jarl 0x000af25e,lp
ram:0004baf0  mov 0x1089810,r6
ram:0004baf6  jarl 0x0004a1d8,lp
ram:0004bafa  mov 0x10803b0,r6
ram:0004bb00  jarl 0x000af25e,lp
ram:0004bb04  ld.w 0x0[sp],lp
ram:0004bb08  add 0x4,sp
ram:0004bb0a  jmp [lp]
*/
