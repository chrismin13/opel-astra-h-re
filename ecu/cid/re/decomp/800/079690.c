// CBcScreenTitle_dtor @ ram:00079690  (34 bytes)

/* Destructor */

void CBcScreenTitle_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079690  add -0x4,sp
ram:00079692  st.w lp,0x0[sp]
ram:00079696  mov r6,r10
ram:00079698  cmp r0,r10
ram:0007969a  be 0x000796aa
ram:0007969c  andi 0x1,r7,r17
ram:000796a0  cmp r0,r17
ram:000796a2  be 0x000796aa
ram:000796a4  mov r10,r6
ram:000796a6  jarl 0x000afd6e,lp
ram:000796aa  LAB_ram_000796aa: ld.w 0x0[sp],lp
ram:000796ae  add 0x4,sp
ram:000796b0  jmp [lp]
*/
