// CIceWarningStringItem_dtor @ ram:00076b60  (34 bytes)

/* Destructor */

void CIceWarningStringItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00076b60  add -0x4,sp
ram:00076b62  st.w lp,0x0[sp]
ram:00076b66  mov r6,r10
ram:00076b68  cmp r0,r10
ram:00076b6a  be 0x00076b7a
ram:00076b6c  andi 0x1,r7,r17
ram:00076b70  cmp r0,r17
ram:00076b72  be 0x00076b7a
ram:00076b74  mov r10,r6
ram:00076b76  jarl 0x000b0c1e,lp
ram:00076b7a  LAB_ram_00076b7a: ld.w 0x0[sp],lp
ram:00076b7e  add 0x4,sp
ram:00076b80  jmp [lp]
*/
