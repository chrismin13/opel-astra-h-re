// CPriorityTable_dtor @ ram:0003d9ae  (34 bytes)

/* Destructor */

void CPriorityTable_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d9ae  add -0x4,sp
ram:0003d9b0  st.w lp,0x0[sp]
ram:0003d9b4  mov r6,r10
ram:0003d9b6  cmp r0,r10
ram:0003d9b8  be 0x0003d9c8
ram:0003d9ba  andi 0x1,r7,r17
ram:0003d9be  cmp r0,r17
ram:0003d9c0  be 0x0003d9c8
ram:0003d9c2  mov r10,r6
ram:0003d9c4  jarl 0x000afd6e,lp
ram:0003d9c8  LAB_ram_0003d9c8: ld.w 0x0[sp],lp
ram:0003d9cc  add 0x4,sp
ram:0003d9ce  jmp [lp]
*/
