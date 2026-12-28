// CAvgConsumption_Store @ ram:00077756  (22 bytes)

/* Called at ignition off */

void CAvgConsumption_Store(undefined4 param_1)

{
  CAvgConsumption_WriteSnapshotValues(param_1);
  return;
}


/* ---- disassembly ----
ram:00077756  add -0x4,sp
ram:00077758  st.w lp,0x0[sp]
ram:0007775c  mov r6,r10
ram:0007775e  mov r10,r6
ram:00077760  jarl 0x000778ba,lp
ram:00077764  ld.w 0x0[sp],lp
ram:00077768  add 0x4,sp
ram:0007776a  jmp [lp]
*/
