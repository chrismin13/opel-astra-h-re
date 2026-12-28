// CPriorityHandling_dtor @ ram:0003c296  (70 bytes)

/* Destructor */

void CPriorityHandling_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    CPriorityTable_dtor(param_1 + 0x198,2);
    CPriorityTable_dtor(param_1,2);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003c296  add -0xc,sp
ram:0003c298  st.w lp,0x8[sp]
ram:0003c29c  st.w r28,0x4[sp]
ram:0003c2a0  st.w r29,0x0[sp]
ram:0003c2a4  mov r6,r29
ram:0003c2a6  mov r7,r28
ram:0003c2a8  cmp r0,r29
ram:0003c2aa  be 0x0003c2cc
ram:0003c2ac  movea 0x198,r29,r6
ram:0003c2b0  mov 0x2,r7
ram:0003c2b2  jarl 0x0003d9cc,lp
ram:0003c2b6  mov r29,r6
ram:0003c2b8  mov 0x2,r7
ram:0003c2ba  jarl 0x0003d9cc,lp
ram:0003c2be  andi 0x1,r28,r17
ram:0003c2c2  cmp r0,r17
ram:0003c2c4  be 0x0003c2cc
ram:0003c2c6  mov r29,r6
ram:0003c2c8  jarl 0x000b0c1e,lp
ram:0003c2cc  LAB_ram_0003c2cc: ld.w 0x8[sp],lp
ram:0003c2d0  ld.w 0x0[sp],r29
ram:0003c2d4  ld.w 0x4[sp],r28
ram:0003c2d8  add 0xc,sp
ram:0003c2da  jmp [lp]
*/
