// CIceWarningTextItem_dtor @ ram:00076610  (34 bytes)

/* Destructor */

void CIceWarningTextItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00076610  add -0x4,sp
ram:00076612  st.w lp,0x0[sp]
ram:00076616  mov r6,r10
ram:00076618  cmp r0,r10
ram:0007661a  be 0x0007662a
ram:0007661c  andi 0x1,r7,r17
ram:00076620  cmp r0,r17
ram:00076622  be 0x0007662a
ram:00076624  mov r10,r6
ram:00076626  jarl 0x000afd6e,lp
ram:0007662a  LAB_ram_0007662a: ld.w 0x0[sp],lp
ram:0007662e  add 0x4,sp
ram:00076630  jmp [lp]
*/
