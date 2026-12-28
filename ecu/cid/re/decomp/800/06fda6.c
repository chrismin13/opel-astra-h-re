// CBoardComputer_StoreConsumption @ ram:0006fda6  (24 bytes)

/* Stores fuel used at ignition off */

void CBoardComputer_StoreConsumption(int param_1)

{
  CAvgConsumption_Store(param_1 + 0x13c);
  return;
}


/* ---- disassembly ----
ram:0006fda6  add -0x4,sp
ram:0006fda8  st.w lp,0x0[sp]
ram:0006fdac  mov r6,r10
ram:0006fdae  movea 0x13c,r10,r6
ram:0006fdb2  jarl 0x00077756,lp
ram:0006fdb6  ld.w 0x0[sp],lp
ram:0006fdba  add 0x4,sp
ram:0006fdbc  jmp [lp]
*/
