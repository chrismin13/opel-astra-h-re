// CMainPageStandby2Item_dtor @ ram:00094f78  (34 bytes)

/* Destructor */

void CMainPageStandby2Item_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094f78  add -0x4,sp
ram:00094f7a  st.w lp,0x0[sp]
ram:00094f7e  mov r6,r10
ram:00094f80  cmp r0,r10
ram:00094f82  be 0x00094f92
ram:00094f84  andi 0x1,r7,r17
ram:00094f88  cmp r0,r17
ram:00094f8a  be 0x00094f92
ram:00094f8c  mov r10,r6
ram:00094f8e  jarl 0x000b0c1e,lp
ram:00094f92  LAB_ram_00094f92: ld.w 0x0[sp],lp
ram:00094f96  add 0x4,sp
ram:00094f98  jmp [lp]
*/
