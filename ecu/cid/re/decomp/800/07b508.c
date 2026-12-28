// CTestPageHeater_LineDtor @ ram:0007b508  (34 bytes)

/* Destructor */

void CTestPageHeater_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b508  add -0x4,sp
ram:0007b50a  st.w lp,0x0[sp]
ram:0007b50e  mov r6,r10
ram:0007b510  cmp r0,r10
ram:0007b512  be 0x0007b522
ram:0007b514  andi 0x1,r7,r17
ram:0007b518  cmp r0,r17
ram:0007b51a  be 0x0007b522
ram:0007b51c  mov r10,r6
ram:0007b51e  jarl 0x000afd6e,lp
ram:0007b522  LAB_ram_0007b522: ld.w 0x0[sp],lp
ram:0007b526  add 0x4,sp
ram:0007b528  jmp [lp]
*/
