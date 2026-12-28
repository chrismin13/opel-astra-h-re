// CTestHeaderItem_dtor @ ram:0007b23e  (34 bytes)

/* Destructor */

void CTestHeaderItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b23e  add -0x4,sp
ram:0007b240  st.w lp,0x0[sp]
ram:0007b244  mov r6,r10
ram:0007b246  cmp r0,r10
ram:0007b248  be 0x0007b258
ram:0007b24a  andi 0x1,r7,r17
ram:0007b24e  cmp r0,r17
ram:0007b250  be 0x0007b258
ram:0007b252  mov r10,r6
ram:0007b254  jarl 0x000b0c1e,lp
ram:0007b258  LAB_ram_0007b258: ld.w 0x0[sp],lp
ram:0007b25c  add 0x4,sp
ram:0007b25e  jmp [lp]
*/
