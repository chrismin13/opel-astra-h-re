// CIceWarningStringItem_dtor @ ram:000765d6  (34 bytes)

/* Destructor */

void CIceWarningStringItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000765d6  add -0x4,sp
ram:000765d8  st.w lp,0x0[sp]
ram:000765dc  mov r6,r10
ram:000765de  cmp r0,r10
ram:000765e0  be 0x000765f0
ram:000765e2  andi 0x1,r7,r17
ram:000765e6  cmp r0,r17
ram:000765e8  be 0x000765f0
ram:000765ea  mov r10,r6
ram:000765ec  jarl 0x000afd6e,lp
ram:000765f0  LAB_ram_000765f0: ld.w 0x0[sp],lp
ram:000765f4  add 0x4,sp
ram:000765f6  jmp [lp]
*/
