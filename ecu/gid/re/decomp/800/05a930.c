// FUN_ram_0005a930 @ ram:0005a930  (224 bytes)

undefined4 FUN_ram_0005a930(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if ((DAT_ram_010001c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_00068a28(param_1,0xffffff);
  FUN_ram_000689f4(param_1,0);
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  if (*(int *)(param_1 + 0x184) == 0) {
    FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                     (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                     (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  }
  else {
    uVar1 = FUN_ram_0003dc7e(&DAT_ram_010084f0);
    iVar2 = FUN_ram_0005ed0c(&DAT_ram_010289b4,uVar1);
    if (iVar2 != 0) {
      FUN_ram_00052002(param_1,*(undefined4 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0x10));
    }
    FUN_ram_00052002(param_1,*(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc),
                     *(undefined2 *)(*(int *)(param_1 + 0x184) + 0x10));
  }
  if ((DAT_ram_010001c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005a930  add -0x8,sp
ram:0005a932  st.w lp,0x4[sp]
ram:0005a936  st.w r29,0x0[sp]
ram:0005a93a  movhi 0x100,r0,r1
ram:0005a93e  tst1 0x5,0x1c8[r1]
ram:0005a942  mov r6,r29
ram:0005a944  be 0x0005a952
ram:0005a946  clr1 0x5,-0xbde[r0]
ram:0005a94a  clr1 0x5,-0xbbe[r0]
ram:0005a94e  clr1 0x5,-0xbfe[r0]
ram:0005a952  LAB_ram_0005a952: mov r29,r6
ram:0005a954  mov 0xffffff,r7
ram:0005a95a  jarl 0x00068a28,lp
ram:0005a95e  mov r29,r6
ram:0005a960  mov 0x0,r7
ram:0005a962  jarl 0x000689f4,lp
ram:0005a966  ld.hu 0x14[r29],r16
ram:0005a96a  ld.h 0x10[r29],r6
ram:0005a96e  ld.h 0x12[r29],r7
ram:0005a972  ld.hu 0x16[r29],r13
ram:0005a976  add r6,r16
ram:0005a978  addi -0x1,r16,r8
ram:0005a97c  add r7,r13
ram:0005a97e  addi -0x1,r13,r9
ram:0005a982  jarl 0x000b732a,lp
ram:0005a986  ld.w 0x184[r29],r10
ram:0005a98a  cmp r0,r10
ram:0005a98c  be 0x0005a9cc
ram:0005a98e  mov 0x10084f0,r6
ram:0005a994  jarl 0x0003dc7e,lp
ram:0005a998  mov r10,r7
ram:0005a99a  zxb r7
ram:0005a99c  mov 0x10289b4,r6
ram:0005a9a2  jarl 0x0005ed0c,lp
ram:0005a9a6  cmp r0,r10
ram:0005a9a8  be 0x0005a9b8
ram:0005a9aa  ld.w 0xc[r10],r7
ram:0005a9ae  ld.hu 0x10[r10],r8
ram:0005a9b2  mov r29,r6
ram:0005a9b4  jarl 0x00052002,lp
ram:0005a9b8  LAB_ram_0005a9b8: ld.w 0x184[r29],r10
ram:0005a9bc  ld.hu 0x10[r10],r8
ram:0005a9c0  ld.w 0xc[r10],r7
ram:0005a9c4  mov r29,r6
ram:0005a9c6  jarl 0x00052002,lp
ram:0005a9ca  br 0x0005a9ec
ram:0005a9cc  LAB_ram_0005a9cc: ld.hu 0x14[r29],r15
ram:0005a9d0  ld.h 0x10[r29],r6
ram:0005a9d4  ld.h 0x12[r29],r7
ram:0005a9d8  ld.hu 0x16[r29],r12
ram:0005a9dc  add r6,r15
ram:0005a9de  addi -0x1,r15,r8
ram:0005a9e2  add r7,r12
ram:0005a9e4  addi -0x1,r12,r9
ram:0005a9e8  jarl 0x000b732a,lp
ram:0005a9ec  LAB_ram_0005a9ec: movhi 0x100,r0,r1
ram:0005a9f0  tst1 0x5,0x1c8[r1]
ram:0005a9f4  be 0x0005aa02
ram:0005a9f6  clr1 0x5,-0xbde[r0]
ram:0005a9fa  clr1 0x5,-0xbbe[r0]
ram:0005a9fe  set1 0x5,-0xbfe[r0]
ram:0005aa02  LAB_ram_0005aa02: ld.w 0x4[sp],lp
ram:0005aa06  ld.w 0x0[sp],r29
ram:0005aa0a  mov 0x1,r10
ram:0005aa0c  add 0x8,sp
ram:0005aa0e  jmp [lp]
*/
