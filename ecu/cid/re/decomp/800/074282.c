// IC_dtor @ ram:00074282  (34 bytes)

/* Destructor */

void IC_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074282  add -0x4,sp
ram:00074284  st.w lp,0x0[sp]
ram:00074288  mov r6,r10
ram:0007428a  cmp r0,r10
ram:0007428c  be 0x0007429c
ram:0007428e  andi 0x1,r7,r17
ram:00074292  cmp r0,r17
ram:00074294  be 0x0007429c
ram:00074296  mov r10,r6
ram:00074298  jarl 0x000afd6e,lp
ram:0007429c  LAB_ram_0007429c: ld.w 0x0[sp],lp
ram:000742a0  add 0x4,sp
ram:000742a2  jmp [lp]
*/
