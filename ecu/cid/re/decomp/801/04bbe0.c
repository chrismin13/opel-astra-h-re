// CCtrlPanel_StaticInit @ ram:0004bbe0  (54 bytes)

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
ram:0004bbe0  add -0x4,sp
ram:0004bbe2  st.w lp,0x0[sp]
ram:0004bbe6  mov 0x1089730,r6
ram:0004bbec  jarl 0x0004a2e2,lp
ram:0004bbf0  mov 0x10803a4,r6
ram:0004bbf6  jarl 0x000b010e,lp
ram:0004bbfa  mov 0x1089810,r6
ram:0004bc00  jarl 0x0004a2e2,lp
ram:0004bc04  mov 0x10803b0,r6
ram:0004bc0a  jarl 0x000b010e,lp
ram:0004bc0e  ld.w 0x0[sp],lp
ram:0004bc12  add 0x4,sp
ram:0004bc14  jmp [lp]
*/
