// FUN_ram_00043e1a @ ram:00043e1a  (474 bytes)

undefined4
FUN_ram_00043e1a(undefined4 param_1,short *param_2,uint param_3,short param_4,short *param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  param_3 = param_3 & 0xff;
  iVar2 = (int)param_4;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 1;
  if (iVar2 < *param_2) {
    *param_5 = param_2[1];
    uVar6 = 0;
  }
  else if (param_2[param_3 * 2 + -2] == iVar2) {
    *param_5 = param_2[param_3 * 2 + -1];
  }
  else if (param_2[param_3 * 2 + -2] < iVar2) {
    *param_5 = param_2[param_3 * 2 + -1];
    uVar6 = 2;
  }
  else {
    while (param_2[uVar8 * 2] <= iVar2) {
      uVar8 = uVar8 + 1 & 0xff;
    }
    if (param_2[uVar8 * 2 + -2] != iVar2) {
      uVar7 = FUN_ram_000be9d4(iVar2 - param_2[uVar8 * 2 + -2]);
      uVar4 = FUN_ram_000be9d4((int)param_2[uVar8 * 2 + 1] - (int)param_2[uVar8 * 2 + -1]);
      uVar5 = FUN_ram_000be9d4((int)param_2[uVar8 * 2] - (int)param_2[uVar8 * 2 + -2]);
      uVar4 = FUN_ram_000bf444(uVar4,uVar5);
      uVar7 = FUN_ram_000bf59e(uVar7,uVar4);
      iVar2 = FUN_ram_000bf890(uVar7,0);
      if (iVar2 < 0) {
        uVar7 = FUN_ram_000bf684(uVar7,0x3f000000);
      }
      else {
        uVar7 = FUN_ram_000bf688(uVar7,0x3f000000);
      }
    }
    sVar1 = param_2[uVar8 * 2 + -1];
    sVar3 = FUN_ram_000bebe8(uVar7);
    *param_5 = sVar3 + sVar1;
  }
  return uVar6;
}


