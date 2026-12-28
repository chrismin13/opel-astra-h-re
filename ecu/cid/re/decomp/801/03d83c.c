// CPriorityStandby_dtor @ ram:0003d83c  (34 bytes)

/* Destructor */

void CPriorityStandby_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d83c  add -0x4,sp
ram:0003d83e  st.w lp,0x0[sp]
ram:0003d842  mov r6,r10
ram:0003d844  cmp r0,r10
ram:0003d846  be 0x0003d856
ram:0003d848  andi 0x1,r7,r17
ram:0003d84c  cmp r0,r17
ram:0003d84e  be 0x0003d856
ram:0003d850  mov r10,r6
ram:0003d852  jarl 0x000b0c1e,lp
ram:0003d856  LAB_ram_0003d856: ld.w 0x0[sp],lp
ram:0003d85a  add 0x4,sp
ram:0003d85c  jmp [lp]
*/
