// TempCalcLcd_dtor @ ram:00046e7c  (34 bytes)

/* Frees when bit 0 is set */

void TempCalcLcd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046e7c  add -0x4,sp
ram:00046e7e  st.w lp,0x0[sp]
ram:00046e82  mov r6,r10
ram:00046e84  cmp r0,r10
ram:00046e86  be 0x00046e96
ram:00046e88  andi 0x1,r7,r17
ram:00046e8c  cmp r0,r17
ram:00046e8e  be 0x00046e96
ram:00046e90  mov r10,r6
ram:00046e92  jarl 0x000afd6e,lp
ram:00046e96  LAB_ram_00046e96: ld.w 0x0[sp],lp
ram:00046e9a  add 0x4,sp
ram:00046e9c  jmp [lp]
*/
