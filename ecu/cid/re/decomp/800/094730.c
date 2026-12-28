// CMainPageComboItem_dtor2 @ ram:00094730  (34 bytes)

/* Destructor */

void CMainPageComboItem_dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094730  add -0x4,sp
ram:00094732  st.w lp,0x0[sp]
ram:00094736  mov r6,r10
ram:00094738  cmp r0,r10
ram:0009473a  be 0x0009474a
ram:0009473c  andi 0x1,r7,r17
ram:00094740  cmp r0,r17
ram:00094742  be 0x0009474a
ram:00094744  mov r10,r6
ram:00094746  jarl 0x000afd6e,lp
ram:0009474a  LAB_ram_0009474a: ld.w 0x0[sp],lp
ram:0009474e  add 0x4,sp
ram:00094750  jmp [lp]
*/
