// CMainPageNaviItem_dtor @ ram:00094ab8  (34 bytes)

/* Destructor */

void CMainPageNaviItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094ab8  add -0x4,sp
ram:00094aba  st.w lp,0x0[sp]
ram:00094abe  mov r6,r10
ram:00094ac0  cmp r0,r10
ram:00094ac2  be 0x00094ad2
ram:00094ac4  andi 0x1,r7,r17
ram:00094ac8  cmp r0,r17
ram:00094aca  be 0x00094ad2
ram:00094acc  mov r10,r6
ram:00094ace  jarl 0x000b0c1e,lp
ram:00094ad2  LAB_ram_00094ad2: ld.w 0x0[sp],lp
ram:00094ad6  add 0x4,sp
ram:00094ad8  jmp [lp]
*/
