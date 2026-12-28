// CList_InitTimers @ ram:000537b6  (72 bytes)

void CList_InitTimers(void)

{
  if (DAT_ram_01080414 == '\0') {
    TimerObj_register(&DAT_ram_010a9080,CList_OnRestTimer,5);
    TimerObj_register(&DAT_ram_010a9094,CList_OnRequestTimeout,5);
    DAT_ram_01080414 = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:000537b6  add -0x4,sp
ram:000537b8  st.w lp,0x0[sp]
ram:000537bc  movhi 0x108,r0,r17
ram:000537c0  ld.bu 0x414[r17],r17
ram:000537c4  cmp r0,r17
ram:000537c6  bne 0x000537f6
ram:000537c8  mov 0x5376e,r7
ram:000537ce  mov 0x10a9080,r6
ram:000537d4  mov 0x5,r8
ram:000537d6  jarl 0x000384da,lp
ram:000537da  mov 0x53624,r7
ram:000537e0  mov 0x10a9094,r6
ram:000537e6  mov 0x5,r8
ram:000537e8  jarl 0x000384da,lp
ram:000537ec  mov 0x1,r16
ram:000537ee  movhi 0x108,r0,r1
ram:000537f2  st.b r16,0x414[r1]
ram:000537f6  LAB_ram_000537f6: ld.w 0x0[sp],lp
ram:000537fa  add 0x4,sp
ram:000537fc  jmp [lp]
*/
