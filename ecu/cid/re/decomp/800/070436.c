// Obj_71cec_dtor @ ram:00070436  (34 bytes)

/* Destructor */

void Obj_71cec_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070436  add -0x4,sp
ram:00070438  st.w lp,0x0[sp]
ram:0007043c  mov r6,r10
ram:0007043e  cmp r0,r10
ram:00070440  be 0x00070450
ram:00070442  andi 0x1,r7,r17
ram:00070446  cmp r0,r17
ram:00070448  be 0x00070450
ram:0007044a  mov r10,r6
ram:0007044c  jarl 0x000afd6e,lp
ram:00070450  LAB_ram_00070450: ld.w 0x0[sp],lp
ram:00070454  add 0x4,sp
ram:00070456  jmp [lp]
*/
