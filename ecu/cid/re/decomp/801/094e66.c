// CMainPageStandbyItem_dtor @ ram:00094e66  (34 bytes)

/* Destructor */

void CMainPageStandbyItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094e66  add -0x4,sp
ram:00094e68  st.w lp,0x0[sp]
ram:00094e6c  mov r6,r10
ram:00094e6e  cmp r0,r10
ram:00094e70  be 0x00094e80
ram:00094e72  andi 0x1,r7,r17
ram:00094e76  cmp r0,r17
ram:00094e78  be 0x00094e80
ram:00094e7a  mov r10,r6
ram:00094e7c  jarl 0x000b0c1e,lp
ram:00094e80  LAB_ram_00094e80: ld.w 0x0[sp],lp
ram:00094e84  add 0x4,sp
ram:00094e86  jmp [lp]
*/
