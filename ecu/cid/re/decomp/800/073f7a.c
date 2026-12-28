// CConsumptionBase_dtor @ ram:00073f7a  (34 bytes)

/* Destructor */

void CConsumptionBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00073f7a  add -0x4,sp
ram:00073f7c  st.w lp,0x0[sp]
ram:00073f80  mov r6,r10
ram:00073f82  cmp r0,r10
ram:00073f84  be 0x00073f94
ram:00073f86  andi 0x1,r7,r17
ram:00073f8a  cmp r0,r17
ram:00073f8c  be 0x00073f94
ram:00073f8e  mov r10,r6
ram:00073f90  jarl 0x000afd6e,lp
ram:00073f94  LAB_ram_00073f94: ld.w 0x0[sp],lp
ram:00073f98  add 0x4,sp
ram:00073f9a  jmp [lp]
*/
