// CRangePopupItemB_dtor @ ram:000822d8  (34 bytes)

/* Destructor */

void CRangePopupItemB_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000822d8  add -0x4,sp
ram:000822da  st.w lp,0x0[sp]
ram:000822de  mov r6,r10
ram:000822e0  cmp r0,r10
ram:000822e2  be 0x000822f2
ram:000822e4  andi 0x1,r7,r17
ram:000822e8  cmp r0,r17
ram:000822ea  be 0x000822f2
ram:000822ec  mov r10,r6
ram:000822ee  jarl 0x000b0c1e,lp
ram:000822f2  LAB_ram_000822f2: ld.w 0x0[sp],lp
ram:000822f6  add 0x4,sp
ram:000822f8  jmp [lp]
*/
