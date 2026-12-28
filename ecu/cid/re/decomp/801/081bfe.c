// CRangeIconItem_dtor @ ram:00081bfe  (34 bytes)

/* Destructor */

void CRangeIconItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081bfe  add -0x4,sp
ram:00081c00  st.w lp,0x0[sp]
ram:00081c04  mov r6,r10
ram:00081c06  cmp r0,r10
ram:00081c08  be 0x00081c18
ram:00081c0a  andi 0x1,r7,r17
ram:00081c0e  cmp r0,r17
ram:00081c10  be 0x00081c18
ram:00081c12  mov r10,r6
ram:00081c14  jarl 0x000b0c1e,lp
ram:00081c18  LAB_ram_00081c18: ld.w 0x0[sp],lp
ram:00081c1c  add 0x4,sp
ram:00081c1e  jmp [lp]
*/
