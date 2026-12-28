// CRange_CounterDtor @ ram:0007e776  (34 bytes)

/* Destructor of the counters */

void CRange_CounterDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e776  add -0x4,sp
ram:0007e778  st.w lp,0x0[sp]
ram:0007e77c  mov r6,r10
ram:0007e77e  cmp r0,r10
ram:0007e780  be 0x0007e790
ram:0007e782  andi 0x1,r7,r17
ram:0007e786  cmp r0,r17
ram:0007e788  be 0x0007e790
ram:0007e78a  mov r10,r6
ram:0007e78c  jarl 0x000afd6e,lp
ram:0007e790  LAB_ram_0007e790: ld.w 0x0[sp],lp
ram:0007e794  add 0x4,sp
ram:0007e796  jmp [lp]
*/
