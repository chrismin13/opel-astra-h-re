// FUN_ram_00078e84 @ ram:00078e84  (582 bytes)

uint FUN_ram_00078e84(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0xac) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_ram_00070fae(param_1);
    if (iVar1 == 0) {
      uVar3 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070fca(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = ((uVar2 & 0xffff) + 5) / 10;
      if (0x18d < uVar2) {
        uVar2 = 0x18e;
      }
    }
    else if (iVar1 == 3) {
      uVar3 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070fca(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (0x23e5d8 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x3b) {
        uVar2 = 0x3b;
      }
    }
    else if (iVar1 == 1) {
      uVar3 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070fca(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (1000000 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x19) {
        uVar2 = 0x19;
      }
    }
    else {
      uVar3 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000bf808(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070fca(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (0x2b1cb8 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x47) {
        uVar2 = 0x47;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00078e84  addi -0x1c,sp,sp
ram:00078e88  st.w lp,0x18[sp]
ram:00078e8c  st.w r26,0x14[sp]
ram:00078e90  st.w r27,0x10[sp]
ram:00078e94  st.w r29,0xc[sp]
ram:00078e98  mov r6,r29
ram:00078e9a  mov 0x0,r12
ram:00078e9c  ld.w 0xac[r29],r16
ram:00078ea0  cmp r0,r16
ram:00078ea2  bne 0x00078eaa
ram:00078ea4  mov 0x0,r11
ram:00078ea6  jr 0x000790b2
ram:00078eaa  LAB_ram_00078eaa: mov r29,r6
ram:00078eac  jarl 0x00070fae,lp
ram:00078eb0  cmp r0,r10
ram:00078eb2  bne 0x00078f1a
ram:00078eb4  ld.w 0xd4[r29],r12
ram:00078eb8  mov r12,r6
ram:00078eba  jarl 0x000bf808,lp
ram:00078ebe  mov r10,r26
ram:00078ec0  mov r11,r27
ram:00078ec2  ld.w 0xac[r29],r12
ram:00078ec6  mov r12,r6
ram:00078ec8  jarl 0x000bf808,lp
ram:00078ecc  mov r29,r6
ram:00078ece  mov r26,r8
ram:00078ed0  mov r27,r9
ram:00078ed2  st.w r10,0x0[sp]
ram:00078ed6  st.w r11,0x4[sp]
ram:00078eda  mov 0x3,r15
ram:00078edc  st.w r15,0x8[sp]
ram:00078ee0  jarl 0x00070fca,lp
ram:00078ee4  mov r10,r11
ram:00078ee6  zxh r11
ram:00078ee8  mov r11,r12
ram:00078eea  mov r12,r14
ram:00078eec  addi 0x5,r14,r13
ram:00078ef0  mov 0xa,r11
ram:00078ef2  mov r13,r10
ram:00078ef4  divh r11,r10
ram:00078ef6  mov r10,r12
ram:00078ef8  mov r12,r16
ram:00078efa  zxh r16
ram:00078efc  mov r16,r12
ram:00078efe  mov r12,r15
ram:00078f00  addi -0x18e,r15,r0
ram:00078f04  bnc 0x00078f0c
ram:00078f06  movea 0x18e,r0,r11
ram:00078f0a  br 0x00078f14
ram:00078f0c  LAB_ram_00078f0c: mov r12,r14
ram:00078f0e  mov r14,r13
ram:00078f10  zxh r13
ram:00078f12  mov r13,r11
ram:00078f14  LAB_ram_00078f14: mov r11,r12
ram:00078f16  jr 0x000790ae
ram:00078f1a  LAB_ram_00078f1a: cmp 0x3,r10
ram:00078f1c  bne 0x00078fa4
ram:00078f1e  ld.w 0xd4[r29],r12
ram:00078f22  mov r12,r6
ram:00078f24  jarl 0x000bf808,lp
ram:00078f28  mov r10,r26
ram:00078f2a  mov r11,r27
ram:00078f2c  ld.w 0xac[r29],r12
ram:00078f30  mov r12,r6
ram:00078f32  jarl 0x000bf808,lp
ram:00078f36  mov r29,r6
ram:00078f38  mov r26,r8
ram:00078f3a  mov r27,r9
ram:00078f3c  st.w r10,0x0[sp]
ram:00078f40  st.w r11,0x4[sp]
ram:00078f44  mov 0x3,r12
ram:00078f46  st.w r12,0x8[sp]
ram:00078f4a  jarl 0x00070fca,lp
ram:00078f4e  mov r10,r11
ram:00078f50  zxh r11
ram:00078f52  mov r11,r12
ram:00078f54  mov 0x23e5d8,r10
ram:00078f5a  mov r10,r11
ram:00078f5c  div r12,r11,r0
ram:00078f60  addi 0x5,r11,r16
ram:00078f64  mov 0xa,r14
ram:00078f66  mov r16,r13
ram:00078f68  divh r14,r13
ram:00078f6a  mov r13,r15
ram:00078f6c  mov r15,r12
ram:00078f6e  zxh r12
ram:00078f70  mov r12,r11
ram:00078f72  addi -0x3e7,r11,r0
ram:00078f76  bnc 0x00078f7e
ram:00078f78  movea 0x3e7,r0,r11
ram:00078f7c  br 0x00078f86
ram:00078f7e  LAB_ram_00078f7e: mov r12,r10
ram:00078f80  mov r10,r16
ram:00078f82  zxh r16
ram:00078f84  mov r16,r11
ram:00078f86  LAB_ram_00078f86: mov r11,r12
ram:00078f88  mov r12,r15
ram:00078f8a  addi -0x3b,r15,r0
ram:00078f8e  bc 0x00078f96
ram:00078f90  movea 0x3b,r0,r11
ram:00078f94  br 0x00078f9e
ram:00078f96  LAB_ram_00078f96: mov r12,r14
ram:00078f98  mov r14,r13
ram:00078f9a  zxh r13
ram:00078f9c  mov r13,r11
ram:00078f9e  LAB_ram_00078f9e: mov r11,r12
ram:00078fa0  jr 0x000790ae
ram:00078fa4  LAB_ram_00078fa4: cmp 0x1,r10
ram:00078fa6  bne 0x0007902c
ram:00078fa8  ld.w 0xd4[r29],r12
ram:00078fac  mov r12,r6
ram:00078fae  jarl 0x000bf808,lp
ram:00078fb2  mov r10,r26
ram:00078fb4  mov r11,r27
ram:00078fb6  ld.w 0xac[r29],r12
ram:00078fba  mov r12,r6
ram:00078fbc  jarl 0x000bf808,lp
ram:00078fc0  mov r29,r6
ram:00078fc2  mov r26,r8
ram:00078fc4  mov r27,r9
ram:00078fc6  st.w r10,0x0[sp]
ram:00078fca  st.w r11,0x4[sp]
ram:00078fce  mov 0x3,r12
ram:00078fd0  st.w r12,0x8[sp]
ram:00078fd4  jarl 0x00070fca,lp
ram:00078fd8  mov r10,r11
ram:00078fda  zxh r11
ram:00078fdc  mov r11,r12
ram:00078fde  mov 0xf4240,r10
ram:00078fe4  mov r10,r11
ram:00078fe6  div r12,r11,r0
ram:00078fea  addi 0x5,r11,r16
ram:00078fee  mov 0xa,r14
ram:00078ff0  mov r16,r13
ram:00078ff2  divh r14,r13
ram:00078ff4  mov r13,r15
ram:00078ff6  mov r15,r12
ram:00078ff8  zxh r12
ram:00078ffa  mov r12,r11
ram:00078ffc  addi -0x3e7,r11,r0
ram:00079000  bnc 0x00079008
ram:00079002  movea 0x3e7,r0,r11
ram:00079006  br 0x00079010
ram:00079008  LAB_ram_00079008: mov r12,r10
ram:0007900a  mov r10,r16
ram:0007900c  zxh r16
ram:0007900e  mov r16,r11
ram:00079010  LAB_ram_00079010: mov r11,r12
ram:00079012  mov r12,r15
ram:00079014  addi -0x19,r15,r0
ram:00079018  bc 0x00079020
ram:0007901a  movea 0x19,r0,r11
ram:0007901e  br 0x00079028
ram:00079020  LAB_ram_00079020: mov r12,r14
ram:00079022  mov r14,r13
ram:00079024  zxh r13
ram:00079026  mov r13,r11
ram:00079028  LAB_ram_00079028: mov r11,r12
ram:0007902a  br 0x000790ae
ram:0007902c  LAB_ram_0007902c: ld.w 0xd4[r29],r12
ram:00079030  mov r12,r6
ram:00079032  jarl 0x000bf808,lp
ram:00079036  mov r10,r26
ram:00079038  mov r11,r27
ram:0007903a  ld.w 0xac[r29],r12
ram:0007903e  mov r12,r6
ram:00079040  jarl 0x000bf808,lp
ram:00079044  mov r29,r6
ram:00079046  mov r26,r8
ram:00079048  mov r27,r9
ram:0007904a  st.w r10,0x0[sp]
ram:0007904e  st.w r11,0x4[sp]
ram:00079052  mov 0x3,r12
ram:00079054  st.w r12,0x8[sp]
ram:00079058  jarl 0x00070fca,lp
ram:0007905c  mov r10,r11
ram:0007905e  zxh r11
ram:00079060  mov r11,r12
ram:00079062  mov 0x2b1cb8,r10
ram:00079068  mov r10,r11
ram:0007906a  div r12,r11,r0
ram:0007906e  addi 0x5,r11,r16
ram:00079072  mov 0xa,r14
ram:00079074  mov r16,r13
ram:00079076  divh r14,r13
ram:00079078  mov r13,r15
ram:0007907a  mov r15,r12
ram:0007907c  zxh r12
ram:0007907e  mov r12,r11
ram:00079080  addi -0x3e7,r11,r0
ram:00079084  bnc 0x0007908c
ram:00079086  movea 0x3e7,r0,r11
ram:0007908a  br 0x00079094
ram:0007908c  LAB_ram_0007908c: mov r12,r10
ram:0007908e  mov r10,r16
ram:00079090  zxh r16
ram:00079092  mov r16,r11
ram:00079094  LAB_ram_00079094: mov r11,r12
ram:00079096  mov r12,r15
ram:00079098  addi -0x47,r15,r0
ram:0007909c  bc 0x000790a4
ram:0007909e  movea 0x47,r0,r11
ram:000790a2  br 0x000790ac
ram:000790a4  LAB_ram_000790a4: mov r12,r14
ram:000790a6  mov r14,r13
ram:000790a8  zxh r13
ram:000790aa  mov r13,r11
ram:000790ac  LAB_ram_000790ac: mov r11,r12
ram:000790ae  LAB_ram_000790ae: mov r12,r11
ram:000790b0  zxh r11
ram:000790b2  LAB_ram_000790b2: mov r11,r10
ram:000790b4  ld.w 0x18[sp],lp
ram:000790b8  ld.w 0xc[sp],r29
ram:000790bc  ld.w 0x10[sp],r27
ram:000790c0  ld.w 0x14[sp],r26
ram:000790c4  addi 0x1c,sp,sp
ram:000790c8  jmp [lp]
*/
