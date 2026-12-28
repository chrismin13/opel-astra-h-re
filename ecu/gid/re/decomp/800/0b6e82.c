// FUN_ram_000b6e82 @ ram:000b6e82  (326 bytes)

void FUN_ram_000b6e82(int param_1,int param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  
  iVar4 = (param_3 * 0x2c3) / 1000 + 1;
  uVar2 = param_3 >> 0xf;
  sVar1 = (short)param_3;
  uVar3 = param_3 >> 0xf;
  iVar7 = (int)param_3 / 2;
  FUN_ram_000b78ce(param_1 - param_3,param_2,param_3 + param_1);
  for (uVar10 = 1; (int)uVar10 <= iVar4; uVar10 = uVar10 + 1) {
    sVar9 = (short)uVar10;
    sVar8 = (short)param_3;
    if (iVar7 + (int)sVar1 * (int)sVar1 + (int)(short)(uVar2 + 1 >> 1) * (int)sVar1 * 0x10000 +
                (int)(short)(uVar3 + 1 >> 1) * (int)sVar1 * 0x10000 <
        (int)sVar8 * (int)sVar8 + (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar8 * 0x10000 +
        (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar8 * 0x10000 +
        (int)sVar9 * (int)sVar9 + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 +
        (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000) {
      if (iVar4 < (int)param_3) {
        iVar6 = (param_1 - uVar10) + 1;
        iVar5 = uVar10 + param_1 + -1;
        FUN_ram_000b78ce(iVar6,param_3 + param_2,iVar5);
        FUN_ram_000b78ce(iVar6,param_2 - param_3,iVar5);
      }
      param_3 = param_3 - 1;
    }
    FUN_ram_000b78ce(param_1 - param_3,uVar10 + param_2,param_3 + param_1);
    FUN_ram_000b78ce(param_1 - param_3,param_2 - uVar10,param_3 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b6e82  addi -0x24,sp,sp
ram:000b6e86  st.w lp,0x20[sp]
ram:000b6e8a  mov r8,r10
ram:000b6e8c  mov r10,r11
ram:000b6e8e  shl 0x2,r11
ram:000b6e90  subr r11,r10
ram:000b6e92  mov r10,r12
ram:000b6e94  shl 0x6,r12
ram:000b6e96  add r12,r10
ram:000b6e98  shl 0x7,r11
ram:000b6e9a  add r11,r10
ram:000b6e9c  movea 0x3e8,r0,r11
ram:000b6ea0  divh r11,r10
ram:000b6ea2  st.w r22,0x1c[sp]
ram:000b6ea6  mov r8,r11
ram:000b6ea8  st.w r25,0x10[sp]
ram:000b6eac  addi 0x1,r10,r22
ram:000b6eb0  mov r8,r10
ram:000b6eb2  shr 0xf,r10
ram:000b6eb4  add 0x1,r10
ram:000b6eb6  shr 0x1,r10
ram:000b6eb8  mulh r8,r10
ram:000b6eba  mulh r8,r11
ram:000b6ebc  st.w r24,0x14[sp]
ram:000b6ec0  shl 0x10,r10
ram:000b6ec2  add r10,r11
ram:000b6ec4  mov r8,r10
ram:000b6ec6  shr 0xf,r10
ram:000b6ec8  add 0x1,r10
ram:000b6eca  shr 0x1,r10
ram:000b6ecc  mulh r8,r10
ram:000b6ece  st.w r23,0x18[sp]
ram:000b6ed2  st.w r29,0x0[sp]
ram:000b6ed6  shl 0x10,r10
ram:000b6ed8  add r10,r11
ram:000b6eda  mov r8,r10
ram:000b6edc  shr 0x1f,r10
ram:000b6ede  st.w r27,0x8[sp]
ram:000b6ee2  mov r8,r27
ram:000b6ee4  add r10,r27
ram:000b6ee6  sar 0x1,r27
ram:000b6ee8  add r11,r27
ram:000b6eea  st.w r28,0x4[sp]
ram:000b6eee  mov r8,r28
ram:000b6ef0  st.w r26,0xc[sp]
ram:000b6ef4  mov r6,r26
ram:000b6ef6  sub r8,r6
ram:000b6ef8  mov r7,r25
ram:000b6efa  add r26,r8
ram:000b6efc  jarl 0x000b78ce,lp
ram:000b6f00  mov 0x1,r29
ram:000b6f02  br 0x000b6f9a
ram:000b6f04  LAB_ram_000b6f04: mov r29,r10
ram:000b6f06  shr 0xf,r10
ram:000b6f08  add 0x1,r10
ram:000b6f0a  shr 0x1,r10
ram:000b6f0c  mulh r29,r10
ram:000b6f0e  mov r29,r12
ram:000b6f10  mulh r29,r12
ram:000b6f12  shl 0x10,r10
ram:000b6f14  add r10,r12
ram:000b6f16  mov r29,r10
ram:000b6f18  shr 0xf,r10
ram:000b6f1a  add 0x1,r10
ram:000b6f1c  shr 0x1,r10
ram:000b6f1e  mulh r29,r10
ram:000b6f20  mov r28,r11
ram:000b6f22  shl 0x10,r10
ram:000b6f24  add r10,r12
ram:000b6f26  mov r28,r10
ram:000b6f28  shr 0xf,r10
ram:000b6f2a  add 0x1,r10
ram:000b6f2c  shr 0x1,r10
ram:000b6f2e  mulh r28,r10
ram:000b6f30  mulh r28,r11
ram:000b6f32  shl 0x10,r10
ram:000b6f34  add r10,r11
ram:000b6f36  mov r28,r10
ram:000b6f38  shr 0xf,r10
ram:000b6f3a  add 0x1,r10
ram:000b6f3c  shr 0x1,r10
ram:000b6f3e  mulh r28,r10
ram:000b6f40  shl 0x10,r10
ram:000b6f42  add r10,r11
ram:000b6f44  add r12,r11
ram:000b6f46  cmp r27,r11
ram:000b6f48  ble 0x000b6f78
ram:000b6f4a  cmp r22,r28
ram:000b6f4c  ble 0x000b6f76
ram:000b6f4e  mov r26,r15
ram:000b6f50  sub r29,r15
ram:000b6f52  addi 0x1,r15,r24
ram:000b6f56  mov r29,r14
ram:000b6f58  add r26,r14
ram:000b6f5a  addi -0x1,r14,r23
ram:000b6f5e  mov r24,r6
ram:000b6f60  mov r28,r7
ram:000b6f62  add r25,r7
ram:000b6f64  mov r23,r8
ram:000b6f66  jarl 0x000b78ce,lp
ram:000b6f6a  mov r24,r6
ram:000b6f6c  mov r25,r7
ram:000b6f6e  sub r28,r7
ram:000b6f70  mov r23,r8
ram:000b6f72  jarl 0x000b78ce,lp
ram:000b6f76  LAB_ram_000b6f76: add -0x1,r28
ram:000b6f78  LAB_ram_000b6f78: mov r26,r24
ram:000b6f7a  sub r28,r24
ram:000b6f7c  mov r28,r23
ram:000b6f7e  add r26,r23
ram:000b6f80  mov r24,r6
ram:000b6f82  mov r29,r7
ram:000b6f84  add r25,r7
ram:000b6f86  mov r23,r8
ram:000b6f88  jarl 0x000b78ce,lp
ram:000b6f8c  mov r24,r6
ram:000b6f8e  mov r25,r7
ram:000b6f90  sub r29,r7
ram:000b6f92  mov r23,r8
ram:000b6f94  jarl 0x000b78ce,lp
ram:000b6f98  add 0x1,r29
ram:000b6f9a  LAB_ram_000b6f9a: cmp r22,r29
ram:000b6f9c  ble 0x000b6f04
ram:000b6f9e  ld.w 0x1c[sp],r22
ram:000b6fa2  ld.w 0x18[sp],r23
ram:000b6fa6  ld.w 0x14[sp],r24
ram:000b6faa  ld.w 0x10[sp],r25
ram:000b6fae  ld.w 0xc[sp],r26
ram:000b6fb2  ld.w 0x8[sp],r27
ram:000b6fb6  ld.w 0x4[sp],r28
ram:000b6fba  ld.w 0x0[sp],r29
ram:000b6fbe  ld.w 0x20[sp],lp
ram:000b6fc2  addi 0x24,sp,sp
ram:000b6fc6  jmp [lp]
*/
