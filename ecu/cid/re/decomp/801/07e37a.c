// CTimerButtonItem_dtor @ ram:0007e37a  (34 bytes)

/* Destructor */

void CTimerButtonItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e37a  add -0x4,sp
ram:0007e37c  st.w lp,0x0[sp]
ram:0007e380  mov r6,r10
ram:0007e382  cmp r0,r10
ram:0007e384  be 0x0007e394
ram:0007e386  andi 0x1,r7,r17
ram:0007e38a  cmp r0,r17
ram:0007e38c  be 0x0007e394
ram:0007e38e  mov r10,r6
ram:0007e390  jarl 0x000b0c1e,lp
ram:0007e394  LAB_ram_0007e394: ld.w 0x0[sp],lp
ram:0007e398  add 0x4,sp
ram:0007e39a  jmp [lp]
*/
