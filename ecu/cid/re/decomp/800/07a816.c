// CCounterFuel_dtor @ ram:0007a816  (34 bytes)

/* Destructor */

void CCounterFuel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a816  add -0x4,sp
ram:0007a818  st.w lp,0x0[sp]
ram:0007a81c  mov r6,r10
ram:0007a81e  cmp r0,r10
ram:0007a820  be 0x0007a830
ram:0007a822  andi 0x1,r7,r17
ram:0007a826  cmp r0,r17
ram:0007a828  be 0x0007a830
ram:0007a82a  mov r10,r6
ram:0007a82c  jarl 0x000afd6e,lp
ram:0007a830  LAB_ram_0007a830: ld.w 0x0[sp],lp
ram:0007a834  add 0x4,sp
ram:0007a836  jmp [lp]
*/
