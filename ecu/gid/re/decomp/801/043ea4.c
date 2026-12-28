// FUN_ram_00043ea4 @ ram:00043ea4  (444 bytes)

undefined4
FUN_ram_00043ea4(undefined4 param_1,short *param_2,uint param_3,short param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  param_3 = param_3 & 0xff;
  iVar1 = (int)param_4;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 1;
  if (iVar1 < *param_2) {
    uVar5 = FUN_ram_000bf894((int)param_2[1]);
    *param_5 = uVar5;
    uVar4 = 0;
  }
  else if (param_2[param_3 * 2 + -2] == iVar1) {
    uVar5 = FUN_ram_000bf894((int)param_2[param_3 * 2 + -1]);
    *param_5 = uVar5;
  }
  else if (param_2[param_3 * 2 + -2] < iVar1) {
    uVar5 = FUN_ram_000bf894((int)param_2[param_3 * 2 + -1]);
    *param_5 = uVar5;
    uVar4 = 2;
  }
  else {
    while (param_2[uVar6 * 2] <= iVar1) {
      uVar6 = uVar6 + 1 & 0xff;
    }
    if (param_2[uVar6 * 2 + -2] != iVar1) {
      uVar5 = FUN_ram_000bf894(iVar1 - param_2[uVar6 * 2 + -2]);
      uVar2 = FUN_ram_000bf894((int)param_2[uVar6 * 2 + 1] - (int)param_2[uVar6 * 2 + -1]);
      uVar3 = FUN_ram_000bf894((int)param_2[uVar6 * 2] - (int)param_2[uVar6 * 2 + -2]);
      uVar2 = FUN_ram_000c0304(uVar2,uVar3);
      uVar5 = FUN_ram_000c045e(uVar5,uVar2);
    }
    uVar2 = FUN_ram_000bf894((int)param_2[uVar6 * 2 + -1]);
    uVar5 = FUN_ram_000c0548(uVar2,uVar5);
    *param_5 = uVar5;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00043ea4  addi -0x20,sp,sp
ram:00043ea8  st.w lp,0x1c[sp]
ram:00043eac  st.w r23,0x18[sp]
ram:00043eb0  st.w r24,0x14[sp]
ram:00043eb4  st.w r25,0x10[sp]
ram:00043eb8  st.w r26,0xc[sp]
ram:00043ebc  st.w r27,0x8[sp]
ram:00043ec0  st.w r28,0x4[sp]
ram:00043ec4  st.w r29,0x0[sp]
ram:00043ec8  mov r7,r29
ram:00043eca  zxb r8
ram:00043ecc  sxh r9
ram:00043ece  ld.w 0x20[sp],r26
ram:00043ed2  mov 0x0,r28
ram:00043ed4  mov 0x0,r27
ram:00043ed6  mov 0x1,r25
ram:00043ed8  ld.h 0x0[r29],r17
ram:00043edc  mov r9,r16
ram:00043ede  cmp r16,r17
ram:00043ee0  ble 0x00043ef8
ram:00043ee2  ld.h 0x2[r29],r11
ram:00043ee6  mov r11,r6
ram:00043ee8  jarl 0x000bf894,lp
ram:00043eec  mov r10,r11
ram:00043eee  st.w r11,0x0[r26]
ram:00043ef2  mov 0x0,r25
ram:00043ef4  jr 0x00044036
ram:00043ef8  LAB_ram_00043ef8: mov r8,r15
ram:00043efa  mov r15,r13
ram:00043efc  shl 0x2,r13
ram:00043efe  mov r13,r14
ram:00043f00  addi -0x4,r14,r12
ram:00043f04  mov r12,r11
ram:00043f06  add r29,r11
ram:00043f08  ld.h 0x0[r11],r10
ram:00043f0c  mov r9,r17
ram:00043f0e  cmp r17,r10
ram:00043f10  bne 0x00043f30
ram:00043f12  mov r8,r11
ram:00043f14  shl 0x2,r11
ram:00043f16  addi -0x4,r11,r11
ram:00043f1a  add r29,r11
ram:00043f1c  ld.h 0x2[r11],r11
ram:00043f20  mov r11,r6
ram:00043f22  jarl 0x000bf894,lp
ram:00043f26  mov r10,r11
ram:00043f28  st.w r11,0x0[r26]
ram:00043f2c  jr 0x00044036
ram:00043f30  LAB_ram_00043f30: mov r8,r16
ram:00043f32  mov r16,r14
ram:00043f34  shl 0x2,r14
ram:00043f36  mov r14,r15
ram:00043f38  addi -0x4,r15,r13
ram:00043f3c  mov r13,r12
ram:00043f3e  add r29,r12
ram:00043f40  ld.h 0x0[r12],r11
ram:00043f44  mov r9,r10
ram:00043f46  cmp r10,r11
ram:00043f48  bge 0x00043f6c
ram:00043f4a  mov r8,r11
ram:00043f4c  shl 0x2,r11
ram:00043f4e  addi -0x4,r11,r11
ram:00043f52  add r29,r11
ram:00043f54  ld.h 0x2[r11],r11
ram:00043f58  mov r11,r6
ram:00043f5a  jarl 0x000bf894,lp
ram:00043f5e  mov r10,r11
ram:00043f60  st.w r11,0x0[r26]
ram:00043f64  mov 0x2,r25
ram:00043f66  br 0x00044036
ram:00043f68  LAB_ram_00043f68: add 0x1,r28
ram:00043f6a  zxb r28
ram:00043f6c  LAB_ram_00043f6c: mov r28,r16
ram:00043f6e  shl 0x2,r16
ram:00043f70  mov r16,r17
ram:00043f72  mov r17,r15
ram:00043f74  add r29,r15
ram:00043f76  ld.h 0x0[r15],r14
ram:00043f7a  mov r9,r13
ram:00043f7c  cmp r13,r14
ram:00043f7e  ble 0x00043f68
ram:00043f80  mov r28,r12
ram:00043f82  mov r12,r10
ram:00043f84  shl 0x2,r10
ram:00043f86  mov r10,r11
ram:00043f88  addi -0x4,r11,r17
ram:00043f8c  mov r17,r16
ram:00043f8e  add r29,r16
ram:00043f90  ld.h 0x0[r16],r15
ram:00043f94  mov r9,r14
ram:00043f96  cmp r14,r15
ram:00043f98  be 0x00044012
ram:00043f9a  mov r9,r12
ram:00043f9c  mov r28,r11
ram:00043f9e  shl 0x2,r11
ram:00043fa0  addi -0x4,r11,r11
ram:00043fa4  add r29,r11
ram:00043fa6  ld.h 0x0[r11],r13
ram:00043faa  mov r12,r11
ram:00043fac  sub r13,r11
ram:00043fae  mov r11,r6
ram:00043fb0  jarl 0x000bf894,lp
ram:00043fb4  mov r10,r24
ram:00043fb6  mov r28,r11
ram:00043fb8  shl 0x2,r11
ram:00043fba  add r29,r11
ram:00043fbc  ld.h 0x2[r11],r12
ram:00043fc0  mov r28,r11
ram:00043fc2  shl 0x2,r11
ram:00043fc4  addi -0x4,r11,r11
ram:00043fc8  add r29,r11
ram:00043fca  ld.h 0x2[r11],r13
ram:00043fce  mov r12,r11
ram:00043fd0  sub r13,r11
ram:00043fd2  mov r11,r6
ram:00043fd4  jarl 0x000bf894,lp
ram:00043fd8  mov r10,r23
ram:00043fda  mov r28,r11
ram:00043fdc  shl 0x2,r11
ram:00043fde  add r29,r11
ram:00043fe0  ld.h 0x0[r11],r12
ram:00043fe4  mov r28,r11
ram:00043fe6  shl 0x2,r11
ram:00043fe8  addi -0x4,r11,r11
ram:00043fec  add r29,r11
ram:00043fee  ld.h 0x0[r11],r13
ram:00043ff2  mov r12,r11
ram:00043ff4  sub r13,r11
ram:00043ff6  mov r11,r6
ram:00043ff8  jarl 0x000bf894,lp
ram:00043ffc  mov r10,r27
ram:00043ffe  mov r27,r7
ram:00044000  mov r23,r6
ram:00044002  jarl 0x000c0304,lp
ram:00044006  mov r10,r27
ram:00044008  mov r27,r7
ram:0004400a  mov r24,r6
ram:0004400c  jarl 0x000c045e,lp
ram:00044010  mov r10,r27
ram:00044012  LAB_ram_00044012: mov r28,r11
ram:00044014  shl 0x2,r11
ram:00044016  addi -0x4,r11,r11
ram:0004401a  add r29,r11
ram:0004401c  ld.h 0x2[r11],r11
ram:00044020  mov r11,r6
ram:00044022  jarl 0x000bf894,lp
ram:00044026  mov r10,r11
ram:00044028  mov r27,r7
ram:0004402a  mov r11,r6
ram:0004402c  jarl 0x000c0548,lp
ram:00044030  mov r10,r11
ram:00044032  st.w r11,0x0[r26]
ram:00044036  LAB_ram_00044036: mov r25,r11
ram:00044038  mov r11,r10
ram:0004403a  ld.w 0x1c[sp],lp
ram:0004403e  ld.w 0x0[sp],r29
ram:00044042  ld.w 0x4[sp],r28
ram:00044046  ld.w 0x8[sp],r27
ram:0004404a  ld.w 0xc[sp],r26
ram:0004404e  ld.w 0x10[sp],r25
ram:00044052  ld.w 0x14[sp],r24
ram:00044056  ld.w 0x18[sp],r23
ram:0004405a  addi 0x20,sp,sp
ram:0004405e  jmp [lp]
*/
