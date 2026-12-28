// FUN_ram_00083d68 @ ram:00083d68  (316 bytes)

undefined2 FUN_ram_00083d68(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = 0;
  uVar6 = 0;
  iVar3 = FUN_ram_00070fae(param_1);
  uVar5 = (uint)*(ushort *)(param_1 + 0x92) - (uint)*(ushort *)(param_1 + 0x90) >> 2 & 0xffff;
  uVar4 = uVar5;
  if (2 < uVar5) {
    uVar4 = 3;
  }
  if (uVar4 != 0) {
    for (iVar1 = 0; iVar1 < (int)uVar4; iVar1 = iVar1 + 1) {
      uVar6 = uVar6 + *(int *)(((((uVar5 - iVar1) + -1) * 4 + (uint)*(ushort *)(param_1 + 0x90)) -
                               ((((uVar5 - iVar1) + -1) * 4 + (uint)*(ushort *)(param_1 + 0x90) >>
                                (*(byte *)(param_1 + 0x9e) & 0x1f)) <<
                               (*(byte *)(param_1 + 0x9e) & 0x1f))) + *(int *)(param_1 + 0x98));
    }
    if ((iVar3 == 0) || (iVar3 == 1)) {
      uVar4 = uVar4 * 1000;
    }
    else {
      uVar4 = uVar4 * 0x649;
    }
    uVar7 = FUN_ram_000bf808(uVar6 / uVar4 & 0xffff);
    if (uVar4 >> 1 <= uVar6 % uVar4) {
      uVar7 = FUN_ram_000bff78((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x3ff00000);
    }
  }
  uVar2 = FUN_ram_000bf9f8((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  return uVar2;
}


/* ---- disassembly ----
ram:00083d68  addi -0x14,sp,sp
ram:00083d6c  st.w lp,0x10[sp]
ram:00083d70  st.w r26,0xc[sp]
ram:00083d74  st.w r27,0x8[sp]
ram:00083d78  st.w r28,0x4[sp]
ram:00083d7c  st.w r29,0x0[sp]
ram:00083d80  mov r6,r29
ram:00083d82  mov 0x0,r27
ram:00083d84  mov 0x0,r26
ram:00083d86  mov 0x0,r28
ram:00083d88  mov r29,r6
ram:00083d8a  jarl 0x00070fae,lp
ram:00083d8e  mov r10,r6
ram:00083d90  ld.hu 0x92[r29],r16
ram:00083d94  ld.hu 0x90[r29],r15
ram:00083d98  mov r16,r14
ram:00083d9a  sub r15,r14
ram:00083d9c  mov r14,r13
ram:00083d9e  shr 0x2,r13
ram:00083da0  mov r13,r12
ram:00083da2  zxh r12
ram:00083da4  mov r12,r8
ram:00083da6  mov r8,r11
ram:00083da8  cmp 0x3,r11
ram:00083daa  bnc 0x00083db6
ram:00083dac  mov r8,r10
ram:00083dae  mov r10,r16
ram:00083db0  zxh r16
ram:00083db2  mov r16,r10
ram:00083db4  br 0x00083db8
ram:00083db6  LAB_ram_00083db6: mov 0x3,r10
ram:00083db8  LAB_ram_00083db8: mov r10,r7
ram:00083dba  mov r7,r15
ram:00083dbc  cmp r0,r15
ram:00083dbe  be 0x00083e7a
ram:00083dc0  mov 0x0,r9
ram:00083dc2  br 0x00083e1c
ram:00083dc4  LAB_ram_00083dc4: ld.hu 0x90[r29],r14
ram:00083dc8  mov r8,r13
ram:00083dca  mov r13,r12
ram:00083dcc  sub r9,r12
ram:00083dce  addi -0x1,r12,r11
ram:00083dd2  mov r11,r16
ram:00083dd4  shl 0x2,r16
ram:00083dd6  mov r16,r10
ram:00083dd8  mov r10,r15
ram:00083dda  add r14,r15
ram:00083ddc  ld.hu 0x90[r29],r14
ram:00083de0  mov r8,r13
ram:00083de2  mov r13,r12
ram:00083de4  sub r9,r12
ram:00083de6  addi -0x1,r12,r11
ram:00083dea  mov r11,r16
ram:00083dec  shl 0x2,r16
ram:00083dee  mov r16,r10
ram:00083df0  mov r10,r13
ram:00083df2  add r14,r13
ram:00083df4  ld.bu 0x9e[r29],r12
ram:00083df8  mov r13,r11
ram:00083dfa  shr r12,r11
ram:00083dfe  ld.bu 0x9e[r29],r10
ram:00083e02  mov r11,r16
ram:00083e04  shl r10,r16
ram:00083e08  mov r15,r14
ram:00083e0a  sub r16,r14
ram:00083e0c  ld.w 0x98[r29],r13
ram:00083e10  mov r14,r10
ram:00083e12  add r13,r10
ram:00083e14  ld.w 0x0[r10],r12
ram:00083e18  add r12,r28
ram:00083e1a  add 0x1,r9
ram:00083e1c  LAB_ram_00083e1c: mov r7,r11
ram:00083e1e  cmp r11,r9
ram:00083e20  blt 0x00083dc4
ram:00083e22  cmp r0,r6
ram:00083e24  be 0x00083e2a
ram:00083e26  cmp 0x1,r6
ram:00083e28  bne 0x00083e38
ram:00083e2a  LAB_ram_00083e2a: movea 0x3e8,r0,r16
ram:00083e2e  mov r16,r10
ram:00083e30  mulu r7,r10,r0
ram:00083e34  mov r10,r29
ram:00083e36  br 0x00083e44
ram:00083e38  LAB_ram_00083e38: movea 0x649,r0,r14
ram:00083e3c  mov r14,r15
ram:00083e3e  mulu r7,r15,r0
ram:00083e42  mov r15,r29
ram:00083e44  LAB_ram_00083e44: mov r28,r12
ram:00083e46  divu r29,r12,r0
ram:00083e4a  zxh r12
ram:00083e4c  mov r12,r6
ram:00083e4e  jarl 0x000bf808,lp
ram:00083e52  mov r10,r26
ram:00083e54  mov r11,r27
ram:00083e56  mov r28,r12
ram:00083e58  divu r29,r12,r13
ram:00083e5c  mov r29,r11
ram:00083e5e  shr 0x1,r11
ram:00083e60  cmp r11,r13
ram:00083e62  bc 0x00083e7a
ram:00083e64  movhi 0x3ff0,r0,r13
ram:00083e68  mov 0x0,r12
ram:00083e6a  mov r12,r8
ram:00083e6c  mov r13,r9
ram:00083e6e  mov r26,r6
ram:00083e70  mov r27,r7
ram:00083e72  jarl 0x000bff78,lp
ram:00083e76  mov r10,r26
ram:00083e78  mov r11,r27
ram:00083e7a  LAB_ram_00083e7a: mov r26,r6
ram:00083e7c  mov r27,r7
ram:00083e7e  jarl 0x000bf9f8,lp
ram:00083e82  mov r10,r11
ram:00083e84  zxh r11
ram:00083e86  zxh r11
ram:00083e88  mov r11,r10
ram:00083e8a  ld.w 0x10[sp],lp
ram:00083e8e  ld.w 0x0[sp],r29
ram:00083e92  ld.w 0x4[sp],r28
ram:00083e96  ld.w 0x8[sp],r27
ram:00083e9a  ld.w 0xc[sp],r26
ram:00083e9e  addi 0x14,sp,sp
ram:00083ea2  jmp [lp]
*/
