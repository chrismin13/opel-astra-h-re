// FUN_ram_00059e66 @ ram:00059e66  (408 bytes)

undefined4 FUN_ram_00059e66(int param_1)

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
  FUN_ram_000689f4(param_1,0);
  FUN_ram_00068a28(param_1,0xffffff);
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  if (*(int *)(param_1 + 0x188) != 0) {
    bVar1 = false;
    uVar3 = 0;
    if ((((*(byte *)(param_1 + 0x184) & 1) != 0) &&
        (iVar2 = FUN_ram_0005073e(), *(char *)(iVar2 + 0x16440) == '\0')) &&
       (iVar2 = FUN_ram_0005073e(), *(ushort *)(iVar2 + 0x16442) < 0x800)) {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
                (&uStack_30,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
      uStack_18 = uStack_30;
      uStack_14 = uStack_2c;
      iVar2 = FUN_ram_0005073e();
      (**(code **)(*(int *)(iVar2 + 0x15dd0) + 0x4c))
                (&local_38,iVar2 + 0x15da4 + (int)*(short *)(*(int *)(iVar2 + 0x15dd0) + 0x48));
      uStack_28 = local_38;
      uStack_24 = uStack_34;
      sStack_20 = (short)uStack_34 + (short)local_38 + 2;
      sStack_1c = (short)uStack_14 + (short)uStack_18 + -1;
      sStack_1e = uStack_18._2_2_;
      sStack_1a = uStack_14._2_2_ + uStack_18._2_2_ + -1;
      uVar3 = FUN_ram_00068906(param_1,&sStack_20);
    }
    FUN_ram_00052002(param_1,*(undefined4 *)(*(int *)(param_1 + 0x188) + 0xc),
                     *(undefined2 *)(*(int *)(param_1 + 0x188) + 0x10));
    if (bVar1) {
      FUN_ram_00068906(param_1,uVar3);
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
ram:00059e66  addi -0x38,sp,sp
ram:00059e6a  st.w lp,0x34[sp]
ram:00059e6e  st.w r27,0x30[sp]
ram:00059e72  st.w r28,0x2c[sp]
ram:00059e76  st.w r29,0x28[sp]
ram:00059e7a  movhi 0x100,r0,r1
ram:00059e7e  tst1 0x5,0x1c8[r1]
ram:00059e82  mov r6,r29
ram:00059e84  be 0x00059e92
ram:00059e86  clr1 0x5,-0xbde[r0]
ram:00059e8a  clr1 0x5,-0xbbe[r0]
ram:00059e8e  clr1 0x5,-0xbfe[r0]
ram:00059e92  LAB_ram_00059e92: mov r29,r6
ram:00059e94  mov 0x0,r7
ram:00059e96  jarl 0x000689f4,lp
ram:00059e9a  mov r29,r6
ram:00059e9c  mov 0xffffff,r7
ram:00059ea2  jarl 0x00068a28,lp
ram:00059ea6  ld.hu 0x14[r29],r16
ram:00059eaa  ld.h 0x10[r29],r6
ram:00059eae  ld.h 0x12[r29],r7
ram:00059eb2  ld.hu 0x16[r29],r13
ram:00059eb6  add r6,r16
ram:00059eb8  addi -0x1,r16,r8
ram:00059ebc  add r7,r13
ram:00059ebe  addi -0x1,r13,r9
ram:00059ec2  jarl 0x000b732a,lp
ram:00059ec6  ld.w 0x188[r29],r10
ram:00059eca  cmp r0,r10
ram:00059ecc  bne 0x00059ed2
ram:00059ece  jr 0x00059fd0
ram:00059ed2  LAB_ram_00059ed2: ld.bu 0x184[r29],r17
ram:00059ed6  mov 0x0,r28
ram:00059ed8  mov 0x0,r27
ram:00059eda  shr 0x1,r17
ram:00059edc  bnc 0x00059f0a
ram:00059ede  jarl 0x0005073e,lp
ram:00059ee2  movhi 0x1,r10,r10
ram:00059ee6  movea 0x5c14,r10,r10
ram:00059eea  ld.bu 0x82c[r10],r12
ram:00059eee  cmp r0,r12
ram:00059ef0  bne 0x00059f0a
ram:00059ef2  jarl 0x0005073e,lp
ram:00059ef6  movhi 0x1,r10,r10
ram:00059efa  movea 0x5c14,r10,r10
ram:00059efe  ld.hu 0x82e[r10],r11
ram:00059f02  addi -0x800,r11,r0
ram:00059f06  bc 0x00059f0a
ram:00059f08  mov 0x1,r28
ram:00059f0a  LAB_ram_00059f0a: zxb r28
ram:00059f0c  cmp r0,r28
ram:00059f0e  be 0x00059fb2
ram:00059f10  ld.w 0x2c[r29],r10
ram:00059f14  ld.h 0x48[r10],r16
ram:00059f18  ld.w 0x4c[r10],r15
ram:00059f1c  movea 0x8,sp,r6
ram:00059f20  mov 0x59f2c,lp
ram:00059f26  mov r16,r7
ram:00059f28  add r29,r7
ram:00059f2a  jmp [r15]
ram:00059f2c  ld.w 0x8[sp],r12
ram:00059f30  ld.w 0xc[sp],r11
ram:00059f34  st.w r12,0x20[sp]
ram:00059f38  st.w r11,0x24[sp]
ram:00059f3c  jarl 0x0005073e,lp
ram:00059f40  movhi 0x1,r10,r10
ram:00059f44  movea 0x5c14,r10,r10
ram:00059f48  movea 0x190,r10,r7
ram:00059f4c  ld.w 0x1bc[r10],r10
ram:00059f50  ld.h 0x48[r10],r17
ram:00059f54  ld.w 0x4c[r10],r16
ram:00059f58  mov sp,r6
ram:00059f5a  mov 0x59f64,lp
ram:00059f60  add r17,r7
ram:00059f62  jmp [r16]
ram:00059f64  ld.w 0x0[sp],r13
ram:00059f68  ld.h 0x20[sp],r15
ram:00059f6c  ld.hu 0x24[sp],r14
ram:00059f70  ld.w 0x4[sp],r12
ram:00059f74  st.w r13,0x10[sp]
ram:00059f78  ld.h 0x22[sp],r11
ram:00059f7c  add r15,r14
ram:00059f7e  st.w r12,0x14[sp]
ram:00059f82  add r13,r12
ram:00059f84  addi 0x2,r12,r16
ram:00059f88  addi -0x1,r14,r12
ram:00059f8c  ld.hu 0x26[sp],r10
ram:00059f90  st.h r12,0x1c[sp]
ram:00059f94  st.h r11,0x1a[sp]
ram:00059f98  st.h r16,0x18[sp]
ram:00059f9c  add r11,r10
ram:00059f9e  addi -0x1,r10,r16
ram:00059fa2  st.h r16,0x1e[sp]
ram:00059fa6  mov r29,r6
ram:00059fa8  movea 0x18,sp,r7
ram:00059fac  jarl 0x00068906,lp
ram:00059fb0  mov r10,r27
ram:00059fb2  LAB_ram_00059fb2: ld.w 0x188[r29],r10
ram:00059fb6  ld.hu 0x10[r10],r8
ram:00059fba  ld.w 0xc[r10],r7
ram:00059fbe  mov r29,r6
ram:00059fc0  jarl 0x00052002,lp
ram:00059fc4  cmp r0,r28
ram:00059fc6  be 0x00059fd0
ram:00059fc8  mov r29,r6
ram:00059fca  mov r27,r7
ram:00059fcc  jarl 0x00068906,lp
ram:00059fd0  LAB_ram_00059fd0: movhi 0x100,r0,r1
ram:00059fd4  tst1 0x5,0x1c8[r1]
ram:00059fd8  be 0x00059fe6
ram:00059fda  clr1 0x5,-0xbde[r0]
ram:00059fde  clr1 0x5,-0xbbe[r0]
ram:00059fe2  set1 0x5,-0xbfe[r0]
ram:00059fe6  LAB_ram_00059fe6: ld.w 0x28[sp],r29
ram:00059fea  ld.w 0x34[sp],lp
ram:00059fee  ld.w 0x2c[sp],r28
ram:00059ff2  ld.w 0x30[sp],r27
ram:00059ff6  mov 0x1,r10
ram:00059ff8  addi 0x38,sp,sp
ram:00059ffc  jmp [lp]
*/
