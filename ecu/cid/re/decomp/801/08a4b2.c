// CWodSliderItem_dtor @ ram:0008a4b2  (34 bytes)

/* Destructor */

void CWodSliderItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a4b2  add -0x4,sp
ram:0008a4b4  st.w lp,0x0[sp]
ram:0008a4b8  mov r6,r10
ram:0008a4ba  cmp r0,r10
ram:0008a4bc  be 0x0008a4cc
ram:0008a4be  andi 0x1,r7,r17
ram:0008a4c2  cmp r0,r17
ram:0008a4c4  be 0x0008a4cc
ram:0008a4c6  mov r10,r6
ram:0008a4c8  jarl 0x000b0c1e,lp
ram:0008a4cc  LAB_ram_0008a4cc: ld.w 0x0[sp],lp
ram:0008a4d0  add 0x4,sp
ram:0008a4d2  jmp [lp]
*/
