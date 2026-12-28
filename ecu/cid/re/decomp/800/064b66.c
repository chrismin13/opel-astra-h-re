// CListItem_ctorA_copy_c @ ram:00064b66  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListItem_ctorA_copy_c(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x14), param_1 != 0)) {
    TimerObj_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00064b66  add -0x8,sp
ram:00064b68  st.w lp,0x4[sp]
ram:00064b6c  st.w r29,0x0[sp]
ram:00064b70  mov r6,r29
ram:00064b72  cmp r0,r29
ram:00064b74  bne 0x00064b84
ram:00064b76  movea 0x14,r0,r6
ram:00064b7a  jarl 0x000afbec,lp
ram:00064b7e  mov r10,r29
ram:00064b80  cmp r0,r29
ram:00064b82  be 0x00064b8a
ram:00064b84  LAB_ram_00064b84: mov r29,r6
ram:00064b86  jarl 0x00038494,lp
ram:00064b8a  LAB_ram_00064b8a: mov r29,r10
ram:00064b8c  ld.w 0x0[sp],r29
ram:00064b90  ld.w 0x4[sp],lp
ram:00064b94  add 0x8,sp
ram:00064b96  jmp [lp]
*/
