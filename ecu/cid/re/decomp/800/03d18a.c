// CPriorityHandling_Tick @ ram:0003d18a  (74 bytes)

/* 100 ms: ages both tables */

void CPriorityHandling_Tick(int param_1,undefined4 param_2,undefined4 param_3)

{
  CPriorityTable_Age(param_1,param_2,param_3);
  CPriorityTable_Age(param_1 + 0x198,param_2,param_3);
  CPriorityHandling_Calculate(param_1);
  return;
}


/* ---- disassembly ----
ram:0003d18a  add -0x10,sp
ram:0003d18c  st.w lp,0xc[sp]
ram:0003d190  st.w r27,0x8[sp]
ram:0003d194  st.w r28,0x4[sp]
ram:0003d198  st.w r29,0x0[sp]
ram:0003d19c  mov r6,r29
ram:0003d19e  mov r7,r28
ram:0003d1a0  mov r8,r27
ram:0003d1a2  mov r29,r6
ram:0003d1a4  mov r28,r7
ram:0003d1a6  mov r27,r8
ram:0003d1a8  jarl 0x0003e0fe,lp
ram:0003d1ac  movea 0x198,r29,r6
ram:0003d1b0  mov r28,r7
ram:0003d1b2  mov r27,r8
ram:0003d1b4  jarl 0x0003e0fe,lp
ram:0003d1b8  mov r29,r6
ram:0003d1ba  jarl 0x0003cdbe,lp
ram:0003d1be  ld.w 0xc[sp],lp
ram:0003d1c2  ld.w 0x0[sp],r29
ram:0003d1c6  ld.w 0x4[sp],r28
ram:0003d1ca  ld.w 0x8[sp],r27
ram:0003d1ce  addi 0x10,sp,sp
ram:0003d1d2  jmp [lp]
*/
