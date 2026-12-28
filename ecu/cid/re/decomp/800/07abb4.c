// CTestIconItem_dtor @ ram:0007abb4  (34 bytes)

/* Destructor */

void CTestIconItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007abb4  add -0x4,sp
ram:0007abb6  st.w lp,0x0[sp]
ram:0007abba  mov r6,r10
ram:0007abbc  cmp r0,r10
ram:0007abbe  be 0x0007abce
ram:0007abc0  andi 0x1,r7,r17
ram:0007abc4  cmp r0,r17
ram:0007abc6  be 0x0007abce
ram:0007abc8  mov r10,r6
ram:0007abca  jarl 0x000afd6e,lp
ram:0007abce  LAB_ram_0007abce: ld.w 0x0[sp],lp
ram:0007abd2  add 0x4,sp
ram:0007abd4  jmp [lp]
*/
