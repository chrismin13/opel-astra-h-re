// CCcMonitor_Clear @ ram:00083c5e  (20 bytes)

/* Counter 0, not latched, signal = inactive */

void CCcMonitor_Clear(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


/* ---- disassembly ----
ram:00083c5e  st.b r0,0x8[r6]
ram:00083c62  st.h r0,0x10[r6]
ram:00083c66  mov 0x1,r17
ram:00083c68  st.w r17,0x4[r6]
ram:00083c6c  st.w r0,0xc[r6]
ram:00083c70  jmp [lp]
*/
