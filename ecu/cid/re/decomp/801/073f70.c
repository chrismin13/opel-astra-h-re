// CTripDistance_dtor @ ram:00073f70  (34 bytes)

/* Destructor */

void CTripDistance_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00073f70  add -0x4,sp
ram:00073f72  st.w lp,0x0[sp]
ram:00073f76  mov r6,r10
ram:00073f78  cmp r0,r10
ram:00073f7a  be 0x00073f8a
ram:00073f7c  andi 0x1,r7,r17
ram:00073f80  cmp r0,r17
ram:00073f82  be 0x00073f8a
ram:00073f84  mov r10,r6
ram:00073f86  jarl 0x000b0c1e,lp
ram:00073f8a  LAB_ram_00073f8a: ld.w 0x0[sp],lp
ram:00073f8e  add 0x4,sp
ram:00073f90  jmp [lp]
*/
