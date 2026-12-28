// CRangeItem_dtor @ ram:00081c38  (34 bytes)

/* Destructor */

void CRangeItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081c38  add -0x4,sp
ram:00081c3a  st.w lp,0x0[sp]
ram:00081c3e  mov r6,r10
ram:00081c40  cmp r0,r10
ram:00081c42  be 0x00081c52
ram:00081c44  andi 0x1,r7,r17
ram:00081c48  cmp r0,r17
ram:00081c4a  be 0x00081c52
ram:00081c4c  mov r10,r6
ram:00081c4e  jarl 0x000b0c1e,lp
ram:00081c52  LAB_ram_00081c52: ld.w 0x0[sp],lp
ram:00081c56  add 0x4,sp
ram:00081c58  jmp [lp]
*/
