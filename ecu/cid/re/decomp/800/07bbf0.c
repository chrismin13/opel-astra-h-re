// CTestPageDimming_IconDtor @ ram:0007bbf0  (34 bytes)

/* Destructor */

void CTestPageDimming_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bbf0  add -0x4,sp
ram:0007bbf2  st.w lp,0x0[sp]
ram:0007bbf6  mov r6,r10
ram:0007bbf8  cmp r0,r10
ram:0007bbfa  be 0x0007bc0a
ram:0007bbfc  andi 0x1,r7,r17
ram:0007bc00  cmp r0,r17
ram:0007bc02  be 0x0007bc0a
ram:0007bc04  mov r10,r6
ram:0007bc06  jarl 0x000afd6e,lp
ram:0007bc0a  LAB_ram_0007bc0a: ld.w 0x0[sp],lp
ram:0007bc0e  add 0x4,sp
ram:0007bc10  jmp [lp]
*/
