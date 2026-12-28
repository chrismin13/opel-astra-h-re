// CBcResetNameItem_dtor @ ram:00078c76  (34 bytes)

/* Destructor */

void CBcResetNameItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00078c76  add -0x4,sp
ram:00078c78  st.w lp,0x0[sp]
ram:00078c7c  mov r6,r10
ram:00078c7e  cmp r0,r10
ram:00078c80  be 0x00078c90
ram:00078c82  andi 0x1,r7,r17
ram:00078c86  cmp r0,r17
ram:00078c88  be 0x00078c90
ram:00078c8a  mov r10,r6
ram:00078c8c  jarl 0x000afd6e,lp
ram:00078c90  LAB_ram_00078c90: ld.w 0x0[sp],lp
ram:00078c94  add 0x4,sp
ram:00078c96  jmp [lp]
*/
