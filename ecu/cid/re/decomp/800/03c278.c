// CPriorityHandling_dtor @ ram:0003c278  (70 bytes)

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
ram:0003c278  add -0xc,sp
ram:0003c27a  st.w lp,0x8[sp]
ram:0003c27e  st.w r28,0x4[sp]
ram:0003c282  st.w r29,0x0[sp]
ram:0003c286  mov r6,r29
ram:0003c288  mov r7,r28
ram:0003c28a  cmp r0,r29
ram:0003c28c  be 0x0003c2ae
ram:0003c28e  movea 0x198,r29,r6
ram:0003c292  mov 0x2,r7
ram:0003c294  jarl 0x0003d9ae,lp
ram:0003c298  mov r29,r6
ram:0003c29a  mov 0x2,r7
ram:0003c29c  jarl 0x0003d9ae,lp
ram:0003c2a0  andi 0x1,r28,r17
ram:0003c2a4  cmp r0,r17
ram:0003c2a6  be 0x0003c2ae
ram:0003c2a8  mov r29,r6
ram:0003c2aa  jarl 0x000afd6e,lp
ram:0003c2ae  LAB_ram_0003c2ae: ld.w 0x8[sp],lp
ram:0003c2b2  ld.w 0x0[sp],r29
ram:0003c2b6  ld.w 0x4[sp],r28
ram:0003c2ba  add 0xc,sp
ram:0003c2bc  jmp [lp]
*/
