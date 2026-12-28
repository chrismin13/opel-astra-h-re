// OAT_dtor @ ram:00074e5e  (34 bytes)

/* Destructor */

void OAT_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074e5e  add -0x4,sp
ram:00074e60  st.w lp,0x0[sp]
ram:00074e64  mov r6,r10
ram:00074e66  cmp r0,r10
ram:00074e68  be 0x00074e78
ram:00074e6a  andi 0x1,r7,r17
ram:00074e6e  cmp r0,r17
ram:00074e70  be 0x00074e78
ram:00074e72  mov r10,r6
ram:00074e74  jarl 0x000afd6e,lp
ram:00074e78  LAB_ram_00074e78: ld.w 0x0[sp],lp
ram:00074e7c  add 0x4,sp
ram:00074e7e  jmp [lp]
*/
