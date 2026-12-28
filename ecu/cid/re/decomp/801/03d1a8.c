// CPriorityHandling_Tick @ ram:0003d1a8  (74 bytes)

/* 100 ms: ages both tables */

void CPriorityHandling_Tick(int param_1,undefined4 param_2,undefined4 param_3)

{
  CPriorityTable_Age(param_1,param_2,param_3);
  CPriorityTable_Age(param_1 + 0x198,param_2,param_3);
  CPriorityHandling_Calculate(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d1a8  add -0x10,sp
ram:0003d1aa  st.w lp,0xc[sp]
ram:0003d1ae  st.w r27,0x8[sp]
ram:0003d1b2  st.w r28,0x4[sp]
ram:0003d1b6  st.w r29,0x0[sp]
ram:0003d1ba  mov r6,r29
ram:0003d1bc  mov r7,r28
ram:0003d1be  mov r8,r27
ram:0003d1c0  mov r29,r6
ram:0003d1c2  mov r28,r7
ram:0003d1c4  mov r27,r8
ram:0003d1c6  jarl 0x0003e11c,lp
ram:0003d1ca  movea 0x198,r29,r6
ram:0003d1ce  mov r28,r7
ram:0003d1d0  mov r27,r8
ram:0003d1d2  jarl 0x0003e11c,lp
ram:0003d1d6  mov r29,r6
ram:0003d1d8  jarl 0x0003cddc,lp
ram:0003d1dc  ld.w 0xc[sp],lp
ram:0003d1e0  ld.w 0x0[sp],r29
ram:0003d1e4  ld.w 0x4[sp],r28
ram:0003d1e8  ld.w 0x8[sp],r27
ram:0003d1ec  addi 0x10,sp,sp
ram:0003d1f0  jmp [lp]
*/
