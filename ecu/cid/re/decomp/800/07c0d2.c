// CTestInput_dtor @ ram:0007c0d2  (34 bytes)

/* Destructor */

void CTestInput_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c0d2  add -0x4,sp
ram:0007c0d4  st.w lp,0x0[sp]
ram:0007c0d8  mov r6,r10
ram:0007c0da  cmp r0,r10
ram:0007c0dc  be 0x0007c0ec
ram:0007c0de  andi 0x1,r7,r17
ram:0007c0e2  cmp r0,r17
ram:0007c0e4  be 0x0007c0ec
ram:0007c0e6  mov r10,r6
ram:0007c0e8  jarl 0x000afd6e,lp
ram:0007c0ec  LAB_ram_0007c0ec: ld.w 0x0[sp],lp
ram:0007c0f0  add 0x4,sp
ram:0007c0f2  jmp [lp]
*/
