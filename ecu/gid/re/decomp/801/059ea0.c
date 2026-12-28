// FUN_ram_00059ea0 @ ram:00059ea0  (408 bytes)

undefined4 FUN_ram_00059ea0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((DAT_ram_010001c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_00068a2e(param_1,0);
  FUN_ram_00068a62(param_1,0xffffff);
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  if (*(int *)(param_1 + 0x188) != 0) {
    bVar1 = false;
    uVar3 = 0;
    if ((((*(byte *)(param_1 + 0x184) & 1) != 0) &&
        (iVar2 = FUN_ram_00050760(), *(char *)(iVar2 + 0x16440) == '\0')) &&
       (iVar2 = FUN_ram_00050760(), *(ushort *)(iVar2 + 0x16442) < 0x800)) {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
                (&uStack_30,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
      uStack_18 = uStack_30;
      uStack_14 = uStack_2c;
      iVar2 = FUN_ram_00050760();
      (**(code **)(*(int *)(iVar2 + 0x15dd0) + 0x4c))
                (&local_38,iVar2 + 0x15da4 + (int)*(short *)(*(int *)(iVar2 + 0x15dd0) + 0x48));
      uStack_28 = local_38;
      uStack_24 = uStack_34;
      sStack_20 = (short)uStack_34 + (short)local_38 + 2;
      sStack_1c = (short)uStack_14 + (short)uStack_18 + -1;
      sStack_1e = uStack_18._2_2_;
      sStack_1a = uStack_14._2_2_ + uStack_18._2_2_ + -1;
      uVar3 = FUN_ram_00068940(param_1,&sStack_20);
    }
    FUN_ram_00052024(param_1,*(undefined4 *)(*(int *)(param_1 + 0x188) + 0xc),
                     *(undefined2 *)(*(int *)(param_1 + 0x188) + 0x10));
    if (bVar1) {
      FUN_ram_00068940(param_1,uVar3);
    }
  }
  if ((DAT_ram_010001c8 & 0x20) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:00059ea0  addi -0x38,sp,sp
ram:00059ea4  st.w lp,0x34[sp]
ram:00059ea8  st.w r27,0x30[sp]
ram:00059eac  st.w r28,0x2c[sp]
ram:00059eb0  st.w r29,0x28[sp]
ram:00059eb4  movhi 0x100,r0,r1
ram:00059eb8  tst1 0x5,0x1c8[r1]
ram:00059ebc  mov r6,r29
ram:00059ebe  be 0x00059ecc
ram:00059ec0  clr1 0x5,-0xbde[r0]
ram:00059ec4  clr1 0x5,-0xbbe[r0]
ram:00059ec8  clr1 0x5,-0xbfe[r0]
ram:00059ecc  LAB_ram_00059ecc: mov r29,r6
ram:00059ece  mov 0x0,r7
ram:00059ed0  jarl 0x00068a2e,lp
ram:00059ed4  mov r29,r6
ram:00059ed6  mov 0xffffff,r7
ram:00059edc  jarl 0x00068a62,lp
ram:00059ee0  ld.hu 0x14[r29],r16
ram:00059ee4  ld.h 0x10[r29],r6
ram:00059ee8  ld.h 0x12[r29],r7
ram:00059eec  ld.hu 0x16[r29],r13
ram:00059ef0  add r6,r16
ram:00059ef2  addi -0x1,r16,r8
ram:00059ef6  add r7,r13
ram:00059ef8  addi -0x1,r13,r9
ram:00059efc  jarl 0x000b81ea,lp
ram:00059f00  ld.w 0x188[r29],r10
ram:00059f04  cmp r0,r10
ram:00059f06  bne 0x00059f0c
ram:00059f08  jr 0x0005a00a
ram:00059f0c  LAB_ram_00059f0c: ld.bu 0x184[r29],r17
ram:00059f10  mov 0x0,r28
ram:00059f12  mov 0x0,r27
ram:00059f14  shr 0x1,r17
ram:00059f16  bnc 0x00059f44
ram:00059f18  jarl 0x00050760,lp
ram:00059f1c  movhi 0x1,r10,r10
ram:00059f20  movea 0x5c14,r10,r10
ram:00059f24  ld.bu 0x82c[r10],r12
ram:00059f28  cmp r0,r12
ram:00059f2a  bne 0x00059f44
ram:00059f2c  jarl 0x00050760,lp
ram:00059f30  movhi 0x1,r10,r10
ram:00059f34  movea 0x5c14,r10,r10
ram:00059f38  ld.hu 0x82e[r10],r11
ram:00059f3c  addi -0x800,r11,r0
ram:00059f40  bc 0x00059f44
ram:00059f42  mov 0x1,r28
ram:00059f44  LAB_ram_00059f44: zxb r28
ram:00059f46  cmp r0,r28
ram:00059f48  be 0x00059fec
ram:00059f4a  ld.w 0x2c[r29],r10
ram:00059f4e  ld.h 0x48[r10],r16
ram:00059f52  ld.w 0x4c[r10],r15
ram:00059f56  movea 0x8,sp,r6
ram:00059f5a  mov 0x59f66,lp
ram:00059f60  mov r16,r7
ram:00059f62  add r29,r7
ram:00059f64  jmp [r15]
ram:00059f66  ld.w 0x8[sp],r12
ram:00059f6a  ld.w 0xc[sp],r11
ram:00059f6e  st.w r12,0x20[sp]
ram:00059f72  st.w r11,0x24[sp]
ram:00059f76  jarl 0x00050760,lp
ram:00059f7a  movhi 0x1,r10,r10
ram:00059f7e  movea 0x5c14,r10,r10
ram:00059f82  movea 0x190,r10,r7
ram:00059f86  ld.w 0x1bc[r10],r10
ram:00059f8a  ld.h 0x48[r10],r17
ram:00059f8e  ld.w 0x4c[r10],r16
ram:00059f92  mov sp,r6
ram:00059f94  mov 0x59f9e,lp
ram:00059f9a  add r17,r7
ram:00059f9c  jmp [r16]
ram:00059f9e  ld.w 0x0[sp],r13
ram:00059fa2  ld.h 0x20[sp],r15
ram:00059fa6  ld.hu 0x24[sp],r14
ram:00059faa  ld.w 0x4[sp],r12
ram:00059fae  st.w r13,0x10[sp]
ram:00059fb2  ld.h 0x22[sp],r11
ram:00059fb6  add r15,r14
ram:00059fb8  st.w r12,0x14[sp]
ram:00059fbc  add r13,r12
ram:00059fbe  addi 0x2,r12,r16
ram:00059fc2  addi -0x1,r14,r12
ram:00059fc6  ld.hu 0x26[sp],r10
ram:00059fca  st.h r12,0x1c[sp]
ram:00059fce  st.h r11,0x1a[sp]
ram:00059fd2  st.h r16,0x18[sp]
ram:00059fd6  add r11,r10
ram:00059fd8  addi -0x1,r10,r16
ram:00059fdc  st.h r16,0x1e[sp]
ram:00059fe0  mov r29,r6
ram:00059fe2  movea 0x18,sp,r7
ram:00059fe6  jarl 0x00068940,lp
ram:00059fea  mov r10,r27
ram:00059fec  LAB_ram_00059fec: ld.w 0x188[r29],r10
ram:00059ff0  ld.hu 0x10[r10],r8
ram:00059ff4  ld.w 0xc[r10],r7
ram:00059ff8  mov r29,r6
ram:00059ffa  jarl 0x00052024,lp
ram:00059ffe  cmp r0,r28
ram:0005a000  be 0x0005a00a
ram:0005a002  mov r29,r6
ram:0005a004  mov r27,r7
ram:0005a006  jarl 0x00068940,lp
ram:0005a00a  LAB_ram_0005a00a: movhi 0x100,r0,r1
ram:0005a00e  tst1 0x5,0x1c8[r1]
ram:0005a012  be 0x0005a020
ram:0005a014  clr1 0x5,-0xbde[r0]
ram:0005a018  clr1 0x5,-0xbbe[r0]
ram:0005a01c  set1 0x5,-0xbfe[r0]
ram:0005a020  LAB_ram_0005a020: ld.w 0x28[sp],r29
ram:0005a024  ld.w 0x34[sp],lp
ram:0005a028  ld.w 0x2c[sp],r28
ram:0005a02c  ld.w 0x30[sp],r27
ram:0005a030  mov 0x1,r10
ram:0005a032  addi 0x38,sp,sp
ram:0005a036  jmp [lp]
*/
