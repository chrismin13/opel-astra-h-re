// CBcPopupItemBase_dtor @ ram:000704fa  (34 bytes)

/* Destructor */

void CBcPopupItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000704fa  add -0x4,sp
ram:000704fc  st.w lp,0x0[sp]
ram:00070500  mov r6,r10
ram:00070502  cmp r0,r10
ram:00070504  be 0x00070514
ram:00070506  andi 0x1,r7,r17
ram:0007050a  cmp r0,r17
ram:0007050c  be 0x00070514
ram:0007050e  mov r10,r6
ram:00070510  jarl 0x000b0c1e,lp
ram:00070514  LAB_ram_00070514: ld.w 0x0[sp],lp
ram:00070518  add 0x4,sp
ram:0007051a  jmp [lp]
*/
