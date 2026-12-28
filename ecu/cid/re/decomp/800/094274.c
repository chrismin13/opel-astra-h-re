// CMainPageStandbyItem_dtor @ ram:00094274  (34 bytes)

/* Destructor */

void CMainPageStandbyItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094274  add -0x4,sp
ram:00094276  st.w lp,0x0[sp]
ram:0009427a  mov r6,r10
ram:0009427c  cmp r0,r10
ram:0009427e  be 0x0009428e
ram:00094280  andi 0x1,r7,r17
ram:00094284  cmp r0,r17
ram:00094286  be 0x0009428e
ram:00094288  mov r10,r6
ram:0009428a  jarl 0x000afd6e,lp
ram:0009428e  LAB_ram_0009428e: ld.w 0x0[sp],lp
ram:00094292  add 0x4,sp
ram:00094294  jmp [lp]
*/
