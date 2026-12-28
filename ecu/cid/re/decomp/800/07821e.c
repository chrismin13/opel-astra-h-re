// CBcMenuPage_Refresh @ ram:0007821e  (62 bytes)

/* Recalculates the 4 values and the names */

void CBcMenuPage_Refresh(int param_1)

{
  CBCFunctionItem_Execute(param_1 + 0x208);
  CBCFunctionItem_Execute(param_1 + 0x328);
  CBCFunctionItem_Execute(param_1 + 0x448);
  CBCFunctionItem_Execute(param_1 + 0x568);
  CBcMenuPage_SetNames(param_1);
  return;
}


/* ---- disassembly ----
ram:0007821e  add -0x8,sp
ram:00078220  st.w lp,0x4[sp]
ram:00078224  st.w r29,0x0[sp]
ram:00078228  mov r6,r29
ram:0007822a  movea 0x208,r29,r6
ram:0007822e  jarl 0x00078d52,lp
ram:00078232  movea 0x328,r29,r6
ram:00078236  jarl 0x00078d52,lp
ram:0007823a  movea 0x448,r29,r6
ram:0007823e  jarl 0x00078d52,lp
ram:00078242  movea 0x568,r29,r6
ram:00078246  jarl 0x00078d52,lp
ram:0007824a  mov r29,r6
ram:0007824c  jarl 0x000782bc,lp
ram:00078250  ld.w 0x4[sp],lp
ram:00078254  ld.w 0x0[sp],r29
ram:00078258  add 0x8,sp
ram:0007825a  jmp [lp]
*/
