// CPriorityTimed_dtor @ ram:0003d814  (34 bytes)

/* Destructor */

void CPriorityTimed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d814  add -0x4,sp
ram:0003d816  st.w lp,0x0[sp]
ram:0003d81a  mov r6,r10
ram:0003d81c  cmp r0,r10
ram:0003d81e  be 0x0003d82e
ram:0003d820  andi 0x1,r7,r17
ram:0003d824  cmp r0,r17
ram:0003d826  be 0x0003d82e
ram:0003d828  mov r10,r6
ram:0003d82a  jarl 0x000b0c1e,lp
ram:0003d82e  LAB_ram_0003d82e: ld.w 0x0[sp],lp
ram:0003d832  add 0x4,sp
ram:0003d834  jmp [lp]
*/
