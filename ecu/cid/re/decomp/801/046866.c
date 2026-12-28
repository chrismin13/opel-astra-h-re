// TempUpdateLed_dtor @ ram:00046866  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateLed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046866  add -0x4,sp
ram:00046868  st.w lp,0x0[sp]
ram:0004686c  mov r6,r10
ram:0004686e  cmp r0,r10
ram:00046870  be 0x00046880
ram:00046872  andi 0x1,r7,r17
ram:00046876  cmp r0,r17
ram:00046878  be 0x00046880
ram:0004687a  mov r10,r6
ram:0004687c  jarl 0x000b0c1e,lp
ram:00046880  LAB_ram_00046880: ld.w 0x0[sp],lp
ram:00046884  add 0x4,sp
ram:00046886  jmp [lp]
*/
