// CTestPageBc_IconDtor @ ram:0007cdc8  (34 bytes)

/* Destructor */

void CTestPageBc_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007cdc8  add -0x4,sp
ram:0007cdca  st.w lp,0x0[sp]
ram:0007cdce  mov r6,r10
ram:0007cdd0  cmp r0,r10
ram:0007cdd2  be 0x0007cde2
ram:0007cdd4  andi 0x1,r7,r17
ram:0007cdd8  cmp r0,r17
ram:0007cdda  be 0x0007cde2
ram:0007cddc  mov r10,r6
ram:0007cdde  jarl 0x000b0c1e,lp
ram:0007cde2  LAB_ram_0007cde2: ld.w 0x0[sp],lp
ram:0007cde6  add 0x4,sp
ram:0007cde8  jmp [lp]
*/
