// CAvgConsumption_dtor @ ram:0007707a  (34 bytes)

/* Destructor */

void CAvgConsumption_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007707a  add -0x4,sp
ram:0007707c  st.w lp,0x0[sp]
ram:00077080  mov r6,r10
ram:00077082  cmp r0,r10
ram:00077084  be 0x00077094
ram:00077086  andi 0x1,r7,r17
ram:0007708a  cmp r0,r17
ram:0007708c  be 0x00077094
ram:0007708e  mov r10,r6
ram:00077090  jarl 0x000afd6e,lp
ram:00077094  LAB_ram_00077094: ld.w 0x0[sp],lp
ram:00077098  add 0x4,sp
ram:0007709a  jmp [lp]
*/
