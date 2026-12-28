// FUN_ram_00042f2c @ ram:00042f2c  (366 bytes)

void FUN_ram_00042f2c(int param_1,char *param_2,byte *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    uVar3 = FUN_ram_000be9d0(DAT_ram_010089c5);
    uVar3 = FUN_ram_000bf59e(0x42c80000,uVar3);
    uVar3 = FUN_ram_000bf444(uVar3,0x437f0000);
  }
  else if (param_1 == 1) {
    uVar3 = FUN_ram_000be9d0(DAT_ram_010089c3);
    uVar3 = FUN_ram_000bf59e(0x42c80000,uVar3);
    uVar3 = FUN_ram_000bf444(uVar3,0x437f0000);
  }
  else if (param_1 == 2) {
    uVar3 = FUN_ram_000be9d0(DAT_ram_010089c4);
    uVar3 = FUN_ram_000bf59e(0x42c80000,uVar3);
    uVar3 = FUN_ram_000bf444(uVar3,0x437f0000);
  }
  else {
    uVar3 = 0;
  }
  uVar4 = FUN_ram_000bf688(uVar3,0x3ba3d70a);
  cVar1 = FUN_ram_000bebee(uVar4);
  *param_2 = cVar1;
  uVar2 = FUN_ram_000bebee(uVar3);
  uVar4 = FUN_ram_000be9d0(uVar2);
  uVar3 = FUN_ram_000bf684(uVar3,uVar4);
  uVar3 = FUN_ram_000bf59e(uVar3,0x42c80000);
  uVar6 = FUN_ram_000be8c8(uVar3);
  uVar6 = FUN_ram_000bf0b8((int)((ulonglong)uVar6 >> 0x20),(int)uVar6,0,0x3fe00000);
  uVar5 = FUN_ram_000beb38((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  *param_3 = (byte)((uVar5 & 0xff) % 100);
  *param_3 = (byte)((*param_3 + 5) / 10);
  if (9 < *param_3) {
    *param_3 = 0;
    *param_2 = *param_2 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:00042f2c  add -0x10,sp
ram:00042f2e  st.w lp,0xc[sp]
ram:00042f32  st.w r27,0x8[sp]
ram:00042f36  st.w r28,0x4[sp]
ram:00042f3a  st.w r29,0x0[sp]
ram:00042f3e  mov r7,r27
ram:00042f40  mov r8,r28
ram:00042f42  mov r6,r10
ram:00042f44  cmp 0x1,r10
ram:00042f46  bc 0x00042f7c
ram:00042f48  be 0x00042faa
ram:00042f4a  cmp 0x2,r10
ram:00042f4c  bne 0x00042fd8
ram:00042f4e  movhi 0x101,r0,r11
ram:00042f52  ld.bu -0x763c[r11],r11
ram:00042f56  mov r11,r6
ram:00042f58  jarl 0x000be9d0,lp
ram:00042f5c  mov r10,r11
ram:00042f5e  movhi 0x42c8,r0,r12
ram:00042f62  mov r11,r7
ram:00042f64  mov r12,r6
ram:00042f66  jarl 0x000bf59e,lp
ram:00042f6a  mov r10,r11
ram:00042f6c  movhi 0x437f,r0,r29
ram:00042f70  mov r29,r7
ram:00042f72  mov r11,r6
ram:00042f74  jarl 0x000bf444,lp
ram:00042f78  mov r10,r29
ram:00042f7a  br 0x00042fda
ram:00042f7c  LAB_ram_00042f7c: movhi 0x101,r0,r11
ram:00042f80  ld.bu -0x763b[r11],r11
ram:00042f84  mov r11,r6
ram:00042f86  jarl 0x000be9d0,lp
ram:00042f8a  mov r10,r11
ram:00042f8c  movhi 0x42c8,r0,r12
ram:00042f90  mov r11,r7
ram:00042f92  mov r12,r6
ram:00042f94  jarl 0x000bf59e,lp
ram:00042f98  mov r10,r11
ram:00042f9a  movhi 0x437f,r0,r29
ram:00042f9e  mov r29,r7
ram:00042fa0  mov r11,r6
ram:00042fa2  jarl 0x000bf444,lp
ram:00042fa6  mov r10,r29
ram:00042fa8  br 0x00042fda
ram:00042faa  LAB_ram_00042faa: movhi 0x101,r0,r11
ram:00042fae  ld.bu -0x763d[r11],r11
ram:00042fb2  mov r11,r6
ram:00042fb4  jarl 0x000be9d0,lp
ram:00042fb8  mov r10,r11
ram:00042fba  movhi 0x42c8,r0,r12
ram:00042fbe  mov r11,r7
ram:00042fc0  mov r12,r6
ram:00042fc2  jarl 0x000bf59e,lp
ram:00042fc6  mov r10,r11
ram:00042fc8  movhi 0x437f,r0,r29
ram:00042fcc  mov r29,r7
ram:00042fce  mov r11,r6
ram:00042fd0  jarl 0x000bf444,lp
ram:00042fd4  mov r10,r29
ram:00042fd6  br 0x00042fda
ram:00042fd8  LAB_ram_00042fd8: mov 0x0,r29
ram:00042fda  LAB_ram_00042fda: mov 0x3ba3d70a,r12
ram:00042fe0  mov r12,r7
ram:00042fe2  mov r29,r6
ram:00042fe4  jarl 0x000bf688,lp
ram:00042fe8  mov r10,r12
ram:00042fea  mov r12,r6
ram:00042fec  jarl 0x000bebee,lp
ram:00042ff0  mov r10,r12
ram:00042ff2  zxb r12
ram:00042ff4  st.b r12,0x0[r27]
ram:00042ff8  mov r29,r6
ram:00042ffa  jarl 0x000bebee,lp
ram:00042ffe  mov r10,r12
ram:00043000  zxb r12
ram:00043002  mov r12,r6
ram:00043004  jarl 0x000be9d0,lp
ram:00043008  mov r10,r12
ram:0004300a  mov r12,r7
ram:0004300c  mov r29,r6
ram:0004300e  jarl 0x000bf684,lp
ram:00043012  mov r10,r12
ram:00043014  movhi 0x42c8,r0,r13
ram:00043018  mov r13,r7
ram:0004301a  mov r12,r6
ram:0004301c  jarl 0x000bf59e,lp
ram:00043020  mov r10,r12
ram:00043022  mov r12,r6
ram:00043024  jarl 0x000be8c8,lp
ram:00043028  mov r10,r14
ram:0004302a  mov r11,r15
ram:0004302c  movhi 0x3fe0,r0,r13
ram:00043030  mov 0x0,r12
ram:00043032  mov r12,r8
ram:00043034  mov r13,r9
ram:00043036  mov r14,r6
ram:00043038  mov r15,r7
ram:0004303a  jarl 0x000bf0b8,lp
ram:0004303e  mov r10,r6
ram:00043040  mov r11,r7
ram:00043042  jarl 0x000beb38,lp
ram:00043046  zxb r10
ram:00043048  movea 0x64,r0,r11
ram:0004304c  divh r11,r10,r10
ram:00043050  zxb r10
ram:00043052  st.b r10,0x0[r28]
ram:00043056  ld.bu 0x0[r28],r16
ram:0004305a  addi 0x5,r16,r15
ram:0004305e  mov 0xa,r13
ram:00043060  mov r15,r12
ram:00043062  divh r13,r12
ram:00043064  mov r12,r14
ram:00043066  mov r14,r11
ram:00043068  zxb r11
ram:0004306a  st.b r11,0x0[r28]
ram:0004306e  ld.bu 0x0[r28],r10
ram:00043072  cmp 0xa,r10
ram:00043074  bc 0x00043084
ram:00043076  st.b r0,0x0[r28]
ram:0004307a  ld.bu 0x0[r27],r16
ram:0004307e  add 0x1,r16
ram:00043080  st.b r16,0x0[r27]
ram:00043084  LAB_ram_00043084: ld.w 0xc[sp],lp
ram:00043088  ld.w 0x0[sp],r29
ram:0004308c  ld.w 0x4[sp],r28
ram:00043090  ld.w 0x8[sp],r27
ram:00043094  addi 0x10,sp,sp
ram:00043098  jmp [lp]
*/