/* ---- disassembly ----
ram:00043e1a  addi -0x20,sp,sp
ram:00043e1e  st.w lp,0x1c[sp]
ram:00043e22  st.w r23,0x18[sp]
ram:00043e26  st.w r24,0x14[sp]
ram:00043e2a  st.w r25,0x10[sp]
ram:00043e2e  st.w r26,0xc[sp]
ram:00043e32  st.w r27,0x8[sp]
ram:00043e36  st.w r28,0x4[sp]
ram:00043e3a  st.w r29,0x0[sp]
ram:00043e3e  mov r7,r29
ram:00043e40  zxb r8
ram:00043e42  sxh r9
ram:00043e44  ld.w 0x20[sp],r26
ram:00043e48  mov 0x0,r28
ram:00043e4a  mov 0x0,r27
ram:00043e4c  mov 0x1,r25
ram:00043e4e  ld.h 0x0[r29],r16
ram:00043e52  mov r9,r15
ram:00043e54  cmp r15,r16
ram:00043e56  ble 0x00043e66
ram:00043e58  ld.h 0x2[r29],r14
ram:00043e5c  st.h r14,0x0[r26]
ram:00043e60  mov 0x0,r25
ram:00043e62  jr 0x00043fca
ram:00043e66  LAB_ram_00043e66: mov r8,r13
ram:00043e68  mov r13,r11
ram:00043e6a  shl 0x2,r11
ram:00043e6c  mov r11,r12
ram:00043e6e  addi -0x4,r12,r10
ram:00043e72  mov r10,r16
ram:00043e74  add r29,r16
ram:00043e76  ld.h 0x0[r16],r15
ram:00043e7a  mov r9,r14
ram:00043e7c  cmp r14,r15
ram:00043e7e  bne 0x00043e9c
ram:00043e80  mov r8,r13
ram:00043e82  mov r13,r11
ram:00043e84  shl 0x2,r11
ram:00043e86  mov r11,r12
ram:00043e88  addi -0x4,r12,r10
ram:00043e8c  mov r10,r16
ram:00043e8e  add r29,r16
ram:00043e90  ld.h 0x2[r16],r15
ram:00043e94  st.h r15,0x0[r26]
ram:00043e98  jr 0x00043fca
ram:00043e9c  LAB_ram_00043e9c: mov r8,r14
ram:00043e9e  mov r14,r12
ram:00043ea0  shl 0x2,r12
ram:00043ea2  mov r12,r13
ram:00043ea4  addi -0x4,r13,r11
ram:00043ea8  mov r11,r10
ram:00043eaa  add r29,r10
ram:00043eac  ld.h 0x0[r10],r16
ram:00043eb0  mov r9,r15
ram:00043eb2  cmp r15,r16
ram:00043eb4  bge 0x00043ed6
ram:00043eb6  mov r8,r14
ram:00043eb8  mov r14,r12
ram:00043eba  shl 0x2,r12
ram:00043ebc  mov r12,r13
ram:00043ebe  addi -0x4,r13,r11
ram:00043ec2  mov r11,r10
ram:00043ec4  add r29,r10
ram:00043ec6  ld.h 0x2[r10],r16
ram:00043eca  st.h r16,0x0[r26]
ram:00043ece  mov 0x2,r25
ram:00043ed0  br 0x00043fca
ram:00043ed2  LAB_ram_00043ed2: add 0x1,r28
ram:00043ed4  zxb r28
ram:00043ed6  LAB_ram_00043ed6: mov r28,r14
ram:00043ed8  shl 0x2,r14
ram:00043eda  mov r14,r15
ram:00043edc  mov r15,r13
ram:00043ede  add r29,r13
ram:00043ee0  ld.h 0x0[r13],r12
ram:00043ee4  mov r9,r11
ram:00043ee6  cmp r11,r12
ram:00043ee8  ble 0x00043ed2
ram:00043eea  mov r28,r10
ram:00043eec  mov r10,r15
ram:00043eee  shl 0x2,r15
ram:00043ef0  mov r15,r16
ram:00043ef2  addi -0x4,r16,r14
ram:00043ef6  mov r14,r13
ram:00043ef8  add r29,r13
ram:00043efa  ld.h 0x0[r13],r12
ram:00043efe  mov r9,r11
ram:00043f00  cmp r11,r12
ram:00043f02  be 0x00043faa
ram:00043f04  mov r9,r12
ram:00043f06  mov r28,r11
ram:00043f08  shl 0x2,r11
ram:00043f0a  addi -0x4,r11,r11
ram:00043f0e  add r29,r11
ram:00043f10  ld.h 0x0[r11],r13
ram:00043f14  mov r12,r11
ram:00043f16  sub r13,r11
ram:00043f18  mov r11,r6
ram:00043f1a  jarl 0x000be9d4,lp
ram:00043f1e  mov r10,r24
ram:00043f20  mov r28,r11
ram:00043f22  shl 0x2,r11
ram:00043f24  add r29,r11
ram:00043f26  ld.h 0x2[r11],r12
ram:00043f2a  mov r28,r11
ram:00043f2c  shl 0x2,r11
ram:00043f2e  addi -0x4,r11,r11
ram:00043f32  add r29,r11
ram:00043f34  ld.h 0x2[r11],r13
ram:00043f38  mov r12,r11
ram:00043f3a  sub r13,r11
ram:00043f3c  mov r11,r6
ram:00043f3e  jarl 0x000be9d4,lp
ram:00043f42  mov r10,r23
ram:00043f44  mov r28,r11
ram:00043f46  shl 0x2,r11
ram:00043f48  add r29,r11
ram:00043f4a  ld.h 0x0[r11],r12
ram:00043f4e  mov r28,r11
ram:00043f50  shl 0x2,r11
ram:00043f52  addi -0x4,r11,r11
ram:00043f56  add r29,r11
ram:00043f58  ld.h 0x0[r11],r13
ram:00043f5c  mov r12,r11
ram:00043f5e  sub r13,r11
ram:00043f60  mov r11,r6
ram:00043f62  jarl 0x000be9d4,lp
ram:00043f66  mov r10,r27
ram:00043f68  mov r27,r7
ram:00043f6a  mov r23,r6
ram:00043f6c  jarl 0x000bf444,lp
ram:00043f70  mov r10,r27
ram:00043f72  mov r27,r7
ram:00043f74  mov r24,r6
ram:00043f76  jarl 0x000bf59e,lp
ram:00043f7a  mov r10,r27
ram:00043f7c  mov 0x0,r11
ram:00043f7e  mov r11,r7
ram:00043f80  mov r27,r6
ram:00043f82  jarl 0x000bf890,lp
ram:00043f86  mov r10,r11
ram:00043f88  cmp r0,r11
ram:00043f8a  bge 0x00043f9c
ram:00043f8c  movhi 0x3f00,r0,r11
ram:00043f90  mov r11,r7
ram:00043f92  mov r27,r6
ram:00043f94  jarl 0x000bf684,lp
ram:00043f98  mov r10,r27
ram:00043f9a  br 0x00043faa
ram:00043f9c  LAB_ram_00043f9c: movhi 0x3f00,r0,r11
ram:00043fa0  mov r11,r7
ram:00043fa2  mov r27,r6
ram:00043fa4  jarl 0x000bf688,lp
ram:00043fa8  mov r10,r27
ram:00043faa  LAB_ram_00043faa: mov r28,r10
ram:00043fac  shl 0x2,r10
ram:00043fae  addi -0x4,r10,r10
ram:00043fb2  add r29,r10
ram:00043fb4  ld.h 0x2[r10],r29
ram:00043fb8  mov r27,r6
ram:00043fba  jarl 0x000bebe8,lp
ram:00043fbe  mov r10,r11
ram:00043fc0  sxh r11
ram:00043fc2  add r29,r11
ram:00043fc4  sxh r11
ram:00043fc6  st.h r11,0x0[r26]
ram:00043fca  LAB_ram_00043fca: mov r25,r11
ram:00043fcc  mov r11,r10
ram:00043fce  ld.w 0x1c[sp],lp
ram:00043fd2  ld.w 0x0[sp],r29
ram:00043fd6  ld.w 0x4[sp],r28
ram:00043fda  ld.w 0x8[sp],r27
ram:00043fde  ld.w 0xc[sp],r26
ram:00043fe2  ld.w 0x10[sp],r25
ram:00043fe6  ld.w 0x14[sp],r24
ram:00043fea  ld.w 0x18[sp],r23
ram:00043fee  addi 0x20,sp,sp
ram:00043ff2  jmp [lp]
*/
