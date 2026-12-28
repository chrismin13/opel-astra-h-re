// FuBC_init @ ram:00073c3e  (1052 bytes)

/* Board computer screen set-up */

void FuBC_init(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uStack_11;
  
  uVar4 = DAT_ram_01045708;
  uVar2 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x19,0,uVar2);
  uVar2 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xfc,0,uVar2);
  iVar3 = FUN_ram_000719da();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  iVar3 = FUN_ram_00071a74();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  iVar3 = FUN_ram_00071b04();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  uVar5 = 0;
  do {
    if (*(int *)(uVar5 * 4 + param_1 + 0x74) != 0) {
      FUN_ram_0007133e(*(undefined4 *)(uVar5 * 4 + param_1 + 0x74),uVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 2);
  uVar2 = FUN_ram_00074ba4(param_1,0,2);
  *(undefined4 *)(param_1 + 0x1090) = uVar2;
  FUN_ram_0008befc(param_1 + 0xa074,4,4);
  FUN_ram_0008befc(param_1 + 0xa284,4,5);
  FUN_ram_0008befc(param_1 + 0xa494,4,6);
  FUN_ram_0008c736(param_1 + 0xa074,&DAT_ram_000d455c);
  FUN_ram_0008c834(param_1 + 0xa074,0x9a);
  FUN_ram_0007aaaa(param_1 + 0xf80);
  uVar2 = FUN_ram_0008c0a6(param_1 + 0xf80,&uStack_11);
  FUN_ram_0008c6ac(param_1 + 0xa284,uVar2,uStack_11);
  uVar2 = FUN_ram_000a572c(&DAT_ram_010421d8,7);
  FUN_ram_0008c736(param_1 + 0xa494,uVar2);
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_ram_00070a1e(*(undefined4 *)(param_1 + 0x7c),uVar4);
    FUN_ram_00008a18();
    FUN_ram_0008befc(param_1 + 0x8de4,4,8);
    FUN_ram_0008befc(param_1 + 0x8ff4,4,9);
    FUN_ram_0008befc(param_1 + 0x9204,4,10);
    FUN_ram_0008c862(param_1 + 0x8de4,0x10);
    iVar3 = *(int *)(param_1 + 0x7c);
    uVar2 = FUN_ram_00071152(*(undefined4 *)(param_1 + 0x7c));
    FUN_ram_0008c6ac(param_1 + 0x8ff4,iVar3 + 0x14,uVar2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x7c));
    FUN_ram_0008c736(param_1 + 0x9204,uVar2);
  }
  if ((*(int *)(param_1 + 0x80) != 0) && (iVar3 = cfg_bc_speed_enabled(), iVar3 != 0)) {
    FUN_ram_00070a1e(*(undefined4 *)(param_1 + 0x80),uVar4);
    FUN_ram_00008a18();
    FUN_ram_0008befc(param_1 + 0x9414,4,0xb);
    FUN_ram_0008befc(param_1 + 0x9624,4,0xc);
    FUN_ram_0008befc(param_1 + 0x9834,4,0xd);
    FUN_ram_0008c862(param_1 + 0x9414,0x9e);
    iVar3 = *(int *)(param_1 + 0x80);
    uVar2 = FUN_ram_00071152(*(undefined4 *)(param_1 + 0x80));
    FUN_ram_0008c6ac(param_1 + 0x9624,iVar3 + 0x14,uVar2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x80) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x80));
    FUN_ram_0008c736(param_1 + 0x9834,uVar2);
  }
  if (*(int *)(param_1 + 0x2c8) != 0) {
    FUN_ram_00070a1e(*(undefined4 *)(param_1 + 0x2c8),uVar4);
    FUN_ram_00008a18();
    FUN_ram_0008befc(param_1 + 0x9a44,4,1);
    FUN_ram_0008befc(param_1 + 0x9c54,4,2);
    FUN_ram_0008befc(param_1 + 0x9e64,4,3);
    uVar2 = FUN_ram_00080a00(*(undefined4 *)(param_1 + 0x2c8));
    FUN_ram_0008c736(param_1 + 0x9a44,uVar2);
    FUN_ram_0008c736(param_1 + 0x9c54,*(int *)(param_1 + 0x2c8) + 0x14);
    iVar3 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x2c8));
    FUN_ram_0008c736(param_1 + 0x9e64,uVar2);
  }
  FUN_ram_0007f638(param_1 + 0x1e04);
  if (*(int *)(param_1 + 0x2c4) != 0) {
    FUN_ram_00070a1e(*(undefined4 *)(param_1 + 0x2c4),uVar4);
    FUN_ram_00008a18();
    FUN_ram_0008befc(param_1 + 0xa6a4,4,0x22);
  }
  *(undefined1 *)(param_1 + 0x1e34) = 0;
  uVar1 = FUN_ram_00019266();
  FUN_ram_00019218(uVar1 | 0x10);
  FUN_ram_0007bb16(param_1 + 0x1e38);
  uVar4 = FUN_ram_0007bd3a(param_1 + 0xaca0);
  *(undefined4 *)(param_1 + 0xaca8) = uVar4;
  uVar4 = FUN_ram_000089ea();
  FUN_ram_0003a7de(0x19,100,uVar4);
  return;
}


