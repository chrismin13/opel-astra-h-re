// List_StaticInit @ ram:000528a6  (54 bytes)

/* copy of CCtrlPanel_StaticInit (4e028), same code */

void List_StaticInit(void)

{
  CMenuItem_ctor(&DAT_ram_010a8fa8);
  cxx_register_static_dtor(&DAT_ram_01080404);
  TimerObj_ctor(&DAT_ram_010a9080);
  TimerObj_ctor(&DAT_ram_010a9094);
  return;
}


/* ---- disassembly ----
ram:000528a6  add -0x4,sp
ram:000528a8  st.w lp,0x0[sp]
ram:000528ac  mov 0x10a8fa8,r6
ram:000528b2  jarl 0x0005f15e,lp
ram:000528b6  mov 0x1080404,r6
ram:000528bc  jarl 0x000b010e,lp
ram:000528c0  mov 0x10a9080,r6
ram:000528c6  jarl 0x000384a6,lp
ram:000528ca  mov 0x10a9094,r6
ram:000528d0  jarl 0x000384a6,lp
ram:000528d4  ld.w 0x0[sp],lp
ram:000528d8  add 0x4,sp
ram:000528da  jmp [lp]
*/
