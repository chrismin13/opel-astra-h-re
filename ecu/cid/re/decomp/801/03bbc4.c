// Dah_Init @ ram:0003bbc4  (64 bytes)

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
ram:0003bbc4  add -0x4,sp
ram:0003bbc6  st.w lp,0x0[sp]
ram:0003bbca  mov 0x1,r6
ram:0003bbcc  jarl 0x0002e140,lp
ram:0003bbd0  movhi 0x109,r0,r1
ram:0003bbd4  st.w r10,-0x7344[r1]
ram:0003bbd8  movea 0x1a,r0,r6
ram:0003bbdc  mov 0x0,r7
ram:0003bbde  mov 0xe,r8
ram:0003bbe0  jarl 0x00039650,lp
ram:0003bbe4  movea 0x1a,r0,r6
ram:0003bbe8  movea 0x64,r0,r7
ram:0003bbec  mov 0xe,r8
ram:0003bbee  jarl 0x0003a03c,lp
ram:0003bbf2  mov 0x1088ccc,r6
ram:0003bbf8  jarl 0x0003c2dc,lp
ram:0003bbfc  ld.w 0x0[sp],lp
ram:0003bc00  add 0x4,sp
ram:0003bc02  jmp [lp]
*/
