// CTimerIconItem_dtor @ ram:0007dd94  (34 bytes)

/* Destructor */

void CTimerIconItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007dd94  add -0x4,sp
ram:0007dd96  st.w lp,0x0[sp]
ram:0007dd9a  mov r6,r10
ram:0007dd9c  cmp r0,r10
ram:0007dd9e  be 0x0007ddae
ram:0007dda0  andi 0x1,r7,r17
ram:0007dda4  cmp r0,r17
ram:0007dda6  be 0x0007ddae
ram:0007dda8  mov r10,r6
ram:0007ddaa  jarl 0x000afd6e,lp
ram:0007ddae  LAB_ram_0007ddae: ld.w 0x0[sp],lp
ram:0007ddb2  add 0x4,sp
ram:0007ddb4  jmp [lp]
*/