/* ---- disassembly ----
ram:00073c3e  addi -0x14,sp,sp
ram:00073c42  st.w lp,0x10[sp]
ram:00073c46  st.w r27,0xc[sp]
ram:00073c4a  st.w r28,0x8[sp]
ram:00073c4e  st.w r29,0x4[sp]
ram:00073c52  mov r6,r29
ram:00073c54  movhi 0x104,r0,r27
ram:00073c58  ld.w 0x5708[r27],r27
ram:00073c5c  jarl 0x000089ea,lp
ram:00073c60  mov r10,r8
ram:00073c62  movea 0x19,r0,r6
ram:00073c66  mov 0x0,r7
ram:00073c68  jarl 0x00039df2,lp
ram:00073c6c  jarl 0x000089ea,lp
ram:00073c70  mov r10,r8
ram:00073c72  movea 0xfc,r0,r6
ram:00073c76  mov 0x0,r7
ram:00073c78  jarl 0x00039df2,lp
ram:00073c7c  jarl 0x000719da,lp
ram:00073c80  ld.w 0x10[r10],r12
ram:00073c84  add 0x8,r12
ram:00073c86  ld.h 0x0[r12],r16
ram:00073c8a  mov r16,r17
ram:00073c8c  add r10,r17
ram:00073c8e  mov r17,r6
ram:00073c90  ld.w 0x4[r12],r15
ram:00073c94  mov 0x73c9c,lp
ram:00073c9a  jmp [r15]
ram:00073c9c  jarl 0x00071a74,lp
ram:00073ca0  ld.w 0x10[r10],r12
ram:00073ca4  add 0x8,r12
ram:00073ca6  ld.h 0x0[r12],r13
ram:00073caa  mov r13,r14
ram:00073cac  add r10,r14
ram:00073cae  mov r14,r6
ram:00073cb0  ld.w 0x4[r12],r12
ram:00073cb4  mov 0x73cbc,lp
ram:00073cba  jmp [r12]
ram:00073cbc  jarl 0x00071b04,lp
ram:00073cc0  mov r10,r13
ram:00073cc2  ld.w 0x10[r13],r12
ram:00073cc6  add 0x8,r12
ram:00073cc8  ld.h 0x0[r12],r10
ram:00073ccc  mov r10,r11
ram:00073cce  add r13,r11
ram:00073cd0  mov r11,r6
ram:00073cd2  ld.w 0x4[r12],r17
ram:00073cd6  mov 0x73cde,lp
ram:00073cdc  jmp [r17]
ram:00073cde  mov 0x0,r28
ram:00073ce0  LAB_ram_00073ce0: mov r28,r15
ram:00073ce2  shl 0x2,r15
ram:00073ce4  mov r15,r16
ram:00073ce6  movea 0x74,r29,r13
ram:00073cea  mov r16,r14
ram:00073cec  add r13,r14
ram:00073cee  ld.w 0x0[r14],r12
ram:00073cf2  cmp r0,r12
ram:00073cf4  be 0x00073d0e
ram:00073cf6  mov r28,r10
ram:00073cf8  shl 0x2,r10
ram:00073cfa  mov r10,r11
ram:00073cfc  movea 0x74,r29,r16
ram:00073d00  mov r11,r17
ram:00073d02  add r16,r17
ram:00073d04  ld.w 0x0[r17],r6
ram:00073d08  mov r27,r7
ram:00073d0a  jarl 0x0007133e,lp
ram:00073d0e  LAB_ram_00073d0e: add 0x1,r28
ram:00073d10  zxb r28
ram:00073d12  mov r28,r15
ram:00073d14  cmp 0x2,r15
ram:00073d16  bc 0x00073ce0
ram:00073d18  mov r29,r6
ram:00073d1a  mov 0x0,r7
ram:00073d1c  mov 0x2,r8
ram:00073d1e  jarl 0x00074ba4,lp
ram:00073d22  st.w r10,0x1090[r29]
ram:00073d26  movhi 0x1,r29,r6
ram:00073d2a  movea -0x5f8c,r6,r6
ram:00073d2e  mov 0x4,r7
ram:00073d30  mov 0x4,r8
ram:00073d32  jarl 0x0008befc,lp
ram:00073d36  movhi 0x1,r29,r6
ram:00073d3a  movea -0x5d7c,r6,r6
ram:00073d3e  mov 0x4,r7
ram:00073d40  mov 0x5,r8
ram:00073d42  jarl 0x0008befc,lp
ram:00073d46  movhi 0x1,r29,r6
ram:00073d4a  movea -0x5b6c,r6,r6
ram:00073d4e  mov 0x4,r7
ram:00073d50  mov 0x6,r8
ram:00073d52  jarl 0x0008befc,lp
ram:00073d56  movhi 0x1,r29,r6
ram:00073d5a  movea -0x5f8c,r6,r6
ram:00073d5e  mov 0xd455c,r7
ram:00073d64  jarl 0x0008c736,lp
ram:00073d68  movhi 0x1,r29,r6
ram:00073d6c  movea -0x5f8c,r6,r6
ram:00073d70  movea 0x9a,r0,r7
ram:00073d74  jarl 0x0008c834,lp
ram:00073d78  movea 0xf80,r29,r6
ram:00073d7c  jarl 0x0007aaaa,lp
ram:00073d80  movea 0xf80,r29,r6
ram:00073d84  movea 0x3,sp,r7
ram:00073d88  jarl 0x0008c0a6,lp
ram:00073d8c  movhi 0x1,r29,r6
ram:00073d90  movea -0x5d7c,r6,r6
ram:00073d94  mov r10,r7
ram:00073d96  ld.bu 0x3[sp],r14
ram:00073d9a  mov r14,r8
ram:00073d9c  jarl 0x0008c6ac,lp
ram:00073da0  mov 0x10421d8,r6
ram:00073da6  mov 0x7,r7
ram:00073da8  jarl 0x000a572c,lp
ram:00073dac  movhi 0x1,r29,r6
ram:00073db0  movea -0x5b6c,r6,r6
ram:00073db4  mov r10,r7
ram:00073db6  jarl 0x0008c736,lp
ram:00073dba  ld.w 0x7c[r29],r13
ram:00073dbe  cmp r0,r13
ram:00073dc0  be 0x00073e68
ram:00073dc2  ld.w 0x7c[r29],r12
ram:00073dc6  mov r12,r6
ram:00073dc8  mov r27,r7
ram:00073dca  jarl 0x00070a1e,lp
ram:00073dce  jarl 0x00008a18,lp
ram:00073dd2  movhi 0x1,r29,r6
ram:00073dd6  movea -0x721c,r6,r6
ram:00073dda  mov 0x4,r7
ram:00073ddc  mov 0x8,r8
ram:00073dde  jarl 0x0008befc,lp
ram:00073de2  movhi 0x1,r29,r6
ram:00073de6  movea -0x700c,r6,r6
ram:00073dea  mov 0x4,r7
ram:00073dec  mov 0x9,r8
ram:00073dee  jarl 0x0008befc,lp
ram:00073df2  movhi 0x1,r29,r6
ram:00073df6  movea -0x6dfc,r6,r6
ram:00073dfa  mov 0x4,r7
ram:00073dfc  mov 0xa,r8
ram:00073dfe  jarl 0x0008befc,lp
ram:00073e02  movhi 0x1,r29,r6
ram:00073e06  movea -0x721c,r6,r6
ram:00073e0a  movea 0x10,r0,r7
ram:00073e0e  jarl 0x0008c862,lp
ram:00073e12  ld.w 0x7c[r29],r11
ram:00073e16  mov r11,r28
ram:00073e18  ld.w 0x7c[r29],r10
ram:00073e1c  mov r10,r6
ram:00073e1e  jarl 0x00071152,lp
ram:00073e22  movhi 0x1,r29,r6
ram:00073e26  movea -0x700c,r6,r6
ram:00073e2a  movea 0x14,r28,r7
ram:00073e2e  mov r10,r8
ram:00073e30  jarl 0x0008c6ac,lp
ram:00073e34  ld.w 0x7c[r29],r17
ram:00073e38  ld.w 0x64[r17],r10
ram:00073e3c  addi 0x40,r10,r10
ram:00073e40  ld.h 0x0[r10],r15
ram:00073e44  ld.w 0x7c[r29],r14
ram:00073e48  mov r15,r16
ram:00073e4a  add r14,r16
ram:00073e4c  mov r16,r6
ram:00073e4e  ld.w 0x4[r10],r13
ram:00073e52  mov 0x73e5a,lp
ram:00073e58  jmp [r13]
ram:00073e5a  movhi 0x1,r29,r6
ram:00073e5e  movea -0x6dfc,r6,r6
ram:00073e62  mov r10,r7
ram:00073e64  jarl 0x0008c736,lp
ram:00073e68  LAB_ram_00073e68: ld.w 0x80[r29],r12
ram:00073e6c  cmp r0,r12
ram:00073e6e  be 0x00073f1e
ram:00073e70  jarl 0x00039b2e,lp
ram:00073e74  cmp r0,r10
ram:00073e76  be 0x00073f1e
ram:00073e78  ld.w 0x80[r29],r11
ram:00073e7c  mov r11,r6
ram:00073e7e  mov r27,r7
ram:00073e80  jarl 0x00070a1e,lp
ram:00073e84  jarl 0x00008a18,lp
ram:00073e88  movhi 0x1,r29,r6
ram:00073e8c  movea -0x6bec,r6,r6
ram:00073e90  mov 0x4,r7
ram:00073e92  mov 0xb,r8
ram:00073e94  jarl 0x0008befc,lp
ram:00073e98  movhi 0x1,r29,r6
ram:00073e9c  movea -0x69dc,r6,r6
ram:00073ea0  mov 0x4,r7
ram:00073ea2  mov 0xc,r8
ram:00073ea4  jarl 0x0008befc,lp
ram:00073ea8  movhi 0x1,r29,r6
ram:00073eac  movea -0x67cc,r6,r6
ram:00073eb0  mov 0x4,r7
ram:00073eb2  mov 0xd,r8
ram:00073eb4  jarl 0x0008befc,lp
ram:00073eb8  movhi 0x1,r29,r6
ram:00073ebc  movea -0x6bec,r6,r6
ram:00073ec0  movea 0x9e,r0,r7
ram:00073ec4  jarl 0x0008c862,lp
ram:00073ec8  ld.w 0x80[r29],r10
ram:00073ecc  mov r10,r28
ram:00073ece  ld.w 0x80[r29],r17
ram:00073ed2  mov r17,r6
ram:00073ed4  jarl 0x00071152,lp
ram:00073ed8  movhi 0x1,r29,r6
ram:00073edc  movea -0x69dc,r6,r6
ram:00073ee0  movea 0x14,r28,r7
ram:00073ee4  mov r10,r8
ram:00073ee6  jarl 0x0008c6ac,lp
ram:00073eea  ld.w 0x80[r29],r16
ram:00073eee  ld.w 0x64[r16],r10
ram:00073ef2  addi 0x40,r10,r10
ram:00073ef6  ld.h 0x0[r10],r14
ram:00073efa  ld.w 0x80[r29],r13
ram:00073efe  mov r14,r15
ram:00073f00  add r13,r15
ram:00073f02  mov r15,r6
ram:00073f04  ld.w 0x4[r10],r12
ram:00073f08  mov 0x73f10,lp
ram:00073f0e  jmp [r12]
ram:00073f10  movhi 0x1,r29,r6
ram:00073f14  movea -0x67cc,r6,r6
ram:00073f18  mov r10,r7
ram:00073f1a  jarl 0x0008c736,lp
ram:00073f1e  LAB_ram_00073f1e: ld.w 0x2c8[r29],r11
ram:00073f22  cmp r0,r11
ram:00073f24  be 0x00073fc6
ram:00073f26  ld.w 0x2c8[r29],r10
ram:00073f2a  mov r10,r6
ram:00073f2c  mov r27,r7
ram:00073f2e  jarl 0x00070a1e,lp
ram:00073f32  jarl 0x00008a18,lp
ram:00073f36  movhi 0x1,r29,r6
ram:00073f3a  movea -0x65bc,r6,r6
ram:00073f3e  mov 0x4,r7
ram:00073f40  mov 0x1,r8
ram:00073f42  jarl 0x0008befc,lp
ram:00073f46  movhi 0x1,r29,r6
ram:00073f4a  movea -0x63ac,r6,r6
ram:00073f4e  mov 0x4,r7
ram:00073f50  mov 0x2,r8
ram:00073f52  jarl 0x0008befc,lp
ram:00073f56  movhi 0x1,r29,r6
ram:00073f5a  movea -0x619c,r6,r6
ram:00073f5e  mov 0x4,r7
ram:00073f60  mov 0x3,r8
ram:00073f62  jarl 0x0008befc,lp
ram:00073f66  ld.w 0x2c8[r29],r6
ram:00073f6a  jarl 0x00080a00,lp
ram:00073f6e  movhi 0x1,r29,r6
ram:00073f72  movea -0x65bc,r6,r6
ram:00073f76  mov r10,r7
ram:00073f78  jarl 0x0008c736,lp
ram:00073f7c  ld.w 0x2c8[r29],r17
ram:00073f80  mov r17,r10
ram:00073f82  movhi 0x1,r29,r6
ram:00073f86  movea -0x63ac,r6,r6
ram:00073f8a  movea 0x14,r10,r7
ram:00073f8e  jarl 0x0008c736,lp
ram:00073f92  ld.w 0x2c8[r29],r16
ram:00073f96  ld.w 0x64[r16],r10
ram:00073f9a  addi 0x40,r10,r10
ram:00073f9e  ld.h 0x0[r10],r14
ram:00073fa2  ld.w 0x2c8[r29],r13
ram:00073fa6  mov r14,r15
ram:00073fa8  add r13,r15
ram:00073faa  mov r15,r6
ram:00073fac  ld.w 0x4[r10],r12
ram:00073fb0  mov 0x73fb8,lp
ram:00073fb6  jmp [r12]
ram:00073fb8  movhi 0x1,r29,r6
ram:00073fbc  movea -0x619c,r6,r6
ram:00073fc0  mov r10,r7
ram:00073fc2  jarl 0x0008c736,lp
ram:00073fc6  LAB_ram_00073fc6: movea 0x1e04,r29,r6
ram:00073fca  jarl 0x0007f638,lp
ram:00073fce  ld.w 0x2c4[r29],r11
ram:00073fd2  cmp r0,r11
ram:00073fd4  be 0x00073ff8
ram:00073fd6  ld.w 0x2c4[r29],r10
ram:00073fda  mov r10,r6
ram:00073fdc  mov r27,r7
ram:00073fde  jarl 0x00070a1e,lp
ram:00073fe2  jarl 0x00008a18,lp
ram:00073fe6  movhi 0x1,r29,r6
ram:00073fea  movea -0x595c,r6,r6
ram:00073fee  mov 0x4,r7
ram:00073ff0  movea 0x22,r0,r8
ram:00073ff4  jarl 0x0008befc,lp
ram:00073ff8  LAB_ram_00073ff8: st.b r0,0x1e34[r29]
ram:00073ffc  jarl 0x00019266,lp
ram:00074000  mov r10,r17
ram:00074002  ori 0x10,r17,r16
ram:00074006  mov r16,r15
ram:00074008  zxh r15
ram:0007400a  mov r15,r14
ram:0007400c  mov r14,r6
ram:0007400e  jarl 0x00019218,lp
ram:00074012  movea 0x1e38,r29,r6
ram:00074016  jarl 0x0007bb16,lp
ram:0007401a  movhi 0x1,r29,r6
ram:0007401e  movea -0x5360,r6,r6
ram:00074022  jarl 0x0007bd3a,lp
ram:00074026  movhi 0x1,r29,r18
ram:0007402a  movea -0x5358,r18,r18
ram:0007402e  st.w r10,0x0[r18]
ram:00074032  jarl 0x000089ea,lp
ram:00074036  mov r10,r8
ram:00074038  movea 0x19,r0,r6
ram:0007403c  movea 0x64,r0,r7
ram:00074040  jarl 0x0003a7de,lp
ram:00074044  ld.w 0x10[sp],lp
ram:00074048  ld.w 0x4[sp],r29
ram:0007404c  ld.w 0x8[sp],r28
ram:00074050  ld.w 0xc[sp],r27
ram:00074054  addi 0x14,sp,sp
ram:00074058  jmp [lp]
*/
