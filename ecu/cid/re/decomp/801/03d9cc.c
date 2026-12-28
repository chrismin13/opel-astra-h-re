// CPriorityTable_dtor @ ram:0003d9cc  (34 bytes)

/* Destructor */

void CPriorityTable_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003d9cc  add -0x4,sp
ram:0003d9ce  st.w lp,0x0[sp]
ram:0003d9d2  mov r6,r10
ram:0003d9d4  cmp r0,r10
ram:0003d9d6  be 0x0003d9e6
ram:0003d9d8  andi 0x1,r7,r17
ram:0003d9dc  cmp r0,r17
ram:0003d9de  be 0x0003d9e6
ram:0003d9e0  mov r10,r6
ram:0003d9e2  jarl 0x000b0c1e,lp
ram:0003d9e6  LAB_ram_0003d9e6: ld.w 0x0[sp],lp
ram:0003d9ea  add 0x4,sp
ram:0003d9ec  jmp [lp]
*/
