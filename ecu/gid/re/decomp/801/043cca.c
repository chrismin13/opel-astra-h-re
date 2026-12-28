// FUN_ram_00043cca @ ram:00043cca  (474 bytes)

undefined4
FUN_ram_00043cca(undefined4 param_1,short *param_2,uint param_3,short param_4,short *param_5)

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
      uVar7 = FUN_ram_000bf894(iVar2 - param_2[uVar8 * 2 + -2]);
      uVar4 = FUN_ram_000bf894((int)param_2[uVar8 * 2 + 1] - (int)param_2[uVar8 * 2 + -1]);
      uVar5 = FUN_ram_000bf894((int)param_2[uVar8 * 2] - (int)param_2[uVar8 * 2 + -2]);
      uVar4 = FUN_ram_000c0304(uVar4,uVar5);
      uVar7 = FUN_ram_000c045e(uVar7,uVar4);
      iVar2 = FUN_ram_000c0750(uVar7,0);
      if (iVar2 < 0) {
        uVar7 = FUN_ram_000c0544(uVar7,0x3f000000);
      }
      else {
        uVar7 = FUN_ram_000c0548(uVar7,0x3f000000);
      }
    }
    sVar1 = param_2[uVar8 * 2 + -1];
    sVar3 = FUN_ram_000bfaa8(uVar7);
    *param_5 = sVar3 + sVar1;
  }
  return uVar6;
}


