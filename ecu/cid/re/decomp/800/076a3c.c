// CAbsConsumption_dtor @ ram:00076a3c  (34 bytes)

/* Destructor */

void CAbsConsumption_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00076a3c  add -0x4,sp
ram:00076a3e  st.w lp,0x0[sp]
ram:00076a42  mov r6,r10
ram:00076a44  cmp r0,r10
ram:00076a46  be 0x00076a56
ram:00076a48  andi 0x1,r7,r17
ram:00076a4c  cmp r0,r17
ram:00076a4e  be 0x00076a56
ram:00076a50  mov r10,r6
ram:00076a52  jarl 0x000afd6e,lp
ram:00076a56  LAB_ram_00076a56: ld.w 0x0[sp],lp
ram:00076a5a  add 0x4,sp
ram:00076a5c  jmp [lp]
*/
