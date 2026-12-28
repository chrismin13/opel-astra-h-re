// CTestPageOat_LineDtor @ ram:0007c63a  (34 bytes)

/* Destructor */

void CTestPageOat_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c63a  add -0x4,sp
ram:0007c63c  st.w lp,0x0[sp]
ram:0007c640  mov r6,r10
ram:0007c642  cmp r0,r10
ram:0007c644  be 0x0007c654
ram:0007c646  andi 0x1,r7,r17
ram:0007c64a  cmp r0,r17
ram:0007c64c  be 0x0007c654
ram:0007c64e  mov r10,r6
ram:0007c650  jarl 0x000b0c1e,lp
ram:0007c654  LAB_ram_0007c654: ld.w 0x0[sp],lp
ram:0007c658  add 0x4,sp
ram:0007c65a  jmp [lp]
*/
