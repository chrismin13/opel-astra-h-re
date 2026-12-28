// CTestPageOat_IconDtor @ ram:0007c08e  (34 bytes)

/* Destructor */

void CTestPageOat_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c08e  add -0x4,sp
ram:0007c090  st.w lp,0x0[sp]
ram:0007c094  mov r6,r10
ram:0007c096  cmp r0,r10
ram:0007c098  be 0x0007c0a8
ram:0007c09a  andi 0x1,r7,r17
ram:0007c09e  cmp r0,r17
ram:0007c0a0  be 0x0007c0a8
ram:0007c0a2  mov r10,r6
ram:0007c0a4  jarl 0x000afd6e,lp
ram:0007c0a8  LAB_ram_0007c0a8: ld.w 0x0[sp],lp
ram:0007c0ac  add 0x4,sp
ram:0007c0ae  jmp [lp]
*/
