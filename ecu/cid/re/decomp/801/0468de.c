// BoardTempSensor_dtor @ ram:000468de  (34 bytes)

/* Frees when bit 0 is set */

void BoardTempSensor_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000468de  add -0x4,sp
ram:000468e0  st.w lp,0x0[sp]
ram:000468e4  mov r6,r10
ram:000468e6  cmp r0,r10
ram:000468e8  be 0x000468f8
ram:000468ea  andi 0x1,r7,r17
ram:000468ee  cmp r0,r17
ram:000468f0  be 0x000468f8
ram:000468f2  mov r10,r6
ram:000468f4  jarl 0x000b0c1e,lp
ram:000468f8  LAB_ram_000468f8: ld.w 0x0[sp],lp
ram:000468fc  add 0x4,sp
ram:000468fe  jmp [lp]
*/
