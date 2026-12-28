// CCcPopupItemB_dtor @ ram:00084e2e  (34 bytes)

/* Destructor */

void CCcPopupItemB_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084e2e  add -0x4,sp
ram:00084e30  st.w lp,0x0[sp]
ram:00084e34  mov r6,r10
ram:00084e36  cmp r0,r10
ram:00084e38  be 0x00084e48
ram:00084e3a  andi 0x1,r7,r17
ram:00084e3e  cmp r0,r17
ram:00084e40  be 0x00084e48
ram:00084e42  mov r10,r6
ram:00084e44  jarl 0x000afd6e,lp
ram:00084e48  LAB_ram_00084e48: ld.w 0x0[sp],lp
ram:00084e4c  add 0x4,sp
ram:00084e4e  jmp [lp]
*/
