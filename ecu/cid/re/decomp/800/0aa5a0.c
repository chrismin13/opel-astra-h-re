// GUI_X_Init @ ram:000aa5a0  (56 bytes)

/* Registers log module Segger, prints Initializing */

void GUI_X_Init(void)

{
  log_add_module("Segger",&DAT_ram_010d4724);
  log_begin_module(DAT_ram_010d4724,0x40);
  log_printf("Initializing\n");
  return;
}


/* ---- disassembly ----
ram:000aa5a0  add -0x4,sp
ram:000aa5a2  st.w lp,0x0[sp]
ram:000aa5a6  mov 0xec450,r6
ram:000aa5ac  mov 0x10d4724,r7
ram:000aa5b2  jarl 0x0002dfc2,lp
ram:000aa5b6  movhi 0x10d,r0,r6
ram:000aa5ba  ld.w 0x4724[r6],r6
ram:000aa5be  movea 0x40,r0,r7
ram:000aa5c2  jarl 0x0002e1c2,lp
ram:000aa5c6  mov 0xec458,r6
ram:000aa5cc  jarl 0x0002e21e,lp
ram:000aa5d0  ld.w 0x0[sp],lp
ram:000aa5d4  add 0x4,sp
ram:000aa5d6  jmp [lp]
*/
