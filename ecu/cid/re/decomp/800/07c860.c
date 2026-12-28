// CTestPageBc_LineDtor @ ram:0007c860  (34 bytes)

/* Destructor */

void CTestPageBc_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c860  add -0x4,sp
ram:0007c862  st.w lp,0x0[sp]
ram:0007c866  mov r6,r10
ram:0007c868  cmp r0,r10
ram:0007c86a  be 0x0007c87a
ram:0007c86c  andi 0x1,r7,r17
ram:0007c870  cmp r0,r17
ram:0007c872  be 0x0007c87a
ram:0007c874  mov r10,r6
ram:0007c876  jarl 0x000afd6e,lp
ram:0007c87a  LAB_ram_0007c87a: ld.w 0x0[sp],lp
ram:0007c87e  add 0x4,sp
ram:0007c880  jmp [lp]
*/