/* ---- disassembly ----
ram:00043cca  addi -0x20,sp,sp
ram:00043cce  st.w lp,0x1c[sp]
ram:00043cd2  st.w r23,0x18[sp]
ram:00043cd6  st.w r24,0x14[sp]
ram:00043cda  st.w r25,0x10[sp]
ram:00043cde  st.w r26,0xc[sp]
ram:00043ce2  st.w r27,0x8[sp]
ram:00043ce6  st.w r28,0x4[sp]
ram:00043cea  st.w r29,0x0[sp]
ram:00043cee  mov r7,r29
ram:00043cf0  zxb r8
ram:00043cf2  sxh r9
ram:00043cf4  ld.w 0x20[sp],r26
ram:00043cf8  mov 0x0,r28
ram:00043cfa  mov 0x0,r27
ram:00043cfc  mov 0x1,r25
ram:00043cfe  ld.h 0x0[r29],r16
ram:00043d02  mov r9,r15
ram:00043d04  cmp r15,r16
ram:00043d06  ble 0x00043d16
ram:00043d08  ld.h 0x2[r29],r14
ram:00043d0c  st.h r14,0x0[r26]
ram:00043d10  mov 0x0,r25
ram:00043d12  jr 0x00043e7a
ram:00043d16  LAB_ram_00043d16: mov r8,r13
ram:00043d18  mov r13,r11
ram:00043d1a  shl 0x2,r11
ram:00043d1c  mov r11,r12
ram:00043d1e  addi -0x4,r12,r10
ram:00043d22  mov r10,r16
ram:00043d24  add r29,r16
ram:00043d26  ld.h 0x0[r16],r15
ram:00043d2a  mov r9,r14
ram:00043d2c  cmp r14,r15
ram:00043d2e  bne 0x00043d4c
ram:00043d30  mov r8,r13
ram:00043d32  mov r13,r11
ram:00043d34  shl 0x2,r11
ram:00043d36  mov r11,r12
ram:00043d38  addi -0x4,r12,r10
ram:00043d3c  mov r10,r16
ram:00043d3e  add r29,r16
ram:00043d40  ld.h 0x2[r16],r15
ram:00043d44  st.h r15,0x0[r26]
ram:00043d48  jr 0x00043e7a
ram:00043d4c  LAB_ram_00043d4c: mov r8,r14
ram:00043d4e  mov r14,r12
ram:00043d50  shl 0x2,r12
ram:00043d52  mov r12,r13
ram:00043d54  addi -0x4,r13,r11
ram:00043d58  mov r11,r10
ram:00043d5a  add r29,r10
ram:00043d5c  ld.h 0x0[r10],r16
ram:00043d60  mov r9,r15
ram:00043d62  cmp r15,r16
ram:00043d64  bge 0x00043d86
ram:00043d66  mov r8,r14
ram:00043d68  mov r14,r12
ram:00043d6a  shl 0x2,r12
ram:00043d6c  mov r12,r13
ram:00043d6e  addi -0x4,r13,r11
ram:00043d72  mov r11,r10
ram:00043d74  add r29,r10
ram:00043d76  ld.h 0x2[r10],r16
ram:00043d7a  st.h r16,0x0[r26]
ram:00043d7e  mov 0x2,r25
ram:00043d80  br 0x00043e7a
ram:00043d82  LAB_ram_00043d82: add 0x1,r28
ram:00043d84  zxb r28
ram:00043d86  LAB_ram_00043d86: mov r28,r14
ram:00043d88  shl 0x2,r14
ram:00043d8a  mov r14,r15
ram:00043d8c  mov r15,r13
ram:00043d8e  add r29,r13
ram:00043d90  ld.h 0x0[r13],r12
ram:00043d94  mov r9,r11
ram:00043d96  cmp r11,r12
ram:00043d98  ble 0x00043d82
ram:00043d9a  mov r28,r10
ram:00043d9c  mov r10,r15
ram:00043d9e  shl 0x2,r15
ram:00043da0  mov r15,r16
ram:00043da2  addi -0x4,r16,r14
ram:00043da6  mov r14,r13
ram:00043da8  add r29,r13
ram:00043daa  ld.h 0x0[r13],r12
ram:00043dae  mov r9,r11
ram:00043db0  cmp r11,r12
ram:00043db2  be 0x00043e5a
ram:00043db4  mov r9,r12
ram:00043db6  mov r28,r11
ram:00043db8  shl 0x2,r11
ram:00043dba  addi -0x4,r11,r11
ram:00043dbe  add r29,r11
ram:00043dc0  ld.h 0x0[r11],r13
ram:00043dc4  mov r12,r11
ram:00043dc6  sub r13,r11
ram:00043dc8  mov r11,r6
ram:00043dca  jarl 0x000bf894,lp
ram:00043dce  mov r10,r24
ram:00043dd0  mov r28,r11
ram:00043dd2  shl 0x2,r11
ram:00043dd4  add r29,r11
ram:00043dd6  ld.h 0x2[r11],r12
ram:00043dda  mov r28,r11
ram:00043ddc  shl 0x2,r11
ram:00043dde  addi -0x4,r11,r11
ram:00043de2  add r29,r11
ram:00043de4  ld.h 0x2[r11],r13
ram:00043de8  mov r12,r11
ram:00043dea  sub r13,r11
ram:00043dec  mov r11,r6
ram:00043dee  jarl 0x000bf894,lp
ram:00043df2  mov r10,r23
ram:00043df4  mov r28,r11
ram:00043df6  shl 0x2,r11
ram:00043df8  add r29,r11
ram:00043dfa  ld.h 0x0[r11],r12
ram:00043dfe  mov r28,r11
ram:00043e00  shl 0x2,r11
ram:00043e02  addi -0x4,r11,r11
ram:00043e06  add r29,r11
ram:00043e08  ld.h 0x0[r11],r13
ram:00043e0c  mov r12,r11
ram:00043e0e  sub r13,r11
ram:00043e10  mov r11,r6
ram:00043e12  jarl 0x000bf894,lp
ram:00043e16  mov r10,r27
ram:00043e18  mov r27,r7
ram:00043e1a  mov r23,r6
ram:00043e1c  jarl 0x000c0304,lp
ram:00043e20  mov r10,r27
ram:00043e22  mov r27,r7
ram:00043e24  mov r24,r6
ram:00043e26  jarl 0x000c045e,lp
ram:00043e2a  mov r10,r27
ram:00043e2c  mov 0x0,r11
ram:00043e2e  mov r11,r7
ram:00043e30  mov r27,r6
ram:00043e32  jarl 0x000c0750,lp
ram:00043e36  mov r10,r11
ram:00043e38  cmp r0,r11
ram:00043e3a  bge 0x00043e4c
ram:00043e3c  movhi 0x3f00,r0,r11
ram:00043e40  mov r11,r7
ram:00043e42  mov r27,r6
ram:00043e44  jarl 0x000c0544,lp
ram:00043e48  mov r10,r27
ram:00043e4a  br 0x00043e5a
ram:00043e4c  LAB_ram_00043e4c: movhi 0x3f00,r0,r11
ram:00043e50  mov r11,r7
ram:00043e52  mov r27,r6
ram:00043e54  jarl 0x000c0548,lp
ram:00043e58  mov r10,r27
ram:00043e5a  LAB_ram_00043e5a: mov r28,r10
ram:00043e5c  shl 0x2,r10
ram:00043e5e  addi -0x4,r10,r10
ram:00043e62  add r29,r10
ram:00043e64  ld.h 0x2[r10],r29
ram:00043e68  mov r27,r6
ram:00043e6a  jarl 0x000bfaa8,lp
ram:00043e6e  mov r10,r11
ram:00043e70  sxh r11
ram:00043e72  add r29,r11
ram:00043e74  sxh r11
ram:00043e76  st.h r11,0x0[r26]
ram:00043e7a  LAB_ram_00043e7a: mov r25,r11
ram:00043e7c  mov r11,r10
ram:00043e7e  ld.w 0x1c[sp],lp
ram:00043e82  ld.w 0x0[sp],r29
ram:00043e86  ld.w 0x4[sp],r28
ram:00043e8a  ld.w 0x8[sp],r27
ram:00043e8e  ld.w 0xc[sp],r26
ram:00043e92  ld.w 0x10[sp],r25
ram:00043e96  ld.w 0x14[sp],r24
ram:00043e9a  ld.w 0x18[sp],r23
ram:00043e9e  addi 0x20,sp,sp
ram:00043ea2  jmp [lp]
*/
