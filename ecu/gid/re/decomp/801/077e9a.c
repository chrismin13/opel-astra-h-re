// FUN_ram_00077e9a @ ram:00077e9a  (486 bytes)

int FUN_ram_00077e9a(int param_1,short param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar4 = (int)param_2;
  uVar5 = 0;
  uVar3 = 1;
  uVar6 = 0;
  uVar1 = *(uint *)(param_1 + 0x6c);
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      uVar5 = FUN_ram_00077e02(param_1,DAT_ram_000d5aec);
    }
    else if (uVar1 == 1) {
      uVar5 = FUN_ram_00077e02(param_1,DAT_ram_000d5aed);
    }
    else {
      uVar5 = FUN_ram_00077e02(param_1,DAT_ram_000d5aee);
    }
  }
  else if (uVar1 < 4) {
    uVar5 = 8;
  }
  else if (uVar1 == 4) {
    uVar6 = *(undefined4 *)(param_1 + 0x78);
  }
  else if (uVar1 == 5) {
    uVar6 = FUN_ram_000bf894(iVar4 << 6);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
  }
  else {
    FUN_ram_000711e2(param_1,0,"Unknown OAT time constant state");
  }
  if (*(int *)(param_1 + 0x6c) < 4) {
    if (*(char *)(param_1 + 0x7e) != '\0') {
      *(undefined1 *)(param_1 + 0x7e) = 0;
      uVar3 = 900;
      FUN_ram_0002ea78(0xf,8);
      log_printf("OAT first passive calc: in %i,  tcidx: %i\n",
                 (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1d)) >> 3,*(undefined4 *)(param_1 + 0x6c)
                );
    }
    uVar6 = FUN_ram_000bf894(iVar4);
    uVar6 = FUN_ram_000c045e(uVar6,0x42800000);
    uVar2 = FUN_ram_000c0544(uVar6,*(undefined4 *)(param_1 + 0x78));
    uVar3 = FUN_ram_000bf890(uVar3);
    uVar7 = FUN_ram_000bf788(uVar3);
    uVar7 = FUN_ram_000bfd82(0,0xbff00000,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = FUN_ram_000bf890(uVar5);
    uVar8 = FUN_ram_000bf788(uVar5);
    uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,
                             (int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    uVar7 = FUN_ram_000bf39e((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = FUN_ram_000c045e(uVar2,uVar5);
    uVar6 = FUN_ram_000c0544(uVar6,uVar5);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
  }
  iVar4 = FUN_ram_000bfaa8(uVar6);
  return (int)(short)((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1a)) >> 6);
}


/* ---- disassembly ----
ram:00077e9a  addi -0x24,sp,sp
ram:00077e9e  st.w lp,0x20[sp]
ram:00077ea2  st.w r22,0x1c[sp]
ram:00077ea6  st.w r23,0x18[sp]
ram:00077eaa  st.w r24,0x14[sp]
ram:00077eae  st.w r25,0x10[sp]
ram:00077eb2  st.w r26,0xc[sp]
ram:00077eb6  st.w r27,0x8[sp]
ram:00077eba  st.w r28,0x4[sp]
ram:00077ebe  st.w r29,0x0[sp]
ram:00077ec2  mov r6,r29
ram:00077ec4  mov r7,r26
ram:00077ec6  sxh r26
ram:00077ec8  mov 0x0,r27
ram:00077eca  mov 0x1,r24
ram:00077ecc  mov 0x0,r28
ram:00077ece  ld.w 0x6c[r29],r10
ram:00077ed2  cmp 0x3,r10
ram:00077ed4  bnc 0x00077ede
ram:00077ed6  cmp 0x1,r10
ram:00077ed8  bc 0x00077eea
ram:00077eda  be 0x00077f00
ram:00077edc  br 0x00077f16
ram:00077ede  LAB_ram_00077ede: cmp 0x4,r10
ram:00077ee0  bc 0x00077f2c
ram:00077ee2  be 0x00077f30
ram:00077ee4  cmp 0x5,r10
ram:00077ee6  be 0x00077f36
ram:00077ee8  br 0x00077f48
ram:00077eea  LAB_ram_00077eea: mov r29,r6
ram:00077eec  movhi 0xd,r0,r16
ram:00077ef0  ld.bu 0x5aec[r16],r16
ram:00077ef4  mov r16,r15
ram:00077ef6  mov r15,r7
ram:00077ef8  jarl 0x00077e02,lp
ram:00077efc  mov r10,r27
ram:00077efe  br 0x00077f56
ram:00077f00  LAB_ram_00077f00: mov r29,r6
ram:00077f02  movhi 0xd,r0,r14
ram:00077f06  ld.bu 0x5aed[r14],r14
ram:00077f0a  mov r14,r13
ram:00077f0c  mov r13,r7
ram:00077f0e  jarl 0x00077e02,lp
ram:00077f12  mov r10,r27
ram:00077f14  br 0x00077f56
ram:00077f16  LAB_ram_00077f16: mov r29,r6
ram:00077f18  movhi 0xd,r0,r12
ram:00077f1c  ld.bu 0x5aee[r12],r12
ram:00077f20  mov r12,r11
ram:00077f22  mov r11,r7
ram:00077f24  jarl 0x00077e02,lp
ram:00077f28  mov r10,r27
ram:00077f2a  br 0x00077f56
ram:00077f2c  LAB_ram_00077f2c: mov 0x8,r27
ram:00077f2e  br 0x00077f56
ram:00077f30  LAB_ram_00077f30: ld.w 0x78[r29],r28
ram:00077f34  br 0x00077f56
ram:00077f36  LAB_ram_00077f36: mov r26,r11
ram:00077f38  shl 0x6,r11
ram:00077f3a  mov r11,r6
ram:00077f3c  jarl 0x000bf894,lp
ram:00077f40  mov r10,r28
ram:00077f42  st.w r28,0x78[r29]
ram:00077f46  br 0x00077f56
ram:00077f48  LAB_ram_00077f48: mov r29,r6
ram:00077f4a  mov 0x0,r7
ram:00077f4c  mov 0xd5928,r8
ram:00077f52  jarl 0x000711e2,lp
ram:00077f56  LAB_ram_00077f56: ld.w 0x6c[r29],r10
ram:00077f5a  cmp 0x4,r10
ram:00077f5c  bge 0x00078032
ram:00077f5e  ld.bu 0x7e[r29],r16
ram:00077f62  cmp r0,r16
ram:00077f64  be 0x00077f98
ram:00077f66  st.b r0,0x7e[r29]
ram:00077f6a  movea 0x384,r0,r24
ram:00077f6e  mov 0xf,r6
ram:00077f70  mov 0x8,r7
ram:00077f72  jarl 0x0002ea78,lp
ram:00077f76  mov r26,r10
ram:00077f78  mov r10,r15
ram:00077f7a  sar 0x1f,r15
ram:00077f7c  mov r15,r14
ram:00077f7e  shr 0x1d,r14
ram:00077f80  mov r10,r13
ram:00077f82  add r14,r13
ram:00077f84  mov r13,r12
ram:00077f86  sar 0x3,r12
ram:00077f88  mov r12,r7
ram:00077f8a  ld.w 0x6c[r29],r8
ram:00077f8e  mov 0xd5948,r6
ram:00077f94  jarl 0x0002eac0,lp
ram:00077f98  LAB_ram_00077f98: mov r26,r6
ram:00077f9a  jarl 0x000bf894,lp
ram:00077f9e  mov r10,r12
ram:00077fa0  movhi 0x4280,r0,r26
ram:00077fa4  mov r26,r7
ram:00077fa6  mov r12,r6
ram:00077fa8  jarl 0x000c045e,lp
ram:00077fac  mov r10,r26
ram:00077fae  ld.w 0x78[r29],r25
ram:00077fb2  mov r25,r7
ram:00077fb4  mov r26,r6
ram:00077fb6  jarl 0x000c0544,lp
ram:00077fba  mov r10,r25
ram:00077fbc  mov r24,r6
ram:00077fbe  jarl 0x000bf890,lp
ram:00077fc2  mov r10,r12
ram:00077fc4  mov r12,r6
ram:00077fc6  jarl 0x000bf788,lp
ram:00077fca  mov r10,r14
ram:00077fcc  mov r11,r15
ram:00077fce  movhi -0x4010,r0,r13
ram:00077fd2  mov 0x0,r12
ram:00077fd4  mov r14,r8
ram:00077fd6  mov r15,r9
ram:00077fd8  mov r12,r6
ram:00077fda  mov r13,r7
ram:00077fdc  jarl 0x000bfd82,lp
ram:00077fe0  mov r10,r22
ram:00077fe2  mov r11,r23
ram:00077fe4  mov r27,r6
ram:00077fe6  jarl 0x000bf890,lp
ram:00077fea  mov r10,r12
ram:00077fec  mov r12,r6
ram:00077fee  jarl 0x000bf788,lp
ram:00077ff2  mov r10,r12
ram:00077ff4  mov r11,r13
ram:00077ff6  mov r12,r8
ram:00077ff8  mov r13,r9
ram:00077ffa  mov r22,r6
ram:00077ffc  mov r23,r7
ram:00077ffe  jarl 0x000bfab4,lp
ram:00078002  mov r10,r12
ram:00078004  mov r11,r13
ram:00078006  mov r12,r6
ram:00078008  mov r13,r7
ram:0007800a  jarl 0x000bf39e,lp
ram:0007800e  mov r10,r6
ram:00078010  mov r11,r7
ram:00078012  jarl 0x000bf6b4,lp
ram:00078016  mov r10,r11
ram:00078018  mov r11,r28
ram:0007801a  mov r28,r7
ram:0007801c  mov r25,r6
ram:0007801e  jarl 0x000c045e,lp
ram:00078022  mov r10,r28
ram:00078024  mov r28,r7
ram:00078026  mov r26,r6
ram:00078028  jarl 0x000c0544,lp
ram:0007802c  mov r10,r28
ram:0007802e  st.w r28,0x78[r29]
ram:00078032  LAB_ram_00078032: mov r28,r6
ram:00078034  jarl 0x000bfaa8,lp
ram:00078038  mov r10,r12
ram:0007803a  mov r12,r11
ram:0007803c  sar 0x1f,r11
ram:0007803e  mov r11,r10
ram:00078040  shr 0x1a,r10
ram:00078042  mov r12,r16
ram:00078044  add r10,r16
ram:00078046  mov r16,r15
ram:00078048  sar 0x6,r15
ram:0007804a  mov r15,r14
ram:0007804c  sxh r14
ram:0007804e  mov r14,r13
ram:00078050  mov r13,r11
ram:00078052  sxh r11
ram:00078054  mov r11,r10
ram:00078056  ld.w 0x20[sp],lp
ram:0007805a  ld.w 0x0[sp],r29
ram:0007805e  ld.w 0x4[sp],r28
ram:00078062  ld.w 0x8[sp],r27
ram:00078066  ld.w 0xc[sp],r26
ram:0007806a  ld.w 0x10[sp],r25
ram:0007806e  ld.w 0x14[sp],r24
ram:00078072  ld.w 0x18[sp],r23
ram:00078076  ld.w 0x1c[sp],r22
ram:0007807a  addi 0x24,sp,sp
ram:0007807e  jmp [lp]
*/
