// CPriorityTable_SetCleanMask @ ram:0003da12  (8 bytes)

/* Attribute bits that a "clean" request deletes (main 2, popup 4) */

void CPriorityTable_SetCleanMask(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x65) = param_2;
  return;
}


/* ---- disassembly ----
ram:0003da12  zxb r7
ram:0003da14  st.b r7,0x65[r6]
ram:0003da18  jmp [lp]
*/
