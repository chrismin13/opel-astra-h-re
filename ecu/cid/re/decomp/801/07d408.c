// CTestPageClock_LineDtor @ ram:0007d408  (34 bytes)

/* Destructor */

void CTestPageClock_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d408  add -0x4,sp
ram:0007d40a  st.w lp,0x0[sp]
ram:0007d40e  mov r6,r10
ram:0007d410  cmp r0,r10
ram:0007d412  be 0x0007d422
ram:0007d414  andi 0x1,r7,r17
ram:0007d418  cmp r0,r17
ram:0007d41a  be 0x0007d422
ram:0007d41c  mov r10,r6
ram:0007d41e  jarl 0x000b0c1e,lp
ram:0007d422  LAB_ram_0007d422: ld.w 0x0[sp],lp
ram:0007d426  add 0x4,sp
ram:0007d428  jmp [lp]
*/
