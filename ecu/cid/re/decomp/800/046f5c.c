// TempCalcBaseLcd_dtor @ ram:00046f5c  (34 bytes)

/* Frees when bit 0 is set */

void TempCalcBaseLcd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046f5c  add -0x4,sp
ram:00046f5e  st.w lp,0x0[sp]
ram:00046f62  mov r6,r10
ram:00046f64  cmp r0,r10
ram:00046f66  be 0x00046f76
ram:00046f68  andi 0x1,r7,r17
ram:00046f6c  cmp r0,r17
ram:00046f6e  be 0x00046f76
ram:00046f70  mov r10,r6
ram:00046f72  jarl 0x000afd6e,lp
ram:00046f76  LAB_ram_00046f76: ld.w 0x0[sp],lp
ram:00046f7a  add 0x4,sp
ram:00046f7c  jmp [lp]
*/
