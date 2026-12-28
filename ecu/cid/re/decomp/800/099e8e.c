// CSetLanguageItem_dtor @ ram:00099e8e  (34 bytes)

/* Destructor */

void CSetLanguageItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00099e8e  add -0x4,sp
ram:00099e90  st.w lp,0x0[sp]
ram:00099e94  mov r6,r10
ram:00099e96  cmp r0,r10
ram:00099e98  be 0x00099ea8
ram:00099e9a  andi 0x1,r7,r17
ram:00099e9e  cmp r0,r17
ram:00099ea0  be 0x00099ea8
ram:00099ea2  mov r10,r6
ram:00099ea4  jarl 0x000afd6e,lp
ram:00099ea8  LAB_ram_00099ea8: ld.w 0x0[sp],lp
ram:00099eac  add 0x4,sp
ram:00099eae  jmp [lp]
*/
