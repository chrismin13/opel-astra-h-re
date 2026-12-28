// CTestPageHeater_LineDtor @ ram:0007ba92  (34 bytes)

/* Destructor */

void CTestPageHeater_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ba92  add -0x4,sp
ram:0007ba94  st.w lp,0x0[sp]
ram:0007ba98  mov r6,r10
ram:0007ba9a  cmp r0,r10
ram:0007ba9c  be 0x0007baac
ram:0007ba9e  andi 0x1,r7,r17
ram:0007baa2  cmp r0,r17
ram:0007baa4  be 0x0007baac
ram:0007baa6  mov r10,r6
ram:0007baa8  jarl 0x000b0c1e,lp
ram:0007baac  LAB_ram_0007baac: ld.w 0x0[sp],lp
ram:0007bab0  add 0x4,sp
ram:0007bab2  jmp [lp]
*/
