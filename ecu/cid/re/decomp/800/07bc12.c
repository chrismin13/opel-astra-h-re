// CTestPageDimming_LineDtor @ ram:0007bc12  (34 bytes)

/* Destructor */

void CTestPageDimming_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bc12  add -0x4,sp
ram:0007bc14  st.w lp,0x0[sp]
ram:0007bc18  mov r6,r10
ram:0007bc1a  cmp r0,r10
ram:0007bc1c  be 0x0007bc2c
ram:0007bc1e  andi 0x1,r7,r17
ram:0007bc22  cmp r0,r17
ram:0007bc24  be 0x0007bc2c
ram:0007bc26  mov r10,r6
ram:0007bc28  jarl 0x000afd6e,lp
ram:0007bc2c  LAB_ram_0007bc2c: ld.w 0x0[sp],lp
ram:0007bc30  add 0x4,sp
ram:0007bc32  jmp [lp]
*/
