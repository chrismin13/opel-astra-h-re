// CPriorityStandby_dtor @ ram:0003d81e  (34 bytes)

/* Destructor */

void CPriorityStandby_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d81e  add -0x4,sp
ram:0003d820  st.w lp,0x0[sp]
ram:0003d824  mov r6,r10
ram:0003d826  cmp r0,r10
ram:0003d828  be 0x0003d838
ram:0003d82a  andi 0x1,r7,r17
ram:0003d82e  cmp r0,r17
ram:0003d830  be 0x0003d838
ram:0003d832  mov r10,r6
ram:0003d834  jarl 0x000afd6e,lp
ram:0003d838  LAB_ram_0003d838: ld.w 0x0[sp],lp
ram:0003d83c  add 0x4,sp
ram:0003d83e  jmp [lp]
*/
