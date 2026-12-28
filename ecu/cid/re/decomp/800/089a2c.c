// CWodSpeller_dtor @ ram:00089a2c  (34 bytes)

/* Destructor */

void CWodSpeller_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00089a2c  add -0x4,sp
ram:00089a2e  st.w lp,0x0[sp]
ram:00089a32  mov r6,r10
ram:00089a34  cmp r0,r10
ram:00089a36  be 0x00089a46
ram:00089a38  andi 0x1,r7,r17
ram:00089a3c  cmp r0,r17
ram:00089a3e  be 0x00089a46
ram:00089a40  mov r10,r6
ram:00089a42  jarl 0x000afd6e,lp
ram:00089a46  LAB_ram_00089a46: ld.w 0x0[sp],lp
ram:00089a4a  add 0x4,sp
ram:00089a4c  jmp [lp]
*/
