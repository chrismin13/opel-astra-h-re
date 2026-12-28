// TempCalcLcd_dtor @ ram:00046f86  (34 bytes)

/* Frees when bit 0 is set */

void TempCalcLcd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046f86  add -0x4,sp
ram:00046f88  st.w lp,0x0[sp]
ram:00046f8c  mov r6,r10
ram:00046f8e  cmp r0,r10
ram:00046f90  be 0x00046fa0
ram:00046f92  andi 0x1,r7,r17
ram:00046f96  cmp r0,r17
ram:00046f98  be 0x00046fa0
ram:00046f9a  mov r10,r6
ram:00046f9c  jarl 0x000b0c1e,lp
ram:00046fa0  LAB_ram_00046fa0: ld.w 0x0[sp],lp
ram:00046fa4  add 0x4,sp
ram:00046fa6  jmp [lp]
*/
