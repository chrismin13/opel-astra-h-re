// CWodMenu_dtor @ ram:0008ceb6  (34 bytes)

/* Destructor */

void CWodMenu_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008ceb6  add -0x4,sp
ram:0008ceb8  st.w lp,0x0[sp]
ram:0008cebc  mov r6,r10
ram:0008cebe  cmp r0,r10
ram:0008cec0  be 0x0008ced0
ram:0008cec2  andi 0x1,r7,r17
ram:0008cec6  cmp r0,r17
ram:0008cec8  be 0x0008ced0
ram:0008ceca  mov r10,r6
ram:0008cecc  jarl 0x000b0c1e,lp
ram:0008ced0  LAB_ram_0008ced0: ld.w 0x0[sp],lp
ram:0008ced4  add 0x4,sp
ram:0008ced6  jmp [lp]
*/
