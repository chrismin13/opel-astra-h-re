// CTestLineItem_dtor0 @ ram:0007b1c6  (34 bytes)

/* Destructor */

void CTestLineItem_dtor0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b1c6  add -0x4,sp
ram:0007b1c8  st.w lp,0x0[sp]
ram:0007b1cc  mov r6,r10
ram:0007b1ce  cmp r0,r10
ram:0007b1d0  be 0x0007b1e0
ram:0007b1d2  andi 0x1,r7,r17
ram:0007b1d6  cmp r0,r17
ram:0007b1d8  be 0x0007b1e0
ram:0007b1da  mov r10,r6
ram:0007b1dc  jarl 0x000b0c1e,lp
ram:0007b1e0  LAB_ram_0007b1e0: ld.w 0x0[sp],lp
ram:0007b1e4  add 0x4,sp
ram:0007b1e6  jmp [lp]
*/
