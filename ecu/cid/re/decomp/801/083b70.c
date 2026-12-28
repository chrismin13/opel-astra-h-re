// CCcMon_TyreLowFL_dtor @ ram:00083b70  (34 bytes)

/* Destructor */

void CCcMon_TyreLowFL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083b70  add -0x4,sp
ram:00083b72  st.w lp,0x0[sp]
ram:00083b76  mov r6,r10
ram:00083b78  cmp r0,r10
ram:00083b7a  be 0x00083b8a
ram:00083b7c  andi 0x1,r7,r17
ram:00083b80  cmp r0,r17
ram:00083b82  be 0x00083b8a
ram:00083b84  mov r10,r6
ram:00083b86  jarl 0x000b0c1e,lp
ram:00083b8a  LAB_ram_00083b8a: ld.w 0x0[sp],lp
ram:00083b8e  add 0x4,sp
ram:00083b90  jmp [lp]
*/
