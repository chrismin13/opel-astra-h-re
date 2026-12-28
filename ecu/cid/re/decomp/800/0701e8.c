// CBcMenuItemBase_dtor @ ram:000701e8  (34 bytes)

/* Destructor */

void CBcMenuItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000701e8  add -0x4,sp
ram:000701ea  st.w lp,0x0[sp]
ram:000701ee  mov r6,r10
ram:000701f0  cmp r0,r10
ram:000701f2  be 0x00070202
ram:000701f4  andi 0x1,r7,r17
ram:000701f8  cmp r0,r17
ram:000701fa  be 0x00070202
ram:000701fc  mov r10,r6
ram:000701fe  jarl 0x000afd6e,lp
ram:00070202  LAB_ram_00070202: ld.w 0x0[sp],lp
ram:00070206  add 0x4,sp
ram:00070208  jmp [lp]
*/
