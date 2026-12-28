// FUN_ram_0007840e @ ram:0007840e  (120 bytes)

void FUN_ram_0007840e(int param_1)

{
  FUN_ram_00078404(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  FUN_ram_00070962(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_ram_000710d4(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_01044de0;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007840e  add -0x8,sp
ram:00078410  st.w lp,0x4[sp]
ram:00078414  st.w r29,0x0[sp]
ram:00078418  mov r6,r29
ram:0007841a  mov r29,r6
ram:0007841c  jarl 0x00078404,lp
ram:00078420  ld.w 0x64[r29],r10
ram:00078424  addi 0xa8,r10,r10
ram:00078428  ld.h 0x0[r10],r16
ram:0007842c  mov r16,r17
ram:0007842e  add r29,r17
ram:00078430  mov r17,r6
ram:00078432  ld.w 0x4[r10],r15
ram:00078436  mov 0x7843e,lp
ram:0007843c  jmp [r15]
ram:0007843e  mov r29,r6
ram:00078440  ld.w 0x34[r29],r7
ram:00078444  jarl 0x00070962,lp
ram:00078448  mov r29,r6
ram:0007844a  mov 0x6,r7
ram:0007844c  jarl 0x000710d4,lp
ram:00078450  movhi 0x104,r0,r14
ram:00078454  ld.w 0x4de0[r14],r14
ram:00078458  st.w r14,0x50[r29]
ram:0007845c  ld.w 0x64[r29],r10
ram:00078460  addi 0x68,r10,r10
ram:00078464  ld.h 0x0[r10],r12
ram:00078468  mov r12,r13
ram:0007846a  add r29,r13
ram:0007846c  mov r13,r6
ram:0007846e  ld.w 0x4[r10],r11
ram:00078472  mov 0x7847a,lp
ram:00078478  jmp [r11]
ram:0007847a  ld.w 0x4[sp],lp
ram:0007847e  ld.w 0x0[sp],r29
ram:00078482  add 0x8,sp
ram:00078484  jmp [lp]
*/
