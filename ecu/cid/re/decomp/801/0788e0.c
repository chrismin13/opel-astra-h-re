// CBcMenuPage_OnClose @ ram:000788e0  (24 bytes)

/* Marks the whole page as changed */

void CBcMenuPage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,7);
  return;
}


/* ---- disassembly ----
ram:000788e0  add -0x4,sp
ram:000788e2  st.w lp,0x0[sp]
ram:000788e6  mov r6,r10
ram:000788e8  mov r10,r6
ram:000788ea  mov 0x7,r7
ram:000788ec  jarl 0x0008daae,lp
ram:000788f0  ld.w 0x0[sp],lp
ram:000788f4  add 0x4,sp
ram:000788f6  jmp [lp]
*/
