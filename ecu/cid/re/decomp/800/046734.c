// TempUpdateBoard_dtor @ ram:00046734  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateBoard_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046734  add -0x4,sp
ram:00046736  st.w lp,0x0[sp]
ram:0004673a  mov r6,r10
ram:0004673c  cmp r0,r10
ram:0004673e  be 0x0004674e
ram:00046740  andi 0x1,r7,r17
ram:00046744  cmp r0,r17
ram:00046746  be 0x0004674e
ram:00046748  mov r10,r6
ram:0004674a  jarl 0x000afd6e,lp
ram:0004674e  LAB_ram_0004674e: ld.w 0x0[sp],lp
ram:00046752  add 0x4,sp
ram:00046754  jmp [lp]
*/
