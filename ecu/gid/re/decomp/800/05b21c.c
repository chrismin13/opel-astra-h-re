// FUN_ram_0005b21c @ ram:0005b21c  (80 bytes)

undefined4 FUN_ram_0005b21c(int param_1)

{
  int iVar1;
  
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  iVar1 = *(int *)(param_1 + 0x184);
  if (iVar1 != 0) {
    FUN_ram_00052002(param_1,*(undefined4 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x18));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005b21c  add -0x8,sp
ram:0005b21e  st.w lp,0x4[sp]
ram:0005b222  st.w r29,0x0[sp]
ram:0005b226  mov r6,r29
ram:0005b228  ld.hu 0x14[r29],r17
ram:0005b22c  ld.h 0x10[r29],r6
ram:0005b230  ld.h 0x12[r29],r7
ram:0005b234  ld.hu 0x16[r29],r14
ram:0005b238  add r6,r17
ram:0005b23a  addi -0x1,r17,r8
ram:0005b23e  add r7,r14
ram:0005b240  addi -0x1,r14,r9
ram:0005b244  jarl 0x000b732a,lp
ram:0005b248  ld.w 0x184[r29],r10
ram:0005b24c  cmp r0,r10
ram:0005b24e  be 0x0005b25e
ram:0005b250  ld.w 0x14[r10],r7
ram:0005b254  ld.hu 0x18[r10],r8
ram:0005b258  mov r29,r6
ram:0005b25a  jarl 0x00052002,lp
ram:0005b25e  LAB_ram_0005b25e: ld.w 0x4[sp],lp
ram:0005b262  ld.w 0x0[sp],r29
ram:0005b266  mov 0x1,r10
ram:0005b268  add 0x8,sp
ram:0005b26a  jmp [lp]
*/
