// CPriorityTimed_dtor @ ram:0003d7f6  (34 bytes)

/* Destructor */

void CPriorityTimed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d7f6  add -0x4,sp
ram:0003d7f8  st.w lp,0x0[sp]
ram:0003d7fc  mov r6,r10
ram:0003d7fe  cmp r0,r10
ram:0003d800  be 0x0003d810
ram:0003d802  andi 0x1,r7,r17
ram:0003d806  cmp r0,r17
ram:0003d808  be 0x0003d810
ram:0003d80a  mov r10,r6
ram:0003d80c  jarl 0x000afd6e,lp
ram:0003d810  LAB_ram_0003d810: ld.w 0x0[sp],lp
ram:0003d814  add 0x4,sp
ram:0003d816  jmp [lp]
*/
