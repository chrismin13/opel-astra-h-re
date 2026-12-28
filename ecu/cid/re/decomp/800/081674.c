// CRangeIconItem_dtor @ ram:00081674  (34 bytes)

/* Destructor */

void CRangeIconItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081674  add -0x4,sp
ram:00081676  st.w lp,0x0[sp]
ram:0008167a  mov r6,r10
ram:0008167c  cmp r0,r10
ram:0008167e  be 0x0008168e
ram:00081680  andi 0x1,r7,r17
ram:00081684  cmp r0,r17
ram:00081686  be 0x0008168e
ram:00081688  mov r10,r6
ram:0008168a  jarl 0x000afd6e,lp
ram:0008168e  LAB_ram_0008168e: ld.w 0x0[sp],lp
ram:00081692  add 0x4,sp
ram:00081694  jmp [lp]
*/
