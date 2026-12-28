// CParkHeaterCounter_dtor @ ram:00073f58  (34 bytes)

/* Destructor */

void CParkHeaterCounter_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00073f58  add -0x4,sp
ram:00073f5a  st.w lp,0x0[sp]
ram:00073f5e  mov r6,r10
ram:00073f60  cmp r0,r10
ram:00073f62  be 0x00073f72
ram:00073f64  andi 0x1,r7,r17
ram:00073f68  cmp r0,r17
ram:00073f6a  be 0x00073f72
ram:00073f6c  mov r10,r6
ram:00073f6e  jarl 0x000afd6e,lp
ram:00073f72  LAB_ram_00073f72: ld.w 0x0[sp],lp
ram:00073f76  add 0x4,sp
ram:00073f78  jmp [lp]
*/
