// CTestLineItem_dtor0 @ ram:0007ac3c  (34 bytes)

/* Destructor */

void CTestLineItem_dtor0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ac3c  add -0x4,sp
ram:0007ac3e  st.w lp,0x0[sp]
ram:0007ac42  mov r6,r10
ram:0007ac44  cmp r0,r10
ram:0007ac46  be 0x0007ac56
ram:0007ac48  andi 0x1,r7,r17
ram:0007ac4c  cmp r0,r17
ram:0007ac4e  be 0x0007ac56
ram:0007ac50  mov r10,r6
ram:0007ac52  jarl 0x000afd6e,lp
ram:0007ac56  LAB_ram_0007ac56: ld.w 0x0[sp],lp
ram:0007ac5a  add 0x4,sp
ram:0007ac5c  jmp [lp]
*/
