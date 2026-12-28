// CCcMon_RemoteBattery_Reset @ ram:000842d6  (36 bytes)

/* Keeps the state over ignition off */

void CCcMon_RemoteBattery_Reset(undefined4 param_1)

{
  CCcMon_RemoteBattery_Update(param_1);
  CCcMonitor_Clear(param_1);
  return;
}


/* ---- disassembly ----
ram:000842d6  add -0x8,sp
ram:000842d8  st.w lp,0x4[sp]
ram:000842dc  st.w r29,0x0[sp]
ram:000842e0  mov r6,r29
ram:000842e2  mov r29,r6
ram:000842e4  jarl 0x000842fa,lp
ram:000842e8  mov r29,r6
ram:000842ea  jarl 0x00083c5e,lp
ram:000842ee  ld.w 0x4[sp],lp
ram:000842f2  ld.w 0x0[sp],r29
ram:000842f6  add 0x8,sp
ram:000842f8  jmp [lp]
*/
