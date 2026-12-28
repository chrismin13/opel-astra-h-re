// TempCalcBaseLcd_dtor_b @ ram:0004715c  (34 bytes)

/* Frees the object */

void TempCalcBaseLcd_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004715c  add -0x4,sp
ram:0004715e  st.w lp,0x0[sp]
ram:00047162  mov r6,r10
ram:00047164  cmp r0,r10
ram:00047166  be 0x00047176
ram:00047168  andi 0x1,r7,r17
ram:0004716c  cmp r0,r17
ram:0004716e  be 0x00047176
ram:00047170  mov r10,r6
ram:00047172  jarl 0x000afd6e,lp
ram:00047176  LAB_ram_00047176: ld.w 0x0[sp],lp
ram:0004717a  add 0x4,sp
ram:0004717c  jmp [lp]
*/
