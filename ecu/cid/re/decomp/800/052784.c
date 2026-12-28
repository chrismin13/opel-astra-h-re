// List_StaticInit @ ram:00052784  (54 bytes)

/* copy of CCtrlPanel_StaticInit (4e028), same code */

void List_StaticInit(void)

{
  CMenuItem_ctor(&DAT_ram_010a8e7c);
  cxx_register_static_dtor(&DAT_ram_01080404);
  TimerObj_ctor(&DAT_ram_010a8f54);
  TimerObj_ctor(&DAT_ram_010a8f68);
  return;
}


/* ---- disassembly ----
ram:00052784  add -0x4,sp
ram:00052786  st.w lp,0x0[sp]
ram:0005278a  mov 0x10a8e7c,r6
ram:00052790  jarl 0x0005f03c,lp
ram:00052794  mov 0x1080404,r6
ram:0005279a  jarl 0x000af25e,lp
ram:0005279e  mov 0x10a8f54,r6
ram:000527a4  jarl 0x00038494,lp
ram:000527a8  mov 0x10a8f68,r6
ram:000527ae  jarl 0x00038494,lp
ram:000527b2  ld.w 0x0[sp],lp
ram:000527b6  add 0x4,sp
ram:000527b8  jmp [lp]
*/
