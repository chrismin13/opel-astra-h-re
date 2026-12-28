// CTimerIconItem_dtor @ ram:0007e31e  (34 bytes)

/* Destructor */

void CTimerIconItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e31e  add -0x4,sp
ram:0007e320  st.w lp,0x0[sp]
ram:0007e324  mov r6,r10
ram:0007e326  cmp r0,r10
ram:0007e328  be 0x0007e338
ram:0007e32a  andi 0x1,r7,r17
ram:0007e32e  cmp r0,r17
ram:0007e330  be 0x0007e338
ram:0007e332  mov r10,r6
ram:0007e334  jarl 0x000b0c1e,lp
ram:0007e338  LAB_ram_0007e338: ld.w 0x0[sp],lp
ram:0007e33c  add 0x4,sp
ram:0007e33e  jmp [lp]
*/
