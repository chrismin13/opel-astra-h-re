// CTestPageCc_IconDtor @ ram:0007d8b8  (34 bytes)

/* Destructor */

void CTestPageCc_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d8b8  add -0x4,sp
ram:0007d8ba  st.w lp,0x0[sp]
ram:0007d8be  mov r6,r10
ram:0007d8c0  cmp r0,r10
ram:0007d8c2  be 0x0007d8d2
ram:0007d8c4  andi 0x1,r7,r17
ram:0007d8c8  cmp r0,r17
ram:0007d8ca  be 0x0007d8d2
ram:0007d8cc  mov r10,r6
ram:0007d8ce  jarl 0x000b0c1e,lp
ram:0007d8d2  LAB_ram_0007d8d2: ld.w 0x0[sp],lp
ram:0007d8d6  add 0x4,sp
ram:0007d8d8  jmp [lp]
*/
