// CTestPageClock_IconDtor @ ram:0007d3e6  (34 bytes)

/* Destructor */

void CTestPageClock_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d3e6  add -0x4,sp
ram:0007d3e8  st.w lp,0x0[sp]
ram:0007d3ec  mov r6,r10
ram:0007d3ee  cmp r0,r10
ram:0007d3f0  be 0x0007d400
ram:0007d3f2  andi 0x1,r7,r17
ram:0007d3f6  cmp r0,r17
ram:0007d3f8  be 0x0007d400
ram:0007d3fa  mov r10,r6
ram:0007d3fc  jarl 0x000b0c1e,lp
ram:0007d400  LAB_ram_0007d400: ld.w 0x0[sp],lp
ram:0007d404  add 0x4,sp
ram:0007d406  jmp [lp]
*/
