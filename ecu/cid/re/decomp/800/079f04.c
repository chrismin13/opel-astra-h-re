// CInputCoolant_dtor @ ram:00079f04  (34 bytes)

/* Destructor */

void CInputCoolant_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079f04  add -0x4,sp
ram:00079f06  st.w lp,0x0[sp]
ram:00079f0a  mov r6,r10
ram:00079f0c  cmp r0,r10
ram:00079f0e  be 0x00079f1e
ram:00079f10  andi 0x1,r7,r17
ram:00079f14  cmp r0,r17
ram:00079f16  be 0x00079f1e
ram:00079f18  mov r10,r6
ram:00079f1a  jarl 0x000afd6e,lp
ram:00079f1e  LAB_ram_00079f1e: ld.w 0x0[sp],lp
ram:00079f22  add 0x4,sp
ram:00079f24  jmp [lp]
*/
