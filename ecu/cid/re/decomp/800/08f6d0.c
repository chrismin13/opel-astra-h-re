// CMainItemBase_dtor @ ram:0008f6d0  (34 bytes)

/* Destructor */

void CMainItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008f6d0  add -0x4,sp
ram:0008f6d2  st.w lp,0x0[sp]
ram:0008f6d6  mov r6,r10
ram:0008f6d8  cmp r0,r10
ram:0008f6da  be 0x0008f6ea
ram:0008f6dc  andi 0x1,r7,r17
ram:0008f6e0  cmp r0,r17
ram:0008f6e2  be 0x0008f6ea
ram:0008f6e4  mov r10,r6
ram:0008f6e6  jarl 0x000afd6e,lp
ram:0008f6ea  LAB_ram_0008f6ea: ld.w 0x0[sp],lp
ram:0008f6ee  add 0x4,sp
ram:0008f6f0  jmp [lp]
*/
