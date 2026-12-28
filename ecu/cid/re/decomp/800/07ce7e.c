// CTestPageClock_LineDtor @ ram:0007ce7e  (34 bytes)

/* Destructor */

void CTestPageClock_LineDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ce7e  add -0x4,sp
ram:0007ce80  st.w lp,0x0[sp]
ram:0007ce84  mov r6,r10
ram:0007ce86  cmp r0,r10
ram:0007ce88  be 0x0007ce98
ram:0007ce8a  andi 0x1,r7,r17
ram:0007ce8e  cmp r0,r17
ram:0007ce90  be 0x0007ce98
ram:0007ce92  mov r10,r6
ram:0007ce94  jarl 0x000afd6e,lp
ram:0007ce98  LAB_ram_0007ce98: ld.w 0x0[sp],lp
ram:0007ce9c  add 0x4,sp
ram:0007ce9e  jmp [lp]
*/
