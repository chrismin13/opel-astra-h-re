// CAvgConsumption_Store @ ram:00077ce0  (22 bytes)

/* Called at ignition off */

void CAvgConsumption_Store(undefined4 param_1)

{
  CAvgConsumption_WriteSnapshotValues(param_1);
  return;
}


/* ---- disassembly ----
ram:00077ce0  add -0x4,sp
ram:00077ce2  st.w lp,0x0[sp]
ram:00077ce6  mov r6,r10
ram:00077ce8  mov r10,r6
ram:00077cea  jarl 0x00077e44,lp
ram:00077cee  ld.w 0x0[sp],lp
ram:00077cf2  add 0x4,sp
ram:00077cf4  jmp [lp]
*/
