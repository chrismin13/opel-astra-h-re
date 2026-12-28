// CInfoTexts_ctorA @ ram:00050250  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CInfoTexts_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x14), param_1 != 0)) {
    TimerObj_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050250  add -0x8,sp
ram:00050252  st.w lp,0x4[sp]
ram:00050256  st.w r29,0x0[sp]
ram:0005025a  mov r6,r29
ram:0005025c  cmp r0,r29
ram:0005025e  bne 0x0005026e
ram:00050260  movea 0x14,r0,r6
ram:00050264  jarl 0x000b0a9c,lp
ram:00050268  mov r10,r29
ram:0005026a  cmp r0,r29
ram:0005026c  be 0x00050274
ram:0005026e  LAB_ram_0005026e: mov r29,r6
ram:00050270  jarl 0x000384a6,lp
ram:00050274  LAB_ram_00050274: mov r29,r10
ram:00050276  ld.w 0x0[sp],r29
ram:0005027a  ld.w 0x4[sp],lp
ram:0005027e  add 0x8,sp
ram:00050280  jmp [lp]
*/
