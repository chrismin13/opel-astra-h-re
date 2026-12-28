// CMainPageStandby2Item_dtor @ ram:00094386  (34 bytes)

/* Destructor */

void CMainPageStandby2Item_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094386  add -0x4,sp
ram:00094388  st.w lp,0x0[sp]
ram:0009438c  mov r6,r10
ram:0009438e  cmp r0,r10
ram:00094390  be 0x000943a0
ram:00094392  andi 0x1,r7,r17
ram:00094396  cmp r0,r17
ram:00094398  be 0x000943a0
ram:0009439a  mov r10,r6
ram:0009439c  jarl 0x000afd6e,lp
ram:000943a0  LAB_ram_000943a0: ld.w 0x0[sp],lp
ram:000943a4  add 0x4,sp
ram:000943a6  jmp [lp]
*/
