// CTestPageDimming_IconDtor @ ram:0007c17a  (34 bytes)

/* Destructor */

void CTestPageDimming_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c17a  add -0x4,sp
ram:0007c17c  st.w lp,0x0[sp]
ram:0007c180  mov r6,r10
ram:0007c182  cmp r0,r10
ram:0007c184  be 0x0007c194
ram:0007c186  andi 0x1,r7,r17
ram:0007c18a  cmp r0,r17
ram:0007c18c  be 0x0007c194
ram:0007c18e  mov r10,r6
ram:0007c190  jarl 0x000b0c1e,lp
ram:0007c194  LAB_ram_0007c194: ld.w 0x0[sp],lp
ram:0007c198  add 0x4,sp
ram:0007c19a  jmp [lp]
*/
