// CBcMenuPage_SetNames @ ram:000782bc  (154 bytes)

/* Texts: distance, average speed, fuel used or average consumption, all values; inferred: read in
   the code, not tried in the emulator */

void CBcMenuPage_SetNames(int param_1)

{
  undefined4 uVar1;
  
  CWodTextItem_SetTextId(param_1 + 0xf4,4);
  uVar1 = UnitText_Get(&units_now,0);
  CBcFunctionNameItem_SetText(param_1 + 0x688,uVar1);
  uVar1 = UnitText_Get(&units_now,1);
  CBcFunctionNameItem_SetText(param_1 + 0x7a0,uVar1);
  if (*(char *)(param_1 + 0x90) == '\0') {
    uVar1 = UnitText_Get(&units_now,2);
    CBcFunctionNameItem_SetText(param_1 + 0x8b8,uVar1);
  }
  else {
    uVar1 = UnitText_Get(&units_now,3);
    CBcFunctionNameItem_SetText(param_1 + 0x8b8,uVar1);
  }
  uVar1 = UnitText_Get(&units_now,8);
  CBcFunctionNameItem_SetText(param_1 + 0x9d0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000782bc  add -0x8,sp
ram:000782be  st.w lp,0x4[sp]
ram:000782c2  st.w r29,0x0[sp]
ram:000782c6  mov r6,r29
ram:000782c8  movea 0xf4,r29,r6
ram:000782cc  mov 0x4,r7
ram:000782ce  jarl 0x00089d62,lp
ram:000782d2  mov 0x10c1ea8,r6
ram:000782d8  mov 0x0,r7
ram:000782da  jarl 0x000a2b9e,lp
ram:000782de  movea 0x688,r29,r6
ram:000782e2  mov r10,r7
ram:000782e4  jarl 0x00079076,lp
ram:000782e8  mov 0x10c1ea8,r6
ram:000782ee  mov 0x1,r7
ram:000782f0  jarl 0x000a2b9e,lp
ram:000782f4  movea 0x7a0,r29,r6
ram:000782f8  mov r10,r7
ram:000782fa  jarl 0x00079076,lp
ram:000782fe  ld.bu 0x90[r29],r17
ram:00078302  cmp r0,r17
ram:00078304  bne 0x0007831e
ram:00078306  mov 0x10c1ea8,r6
ram:0007830c  mov 0x2,r7
ram:0007830e  jarl 0x000a2b9e,lp
ram:00078312  movea 0x8b8,r29,r6
ram:00078316  mov r10,r7
ram:00078318  jarl 0x00079076,lp
ram:0007831c  br 0x00078334
ram:0007831e  LAB_ram_0007831e: mov 0x10c1ea8,r6
ram:00078324  mov 0x3,r7
ram:00078326  jarl 0x000a2b9e,lp
ram:0007832a  movea 0x8b8,r29,r6
ram:0007832e  mov r10,r7
ram:00078330  jarl 0x00079076,lp
ram:00078334  LAB_ram_00078334: mov 0x10c1ea8,r6
ram:0007833a  mov 0x8,r7
ram:0007833c  jarl 0x000a2b9e,lp
ram:00078340  movea 0x9d0,r29,r6
ram:00078344  mov r10,r7
ram:00078346  jarl 0x00079076,lp
ram:0007834a  ld.w 0x4[sp],lp
ram:0007834e  ld.w 0x0[sp],r29
ram:00078352  add 0x8,sp
ram:00078354  jmp [lp]
*/
