// CTestPageCc_LineDtor @ ram:0007d350  (34 bytes)

/* Destructor */

void CTestPageCc_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d350  add -0x4,sp
ram:0007d352  st.w lp,0x0[sp]
ram:0007d356  mov r6,r10
ram:0007d358  cmp r0,r10
ram:0007d35a  be 0x0007d36a
ram:0007d35c  andi 0x1,r7,r17
ram:0007d360  cmp r0,r17
ram:0007d362  be 0x0007d36a
ram:0007d364  mov r10,r6
ram:0007d366  jarl 0x000afd6e,lp
ram:0007d36a  LAB_ram_0007d36a: ld.w 0x0[sp],lp
ram:0007d36e  add 0x4,sp
ram:0007d370  jmp [lp]
*/
