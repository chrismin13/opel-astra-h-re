// CTestPageBc_IconDtor @ ram:0007c83e  (34 bytes)

/* Destructor */

void CTestPageBc_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c83e  add -0x4,sp
ram:0007c840  st.w lp,0x0[sp]
ram:0007c844  mov r6,r10
ram:0007c846  cmp r0,r10
ram:0007c848  be 0x0007c858
ram:0007c84a  andi 0x1,r7,r17
ram:0007c84e  cmp r0,r17
ram:0007c850  be 0x0007c858
ram:0007c852  mov r10,r6
ram:0007c854  jarl 0x000afd6e,lp
ram:0007c858  LAB_ram_0007c858: ld.w 0x0[sp],lp
ram:0007c85c  add 0x4,sp
ram:0007c85e  jmp [lp]
*/
