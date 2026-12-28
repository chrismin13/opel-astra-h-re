// BoardTempSensor_dtor @ ram:000467d4  (34 bytes)

/* Frees when bit 0 is set */

void BoardTempSensor_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000467d4  add -0x4,sp
ram:000467d6  st.w lp,0x0[sp]
ram:000467da  mov r6,r10
ram:000467dc  cmp r0,r10
ram:000467de  be 0x000467ee
ram:000467e0  andi 0x1,r7,r17
ram:000467e4  cmp r0,r17
ram:000467e6  be 0x000467ee
ram:000467e8  mov r10,r6
ram:000467ea  jarl 0x000afd6e,lp
ram:000467ee  LAB_ram_000467ee: ld.w 0x0[sp],lp
ram:000467f2  add 0x4,sp
ram:000467f4  jmp [lp]
*/
