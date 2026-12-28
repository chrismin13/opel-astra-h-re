// CidLcdTempCalc_dtor @ ram:000472d0  (34 bytes)

/* Frees the object */

void CidLcdTempCalc_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000472d0  add -0x4,sp
ram:000472d2  st.w lp,0x0[sp]
ram:000472d6  mov r6,r10
ram:000472d8  cmp r0,r10
ram:000472da  be 0x000472ea
ram:000472dc  andi 0x1,r7,r17
ram:000472e0  cmp r0,r17
ram:000472e2  be 0x000472ea
ram:000472e4  mov r10,r6
ram:000472e6  jarl 0x000b0c1e,lp
ram:000472ea  LAB_ram_000472ea: ld.w 0x0[sp],lp
ram:000472ee  add 0x4,sp
ram:000472f0  jmp [lp]
*/
