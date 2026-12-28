// CidBrightness_dtor @ ram:00046618  (34 bytes)

/* Frees the object */

void CidBrightness_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046618  add -0x4,sp
ram:0004661a  st.w lp,0x0[sp]
ram:0004661e  mov r6,r10
ram:00046620  cmp r0,r10
ram:00046622  be 0x00046632
ram:00046624  andi 0x1,r7,r17
ram:00046628  cmp r0,r17
ram:0004662a  be 0x00046632
ram:0004662c  mov r10,r6
ram:0004662e  jarl 0x000b0c1e,lp
ram:00046632  LAB_ram_00046632: ld.w 0x0[sp],lp
ram:00046636  add 0x4,sp
ram:00046638  jmp [lp]
*/
