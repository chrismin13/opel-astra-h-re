// CTestPageCc_IconDtor @ ram:0007d32e  (34 bytes)

/* Destructor */

void CTestPageCc_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d32e  add -0x4,sp
ram:0007d330  st.w lp,0x0[sp]
ram:0007d334  mov r6,r10
ram:0007d336  cmp r0,r10
ram:0007d338  be 0x0007d348
ram:0007d33a  andi 0x1,r7,r17
ram:0007d33e  cmp r0,r17
ram:0007d340  be 0x0007d348
ram:0007d342  mov r10,r6
ram:0007d344  jarl 0x000afd6e,lp
ram:0007d348  LAB_ram_0007d348: ld.w 0x0[sp],lp
ram:0007d34c  add 0x4,sp
ram:0007d34e  jmp [lp]
*/
