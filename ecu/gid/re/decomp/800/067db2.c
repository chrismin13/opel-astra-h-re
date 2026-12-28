// FUN_ram_00067db2 @ ram:00067db2  (76 bytes)

undefined4 FUN_ram_00067db2(int param_1)

{
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  FUN_ram_00052002(param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),
                   *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x10));
  return 1;
}


/* ---- disassembly ----
ram:00067db2  add -0x8,sp
ram:00067db4  st.w lp,0x4[sp]
ram:00067db8  st.w r29,0x0[sp]
ram:00067dbc  mov r6,r29
ram:00067dbe  ld.hu 0x14[r29],r17
ram:00067dc2  ld.h 0x10[r29],r6
ram:00067dc6  ld.h 0x12[r29],r7
ram:00067dca  ld.hu 0x16[r29],r14
ram:00067dce  add r6,r17
ram:00067dd0  addi -0x1,r17,r8
ram:00067dd4  add r7,r14
ram:00067dd6  addi -0x1,r14,r9
ram:00067dda  jarl 0x000b732a,lp
ram:00067dde  ld.w 0x7c[r29],r10
ram:00067de2  ld.hu 0x10[r10],r8
ram:00067de6  ld.w 0xc[r10],r7
ram:00067dea  mov r29,r6
ram:00067dec  jarl 0x00052002,lp
ram:00067df0  ld.w 0x4[sp],lp
ram:00067df4  ld.w 0x0[sp],r29
ram:00067df8  mov 0x1,r10
ram:00067dfa  add 0x8,sp
ram:00067dfc  jmp [lp]
*/
