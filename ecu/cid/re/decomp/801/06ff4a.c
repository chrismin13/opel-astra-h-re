// CBoardComputer_StoreConsumption @ ram:0006ff4a  (24 bytes)

/* Stores fuel used at ignition off */

void CBoardComputer_StoreConsumption(int param_1)

{
  CAvgConsumption_Store(param_1 + 0x140);
  return;
}


/* ---- disassembly ----
ram:0006ff4a  add -0x4,sp
ram:0006ff4c  st.w lp,0x0[sp]
ram:0006ff50  mov r6,r10
ram:0006ff52  movea 0x140,r10,r6
ram:0006ff56  jarl 0x00077ce0,lp
ram:0006ff5a  ld.w 0x0[sp],lp
ram:0006ff5e  add 0x4,sp
ram:0006ff60  jmp [lp]
*/
