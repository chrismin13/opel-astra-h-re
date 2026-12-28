// IC_dtor @ ram:0007480c  (34 bytes)

/* Destructor */

void IC_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007480c  add -0x4,sp
ram:0007480e  st.w lp,0x0[sp]
ram:00074812  mov r6,r10
ram:00074814  cmp r0,r10
ram:00074816  be 0x00074826
ram:00074818  andi 0x1,r7,r17
ram:0007481c  cmp r0,r17
ram:0007481e  be 0x00074826
ram:00074820  mov r10,r6
ram:00074822  jarl 0x000b0c1e,lp
ram:00074826  LAB_ram_00074826: ld.w 0x0[sp],lp
ram:0007482a  add 0x4,sp
ram:0007482c  jmp [lp]
*/
