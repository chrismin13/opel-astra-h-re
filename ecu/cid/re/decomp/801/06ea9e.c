// CBcTextItem_dtor @ ram:0006ea9e  (34 bytes)

/* Destructor */

void CBcTextItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006ea9e  add -0x4,sp
ram:0006eaa0  st.w lp,0x0[sp]
ram:0006eaa4  mov r6,r10
ram:0006eaa6  cmp r0,r10
ram:0006eaa8  be 0x0006eab8
ram:0006eaaa  andi 0x1,r7,r17
ram:0006eaae  cmp r0,r17
ram:0006eab0  be 0x0006eab8
ram:0006eab2  mov r10,r6
ram:0006eab4  jarl 0x000b0c1e,lp
ram:0006eab8  LAB_ram_0006eab8: ld.w 0x0[sp],lp
ram:0006eabc  add 0x4,sp
ram:0006eabe  jmp [lp]
*/
