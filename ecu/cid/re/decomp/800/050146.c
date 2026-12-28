// CInfoTexts_ctorA @ ram:00050146  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CInfoTexts_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x14), param_1 != 0)) {
    TimerObj_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050146  add -0x8,sp
ram:00050148  st.w lp,0x4[sp]
ram:0005014c  st.w r29,0x0[sp]
ram:00050150  mov r6,r29
ram:00050152  cmp r0,r29
ram:00050154  bne 0x00050164
ram:00050156  movea 0x14,r0,r6
ram:0005015a  jarl 0x000afbec,lp
ram:0005015e  mov r10,r29
ram:00050160  cmp r0,r29
ram:00050162  be 0x0005016a
ram:00050164  LAB_ram_00050164: mov r29,r6
ram:00050166  jarl 0x00038494,lp
ram:0005016a  LAB_ram_0005016a: mov r29,r10
ram:0005016c  ld.w 0x0[sp],r29
ram:00050170  ld.w 0x4[sp],lp
ram:00050174  add 0x8,sp
ram:00050176  jmp [lp]
*/
