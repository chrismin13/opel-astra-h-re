// CListItem_ctorA_copy_c @ ram:00064c88  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListItem_ctorA_copy_c(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x14), param_1 != 0)) {
    TimerObj_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00064c88  add -0x8,sp
ram:00064c8a  st.w lp,0x4[sp]
ram:00064c8e  st.w r29,0x0[sp]
ram:00064c92  mov r6,r29
ram:00064c94  cmp r0,r29
ram:00064c96  bne 0x00064ca6
ram:00064c98  movea 0x14,r0,r6
ram:00064c9c  jarl 0x000b0a9c,lp
ram:00064ca0  mov r10,r29
ram:00064ca2  cmp r0,r29
ram:00064ca4  be 0x00064cac
ram:00064ca6  LAB_ram_00064ca6: mov r29,r6
ram:00064ca8  jarl 0x000384a6,lp
ram:00064cac  LAB_ram_00064cac: mov r29,r10
ram:00064cae  ld.w 0x0[sp],r29
ram:00064cb2  ld.w 0x4[sp],lp
ram:00064cb6  add 0x8,sp
ram:00064cb8  jmp [lp]
*/
