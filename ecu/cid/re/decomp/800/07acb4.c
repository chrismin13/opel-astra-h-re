// CTestHeaderItem_dtor @ ram:0007acb4  (34 bytes)

/* Destructor */

void CTestHeaderItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007acb4  add -0x4,sp
ram:0007acb6  st.w lp,0x0[sp]
ram:0007acba  mov r6,r10
ram:0007acbc  cmp r0,r10
ram:0007acbe  be 0x0007acce
ram:0007acc0  andi 0x1,r7,r17
ram:0007acc4  cmp r0,r17
ram:0007acc6  be 0x0007acce
ram:0007acc8  mov r10,r6
ram:0007acca  jarl 0x000afd6e,lp
ram:0007acce  LAB_ram_0007acce: ld.w 0x0[sp],lp
ram:0007acd2  add 0x4,sp
ram:0007acd4  jmp [lp]
*/
