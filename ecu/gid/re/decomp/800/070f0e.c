// FUN_ram_00070f0e @ ram:00070f0e  (224 bytes)

short FUN_ram_00070f0e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,char param_7)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0x3ff00000;
  uVar4 = FUN_ram_000bebf4(param_3,param_4,param_5,param_6);
  while (uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20), param_7 != '\0') {
    uVar5 = FUN_ram_000beec2(uVar3,(int)uVar5,0,0x40240000);
    param_7 = param_7 + -1;
  }
  uVar5 = FUN_ram_000beec2((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,uVar3,(int)uVar5);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  sVar1 = FUN_ram_000beb38(uVar3,(int)uVar5);
  uVar4 = FUN_ram_000be948(sVar1);
  uVar5 = FUN_ram_000bf0b4(uVar3,(int)uVar5,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  iVar2 = FUN_ram_000bf800(0,0x3fe00000,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  if (iVar2 < 1) {
    sVar1 = sVar1 + 1;
  }
  return sVar1;
}


/* ---- disassembly ----
ram:00070f0e  addi -0x18,sp,sp
ram:00070f12  st.w lp,0x14[sp]
ram:00070f16  st.w r25,0x10[sp]
ram:00070f1a  st.w r26,0xc[sp]
ram:00070f1e  st.w r27,0x8[sp]
ram:00070f22  st.w r28,0x4[sp]
ram:00070f26  st.w r29,0x0[sp]
ram:00070f2a  mov r8,r14
ram:00070f2c  mov r9,r15
ram:00070f2e  ld.w 0x1c[sp],r13
ram:00070f32  ld.w 0x18[sp],r12
ram:00070f36  ld.bu 0x20[sp],r25
ram:00070f3a  movhi 0x3ff0,r0,r27
ram:00070f3e  mov 0x0,r26
ram:00070f40  mov r12,r28
ram:00070f42  mov r13,r29
ram:00070f44  mov r28,r8
ram:00070f46  mov r29,r9
ram:00070f48  mov r14,r6
ram:00070f4a  mov r15,r7
ram:00070f4c  jarl 0x000bebf4,lp
ram:00070f50  mov r10,r28
ram:00070f52  mov r11,r29
ram:00070f54  br 0x00070f6c
ram:00070f56  LAB_ram_00070f56: movhi 0x4024,r0,r13
ram:00070f5a  mov 0x0,r12
ram:00070f5c  mov r12,r8
ram:00070f5e  mov r13,r9
ram:00070f60  mov r26,r6
ram:00070f62  mov r27,r7
ram:00070f64  jarl 0x000beec2,lp
ram:00070f68  mov r10,r26
ram:00070f6a  mov r11,r27
ram:00070f6c  LAB_ram_00070f6c: mov r25,r10
ram:00070f6e  add -0x1,r25
ram:00070f70  zxb r25
ram:00070f72  mov r10,r16
ram:00070f74  cmp r0,r16
ram:00070f76  bne 0x00070f56
ram:00070f78  mov r26,r8
ram:00070f7a  mov r27,r9
ram:00070f7c  mov r28,r6
ram:00070f7e  mov r29,r7
ram:00070f80  jarl 0x000beec2,lp
ram:00070f84  mov r10,r28
ram:00070f86  mov r11,r29
ram:00070f88  mov r28,r6
ram:00070f8a  mov r29,r7
ram:00070f8c  jarl 0x000beb38,lp
ram:00070f90  mov r10,r12
ram:00070f92  zxh r12
ram:00070f94  mov r12,r27
ram:00070f96  mov r27,r6
ram:00070f98  jarl 0x000be948,lp
ram:00070f9c  mov r10,r12
ram:00070f9e  mov r11,r13
ram:00070fa0  mov r12,r8
ram:00070fa2  mov r13,r9
ram:00070fa4  mov r28,r6
ram:00070fa6  mov r29,r7
ram:00070fa8  jarl 0x000bf0b4,lp
ram:00070fac  mov r10,r12
ram:00070fae  mov r11,r13
ram:00070fb0  movhi 0x3fe0,r0,r11
ram:00070fb4  mov 0x0,r10
ram:00070fb6  mov r12,r8
ram:00070fb8  mov r13,r9
ram:00070fba  mov r10,r6
ram:00070fbc  mov r11,r7
ram:00070fbe  jarl 0x000bf800,lp
ram:00070fc2  mov r10,r11
ram:00070fc4  cmp r0,r11
ram:00070fc6  bgt 0x00070fcc
ram:00070fc8  add 0x1,r27
ram:00070fca  zxh r27
ram:00070fcc  LAB_ram_00070fcc: mov r27,r11
ram:00070fce  mov r11,r10
ram:00070fd0  ld.w 0x14[sp],lp
ram:00070fd4  ld.w 0x0[sp],r29
ram:00070fd8  ld.w 0x4[sp],r28
ram:00070fdc  ld.w 0x8[sp],r27
ram:00070fe0  ld.w 0xc[sp],r26
ram:00070fe4  ld.w 0x10[sp],r25
ram:00070fe8  addi 0x18,sp,sp
ram:00070fec  jmp [lp]
*/
