// FUN_ram_0005b256 @ ram:0005b256  (80 bytes)

undefined4 FUN_ram_0005b256(int param_1)

{
  int iVar1;
  
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  iVar1 = *(int *)(param_1 + 0x184);
  if (iVar1 != 0) {
    FUN_ram_00052024(param_1,*(undefined4 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x18));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005b256  add -0x8,sp
ram:0005b258  st.w lp,0x4[sp]
ram:0005b25c  st.w r29,0x0[sp]
ram:0005b260  mov r6,r29
ram:0005b262  ld.hu 0x14[r29],r17
ram:0005b266  ld.h 0x10[r29],r6
ram:0005b26a  ld.h 0x12[r29],r7
ram:0005b26e  ld.hu 0x16[r29],r14
ram:0005b272  add r6,r17
ram:0005b274  addi -0x1,r17,r8
ram:0005b278  add r7,r14
ram:0005b27a  addi -0x1,r14,r9
ram:0005b27e  jarl 0x000b81ea,lp
ram:0005b282  ld.w 0x184[r29],r10
ram:0005b286  cmp r0,r10
ram:0005b288  be 0x0005b298
ram:0005b28a  ld.w 0x14[r10],r7
ram:0005b28e  ld.hu 0x18[r10],r8
ram:0005b292  mov r29,r6
ram:0005b294  jarl 0x00052024,lp
ram:0005b298  LAB_ram_0005b298: ld.w 0x4[sp],lp
ram:0005b29c  ld.w 0x0[sp],r29
ram:0005b2a0  mov 0x1,r10
ram:0005b2a2  add 0x8,sp
ram:0005b2a4  jmp [lp]
*/
