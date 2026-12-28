// CidLcdTempCalc_dtor @ ram:000471c6  (34 bytes)

/* Frees the object */

void CidLcdTempCalc_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000471c6  add -0x4,sp
ram:000471c8  st.w lp,0x0[sp]
ram:000471cc  mov r6,r10
ram:000471ce  cmp r0,r10
ram:000471d0  be 0x000471e0
ram:000471d2  andi 0x1,r7,r17
ram:000471d6  cmp r0,r17
ram:000471d8  be 0x000471e0
ram:000471da  mov r10,r6
ram:000471dc  jarl 0x000afd6e,lp
ram:000471e0  LAB_ram_000471e0: ld.w 0x0[sp],lp
ram:000471e4  add 0x4,sp
ram:000471e6  jmp [lp]
*/
