// CRangePopupItemB_dtor @ ram:00081d4e  (34 bytes)

/* Destructor */

void CRangePopupItemB_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081d4e  add -0x4,sp
ram:00081d50  st.w lp,0x0[sp]
ram:00081d54  mov r6,r10
ram:00081d56  cmp r0,r10
ram:00081d58  be 0x00081d68
ram:00081d5a  andi 0x1,r7,r17
ram:00081d5e  cmp r0,r17
ram:00081d60  be 0x00081d68
ram:00081d62  mov r10,r6
ram:00081d64  jarl 0x000afd6e,lp
ram:00081d68  LAB_ram_00081d68: ld.w 0x0[sp],lp
ram:00081d6c  add 0x4,sp
ram:00081d6e  jmp [lp]
*/
