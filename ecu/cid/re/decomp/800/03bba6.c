// Dah_Init @ ram:0003bba6  (64 bytes)

/* Log module 1, 100 ms timer 0x1A, priority tables */

void Dah_Init(void)

{
  DAT_ram_01088cbc = log_get_module(1);
  alarm_register(0x1a,0,0xe);
  alarm_set(0x1a,100,0xe);
  CPriorityHandling_Init(&DAT_ram_01088ccc);
  return;
}


/* ---- disassembly ----
ram:0003bba6  add -0x4,sp
ram:0003bba8  st.w lp,0x0[sp]
ram:0003bbac  mov 0x1,r6
ram:0003bbae  jarl 0x0002e12e,lp
ram:0003bbb2  movhi 0x109,r0,r1
ram:0003bbb6  st.w r10,-0x7344[r1]
ram:0003bbba  movea 0x1a,r0,r6
ram:0003bbbe  mov 0x0,r7
ram:0003bbc0  mov 0xe,r8
ram:0003bbc2  jarl 0x00039632,lp
ram:0003bbc6  movea 0x1a,r0,r6
ram:0003bbca  movea 0x64,r0,r7
ram:0003bbce  mov 0xe,r8
ram:0003bbd0  jarl 0x0003a01e,lp
ram:0003bbd4  mov 0x1088ccc,r6
ram:0003bbda  jarl 0x0003c2be,lp
ram:0003bbde  ld.w 0x0[sp],lp
ram:0003bbe2  add 0x4,sp
ram:0003bbe4  jmp [lp]
*/
