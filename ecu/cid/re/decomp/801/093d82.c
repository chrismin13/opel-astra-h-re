// CMainPageItem_dtor @ ram:00093d82  (34 bytes)

/* Destructor */

void CMainPageItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00093d82  add -0x4,sp
ram:00093d84  st.w lp,0x0[sp]
ram:00093d88  mov r6,r10
ram:00093d8a  cmp r0,r10
ram:00093d8c  be 0x00093d9c
ram:00093d8e  andi 0x1,r7,r17
ram:00093d92  cmp r0,r17
ram:00093d94  be 0x00093d9c
ram:00093d96  mov r10,r6
ram:00093d98  jarl 0x000b0c1e,lp
ram:00093d9c  LAB_ram_00093d9c: ld.w 0x0[sp],lp
ram:00093da0  add 0x4,sp
ram:00093da2  jmp [lp]
*/
