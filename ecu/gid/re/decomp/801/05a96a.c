// FUN_ram_0005a96a @ ram:0005a96a  (224 bytes)

undefined4 FUN_ram_0005a96a(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if ((DAT_ram_010001c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_00068a62(param_1,0xffffff);
  FUN_ram_00068a2e(param_1,0);
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  if (*(int *)(param_1 + 0x184) == 0) {
    FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                     (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                     (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  }
  else {
    uVar1 = FUN_ram_0003d9e8(&DAT_ram_010084f4);
    iVar2 = FUN_ram_0005ed46(&DAT_ram_01028ae4,uVar1);
    if (iVar2 != 0) {
      FUN_ram_00052024(param_1,*(undefined4 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0x10));
    }
    FUN_ram_00052024(param_1,*(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc),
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
ram:0005a96a  add -0x8,sp
ram:0005a96c  st.w lp,0x4[sp]
ram:0005a970  st.w r29,0x0[sp]
ram:0005a974  movhi 0x100,r0,r1
ram:0005a978  tst1 0x5,0x1c8[r1]
ram:0005a97c  mov r6,r29
ram:0005a97e  be 0x0005a98c
ram:0005a980  clr1 0x5,-0xbde[r0]
ram:0005a984  clr1 0x5,-0xbbe[r0]
ram:0005a988  clr1 0x5,-0xbfe[r0]
ram:0005a98c  LAB_ram_0005a98c: mov r29,r6
ram:0005a98e  mov 0xffffff,r7
ram:0005a994  jarl 0x00068a62,lp
ram:0005a998  mov r29,r6
ram:0005a99a  mov 0x0,r7
ram:0005a99c  jarl 0x00068a2e,lp
ram:0005a9a0  ld.hu 0x14[r29],r16
ram:0005a9a4  ld.h 0x10[r29],r6
ram:0005a9a8  ld.h 0x12[r29],r7
ram:0005a9ac  ld.hu 0x16[r29],r13
ram:0005a9b0  add r6,r16
ram:0005a9b2  addi -0x1,r16,r8
ram:0005a9b6  add r7,r13
ram:0005a9b8  addi -0x1,r13,r9
ram:0005a9bc  jarl 0x000b81ea,lp
ram:0005a9c0  ld.w 0x184[r29],r10
ram:0005a9c4  cmp r0,r10
ram:0005a9c6  be 0x0005aa06
ram:0005a9c8  mov 0x10084f4,r6
ram:0005a9ce  jarl 0x0003d9e8,lp
ram:0005a9d2  mov r10,r7
ram:0005a9d4  zxb r7
ram:0005a9d6  mov 0x1028ae4,r6
ram:0005a9dc  jarl 0x0005ed46,lp
ram:0005a9e0  cmp r0,r10
ram:0005a9e2  be 0x0005a9f2
ram:0005a9e4  ld.w 0xc[r10],r7
ram:0005a9e8  ld.hu 0x10[r10],r8
ram:0005a9ec  mov r29,r6
ram:0005a9ee  jarl 0x00052024,lp
ram:0005a9f2  LAB_ram_0005a9f2: ld.w 0x184[r29],r10
ram:0005a9f6  ld.hu 0x10[r10],r8
ram:0005a9fa  ld.w 0xc[r10],r7
ram:0005a9fe  mov r29,r6
ram:0005aa00  jarl 0x00052024,lp
ram:0005aa04  br 0x0005aa26
ram:0005aa06  LAB_ram_0005aa06: ld.hu 0x14[r29],r15
ram:0005aa0a  ld.h 0x10[r29],r6
ram:0005aa0e  ld.h 0x12[r29],r7
ram:0005aa12  ld.hu 0x16[r29],r12
ram:0005aa16  add r6,r15
ram:0005aa18  addi -0x1,r15,r8
ram:0005aa1c  add r7,r12
ram:0005aa1e  addi -0x1,r12,r9
ram:0005aa22  jarl 0x000b81ea,lp
ram:0005aa26  LAB_ram_0005aa26: movhi 0x100,r0,r1
ram:0005aa2a  tst1 0x5,0x1c8[r1]
ram:0005aa2e  be 0x0005aa3c
ram:0005aa30  clr1 0x5,-0xbde[r0]
ram:0005aa34  clr1 0x5,-0xbbe[r0]
ram:0005aa38  set1 0x5,-0xbfe[r0]
ram:0005aa3c  LAB_ram_0005aa3c: ld.w 0x4[sp],lp
ram:0005aa40  ld.w 0x0[sp],r29
ram:0005aa44  mov 0x1,r10
ram:0005aa46  add 0x8,sp
ram:0005aa48  jmp [lp]
*/
