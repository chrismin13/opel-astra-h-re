// CTestPageDimming_LineDtor @ ram:0007c19c  (34 bytes)

/* Destructor */

void CTestPageDimming_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c19c  add -0x4,sp
ram:0007c19e  st.w lp,0x0[sp]
ram:0007c1a2  mov r6,r10
ram:0007c1a4  cmp r0,r10
ram:0007c1a6  be 0x0007c1b6
ram:0007c1a8  andi 0x1,r7,r17
ram:0007c1ac  cmp r0,r17
ram:0007c1ae  be 0x0007c1b6
ram:0007c1b0  mov r10,r6
ram:0007c1b2  jarl 0x000b0c1e,lp
ram:0007c1b6  LAB_ram_0007c1b6: ld.w 0x0[sp],lp
ram:0007c1ba  add 0x4,sp
ram:0007c1bc  jmp [lp]
*/
