// CTestPageCc_LineDtor @ ram:0007d8da  (34 bytes)

/* Destructor */

void CTestPageCc_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d8da  add -0x4,sp
ram:0007d8dc  st.w lp,0x0[sp]
ram:0007d8e0  mov r6,r10
ram:0007d8e2  cmp r0,r10
ram:0007d8e4  be 0x0007d8f4
ram:0007d8e6  andi 0x1,r7,r17
ram:0007d8ea  cmp r0,r17
ram:0007d8ec  be 0x0007d8f4
ram:0007d8ee  mov r10,r6
ram:0007d8f0  jarl 0x000b0c1e,lp
ram:0007d8f4  LAB_ram_0007d8f4: ld.w 0x0[sp],lp
ram:0007d8f8  add 0x4,sp
ram:0007d8fa  jmp [lp]
*/
