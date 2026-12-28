// CMainMenuEntry_dtor3 @ ram:00092eca  (34 bytes)

/* Destructor */

void CMainMenuEntry_dtor3(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00092eca  add -0x4,sp
ram:00092ecc  st.w lp,0x0[sp]
ram:00092ed0  mov r6,r10
ram:00092ed2  cmp r0,r10
ram:00092ed4  be 0x00092ee4
ram:00092ed6  andi 0x1,r7,r17
ram:00092eda  cmp r0,r17
ram:00092edc  be 0x00092ee4
ram:00092ede  mov r10,r6
ram:00092ee0  jarl 0x000b0c1e,lp
ram:00092ee4  LAB_ram_00092ee4: ld.w 0x0[sp],lp
ram:00092ee8  add 0x4,sp
ram:00092eea  jmp [lp]
*/
