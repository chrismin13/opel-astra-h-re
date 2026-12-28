// CTestPageOat_LineDtor @ ram:0007c0b0  (34 bytes)

/* Destructor */

void CTestPageOat_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c0b0  add -0x4,sp
ram:0007c0b2  st.w lp,0x0[sp]
ram:0007c0b6  mov r6,r10
ram:0007c0b8  cmp r0,r10
ram:0007c0ba  be 0x0007c0ca
ram:0007c0bc  andi 0x1,r7,r17
ram:0007c0c0  cmp r0,r17
ram:0007c0c2  be 0x0007c0ca
ram:0007c0c4  mov r10,r6
ram:0007c0c6  jarl 0x000afd6e,lp
ram:0007c0ca  LAB_ram_0007c0ca: ld.w 0x0[sp],lp
ram:0007c0ce  add 0x4,sp
ram:0007c0d0  jmp [lp]
*/
