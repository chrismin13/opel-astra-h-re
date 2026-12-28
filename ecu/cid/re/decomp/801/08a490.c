// CWodTextItem_dtor @ ram:0008a490  (34 bytes)

/* Destructor */

void CWodTextItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a490  add -0x4,sp
ram:0008a492  st.w lp,0x0[sp]
ram:0008a496  mov r6,r10
ram:0008a498  cmp r0,r10
ram:0008a49a  be 0x0008a4aa
ram:0008a49c  andi 0x1,r7,r17
ram:0008a4a0  cmp r0,r17
ram:0008a4a2  be 0x0008a4aa
ram:0008a4a4  mov r10,r6
ram:0008a4a6  jarl 0x000b0c1e,lp
ram:0008a4aa  LAB_ram_0008a4aa: ld.w 0x0[sp],lp
ram:0008a4ae  add 0x4,sp
ram:0008a4b0  jmp [lp]
*/
