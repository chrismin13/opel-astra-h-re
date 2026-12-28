// CMainItem_dtor3 @ ram:0008f7e2  (34 bytes)

/* Destructor */

void CMainItem_dtor3(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008f7e2  add -0x4,sp
ram:0008f7e4  st.w lp,0x0[sp]
ram:0008f7e8  mov r6,r10
ram:0008f7ea  cmp r0,r10
ram:0008f7ec  be 0x0008f7fc
ram:0008f7ee  andi 0x1,r7,r17
ram:0008f7f2  cmp r0,r17
ram:0008f7f4  be 0x0008f7fc
ram:0008f7f6  mov r10,r6
ram:0008f7f8  jarl 0x000afd6e,lp
ram:0008f7fc  LAB_ram_0008f7fc: ld.w 0x0[sp],lp
ram:0008f800  add 0x4,sp
ram:0008f802  jmp [lp]
*/
