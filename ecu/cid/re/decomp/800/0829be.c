// CCcMon_PowerSteeringOil_dtor @ ram:000829be  (34 bytes)

/* Destructor */

void CCcMon_PowerSteeringOil_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000829be  add -0x4,sp
ram:000829c0  st.w lp,0x0[sp]
ram:000829c4  mov r6,r10
ram:000829c6  cmp r0,r10
ram:000829c8  be 0x000829d8
ram:000829ca  andi 0x1,r7,r17
ram:000829ce  cmp r0,r17
ram:000829d0  be 0x000829d8
ram:000829d2  mov r10,r6
ram:000829d4  jarl 0x000afd6e,lp
ram:000829d8  LAB_ram_000829d8: ld.w 0x0[sp],lp
ram:000829dc  add 0x4,sp
ram:000829de  jmp [lp]
*/
