// CAvgConsumption_dtor @ ram:00077604  (34 bytes)

/* Destructor */

void CAvgConsumption_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00077604  add -0x4,sp
ram:00077606  st.w lp,0x0[sp]
ram:0007760a  mov r6,r10
ram:0007760c  cmp r0,r10
ram:0007760e  be 0x0007761e
ram:00077610  andi 0x1,r7,r17
ram:00077614  cmp r0,r17
ram:00077616  be 0x0007761e
ram:00077618  mov r10,r6
ram:0007761a  jarl 0x000b0c1e,lp
ram:0007761e  LAB_ram_0007761e: ld.w 0x0[sp],lp
ram:00077622  add 0x4,sp
ram:00077624  jmp [lp]
*/
