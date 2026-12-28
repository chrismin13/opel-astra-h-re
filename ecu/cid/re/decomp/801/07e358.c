// CTimerTextItem_dtor @ ram:0007e358  (34 bytes)

/* Destructor */

void CTimerTextItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e358  add -0x4,sp
ram:0007e35a  st.w lp,0x0[sp]
ram:0007e35e  mov r6,r10
ram:0007e360  cmp r0,r10
ram:0007e362  be 0x0007e372
ram:0007e364  andi 0x1,r7,r17
ram:0007e368  cmp r0,r17
ram:0007e36a  be 0x0007e372
ram:0007e36c  mov r10,r6
ram:0007e36e  jarl 0x000b0c1e,lp
ram:0007e372  LAB_ram_0007e372: ld.w 0x0[sp],lp
ram:0007e376  add 0x4,sp
ram:0007e378  jmp [lp]
*/
