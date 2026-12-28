// CCounterDistance_dtor @ ram:0007aba4  (34 bytes)

/* Destructor */

void CCounterDistance_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007aba4  add -0x4,sp
ram:0007aba6  st.w lp,0x0[sp]
ram:0007abaa  mov r6,r10
ram:0007abac  cmp r0,r10
ram:0007abae  be 0x0007abbe
ram:0007abb0  andi 0x1,r7,r17
ram:0007abb4  cmp r0,r17
ram:0007abb6  be 0x0007abbe
ram:0007abb8  mov r10,r6
ram:0007abba  jarl 0x000b0c1e,lp
ram:0007abbe  LAB_ram_0007abbe: ld.w 0x0[sp],lp
ram:0007abc2  add 0x4,sp
ram:0007abc4  jmp [lp]
*/
