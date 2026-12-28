// CMainPageItem_dtor @ ram:000932d4  (34 bytes)

/* Destructor */

void CMainPageItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000932d4  add -0x4,sp
ram:000932d6  st.w lp,0x0[sp]
ram:000932da  mov r6,r10
ram:000932dc  cmp r0,r10
ram:000932de  be 0x000932ee
ram:000932e0  andi 0x1,r7,r17
ram:000932e4  cmp r0,r17
ram:000932e6  be 0x000932ee
ram:000932e8  mov r10,r6
ram:000932ea  jarl 0x000afd6e,lp
ram:000932ee  LAB_ram_000932ee: ld.w 0x0[sp],lp
ram:000932f2  add 0x4,sp
ram:000932f4  jmp [lp]
*/
