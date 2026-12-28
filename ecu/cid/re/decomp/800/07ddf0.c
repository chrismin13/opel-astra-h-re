// CTimerButtonItem_dtor @ ram:0007ddf0  (34 bytes)

/* Destructor */

void CTimerButtonItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ddf0  add -0x4,sp
ram:0007ddf2  st.w lp,0x0[sp]
ram:0007ddf6  mov r6,r10
ram:0007ddf8  cmp r0,r10
ram:0007ddfa  be 0x0007de0a
ram:0007ddfc  andi 0x1,r7,r17
ram:0007de00  cmp r0,r17
ram:0007de02  be 0x0007de0a
ram:0007de04  mov r10,r6
ram:0007de06  jarl 0x000afd6e,lp
ram:0007de0a  LAB_ram_0007de0a: ld.w 0x0[sp],lp
ram:0007de0e  add 0x4,sp
ram:0007de10  jmp [lp]
*/
