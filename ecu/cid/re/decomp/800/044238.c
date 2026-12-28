// CidDimming_dtor @ ram:00044238  (34 bytes)

/* Frees the object */

void CidDimming_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00044238  add -0x4,sp
ram:0004423a  st.w lp,0x0[sp]
ram:0004423e  mov r6,r10
ram:00044240  cmp r0,r10
ram:00044242  be 0x00044252
ram:00044244  andi 0x1,r7,r17
ram:00044248  cmp r0,r17
ram:0004424a  be 0x00044252
ram:0004424c  mov r10,r6
ram:0004424e  jarl 0x000afd6e,lp
ram:00044252  LAB_ram_00044252: ld.w 0x0[sp],lp
ram:00044256  add 0x4,sp
ram:00044258  jmp [lp]
*/
