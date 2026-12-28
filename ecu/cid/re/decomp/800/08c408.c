// CWodMenu_dtor @ ram:0008c408  (34 bytes)

/* Destructor */

void CWodMenu_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008c408  add -0x4,sp
ram:0008c40a  st.w lp,0x0[sp]
ram:0008c40e  mov r6,r10
ram:0008c410  cmp r0,r10
ram:0008c412  be 0x0008c422
ram:0008c414  andi 0x1,r7,r17
ram:0008c418  cmp r0,r17
ram:0008c41a  be 0x0008c422
ram:0008c41c  mov r10,r6
ram:0008c41e  jarl 0x000afd6e,lp
ram:0008c422  LAB_ram_0008c422: ld.w 0x0[sp],lp
ram:0008c426  add 0x4,sp
ram:0008c428  jmp [lp]
*/
