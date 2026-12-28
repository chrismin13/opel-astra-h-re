// CList_InitTimers @ ram:00053694  (72 bytes)

void CList_InitTimers(void)

{
  if (DAT_ram_01080414 == '\0') {
    TimerObj_register(&DAT_ram_010a8f54,CList_OnRestTimer,5);
    TimerObj_register(&DAT_ram_010a8f68,CList_OnRequestTimeout,5);
    DAT_ram_01080414 = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:00053694  add -0x4,sp
ram:00053696  st.w lp,0x0[sp]
ram:0005369a  movhi 0x108,r0,r17
ram:0005369e  ld.bu 0x414[r17],r17
ram:000536a2  cmp r0,r17
ram:000536a4  bne 0x000536d4
ram:000536a6  mov 0x5364c,r7
ram:000536ac  mov 0x10a8f54,r6
ram:000536b2  mov 0x5,r8
ram:000536b4  jarl 0x000384c8,lp
ram:000536b8  mov 0x53502,r7
ram:000536be  mov 0x10a8f68,r6
ram:000536c4  mov 0x5,r8
ram:000536c6  jarl 0x000384c8,lp
ram:000536ca  mov 0x1,r16
ram:000536cc  movhi 0x108,r0,r1
ram:000536d0  st.b r16,0x414[r1]
ram:000536d4  LAB_ram_000536d4: ld.w 0x0[sp],lp
ram:000536d8  add 0x4,sp
ram:000536da  jmp [lp]
*/
