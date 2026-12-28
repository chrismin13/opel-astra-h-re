// CMainPageComboItem_dtor @ ram:0009470e  (34 bytes)

/* Destructor */

void CMainPageComboItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009470e  add -0x4,sp
ram:00094710  st.w lp,0x0[sp]
ram:00094714  mov r6,r10
ram:00094716  cmp r0,r10
ram:00094718  be 0x00094728
ram:0009471a  andi 0x1,r7,r17
ram:0009471e  cmp r0,r17
ram:00094720  be 0x00094728
ram:00094722  mov r10,r6
ram:00094724  jarl 0x000afd6e,lp
ram:00094728  LAB_ram_00094728: ld.w 0x0[sp],lp
ram:0009472c  add 0x4,sp
ram:0009472e  jmp [lp]
*/
