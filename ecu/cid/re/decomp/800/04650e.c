// CidBrightness_dtor @ ram:0004650e  (34 bytes)

/* Frees the object */

void CidBrightness_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004650e  add -0x4,sp
ram:00046510  st.w lp,0x0[sp]
ram:00046514  mov r6,r10
ram:00046516  cmp r0,r10
ram:00046518  be 0x00046528
ram:0004651a  andi 0x1,r7,r17
ram:0004651e  cmp r0,r17
ram:00046520  be 0x00046528
ram:00046522  mov r10,r6
ram:00046524  jarl 0x000afd6e,lp
ram:00046528  LAB_ram_00046528: ld.w 0x0[sp],lp
ram:0004652c  add 0x4,sp
ram:0004652e  jmp [lp]
*/
