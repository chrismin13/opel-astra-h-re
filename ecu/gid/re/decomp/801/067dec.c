// FUN_ram_00067dec @ ram:00067dec  (76 bytes)

undefined4 FUN_ram_00067dec(int param_1)

{
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  FUN_ram_00052024(param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),
                   *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x10));
  return 1;
}


/* ---- disassembly ----
ram:00067dec  add -0x8,sp
ram:00067dee  st.w lp,0x4[sp]
ram:00067df2  st.w r29,0x0[sp]
ram:00067df6  mov r6,r29
ram:00067df8  ld.hu 0x14[r29],r17
ram:00067dfc  ld.h 0x10[r29],r6
ram:00067e00  ld.h 0x12[r29],r7
ram:00067e04  ld.hu 0x16[r29],r14
ram:00067e08  add r6,r17
ram:00067e0a  addi -0x1,r17,r8
ram:00067e0e  add r7,r14
ram:00067e10  addi -0x1,r14,r9
ram:00067e14  jarl 0x000b81ea,lp
ram:00067e18  ld.w 0x7c[r29],r10
ram:00067e1c  ld.hu 0x10[r10],r8
ram:00067e20  ld.w 0xc[r10],r7
ram:00067e24  mov r29,r6
ram:00067e26  jarl 0x00052024,lp
ram:00067e2a  ld.w 0x4[sp],lp
ram:00067e2e  ld.w 0x0[sp],r29
ram:00067e32  mov 0x1,r10
ram:00067e34  add 0x8,sp
ram:00067e36  jmp [lp]
*/
