// TempCalcBase_dtor_b @ ram:00041f88  (34 bytes)

/* Second copy, in the table at C5868 */

void TempCalcBase_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00041f88  add -0x4,sp
ram:00041f8a  st.w lp,0x0[sp]
ram:00041f8e  mov r6,r10
ram:00041f90  cmp r0,r10
ram:00041f92  be 0x00041fa2
ram:00041f94  andi 0x1,r7,r17
ram:00041f98  cmp r0,r17
ram:00041f9a  be 0x00041fa2
ram:00041f9c  mov r10,r6
ram:00041f9e  jarl 0x000b0c1e,lp
ram:00041fa2  LAB_ram_00041fa2: ld.w 0x0[sp],lp
ram:00041fa6  add 0x4,sp
ram:00041fa8  jmp [lp]
*/
