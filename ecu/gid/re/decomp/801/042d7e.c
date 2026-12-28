// FUN_ram_00042d7e @ ram:00042d7e  (366 bytes)

void FUN_ram_00042d7e(int param_1,char *param_2,byte *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    uVar3 = FUN_ram_000bf890(DAT_ram_010089c9);
    uVar3 = FUN_ram_000c045e(0x42c80000,uVar3);
    uVar3 = FUN_ram_000c0304(uVar3,0x437f0000);
  }
  else if (param_1 == 1) {
    uVar3 = FUN_ram_000bf890(DAT_ram_010089c7);
    uVar3 = FUN_ram_000c045e(0x42c80000,uVar3);
    uVar3 = FUN_ram_000c0304(uVar3,0x437f0000);
  }
  else if (param_1 == 2) {
    uVar3 = FUN_ram_000bf890(DAT_ram_010089c8);
    uVar3 = FUN_ram_000c045e(0x42c80000,uVar3);
    uVar3 = FUN_ram_000c0304(uVar3,0x437f0000);
  }
  else {
    uVar3 = 0;
  }
  uVar4 = FUN_ram_000c0548(uVar3,0x3ba3d70a);
  cVar1 = FUN_ram_000bfaae(uVar4);
  *param_2 = cVar1;
  uVar2 = FUN_ram_000bfaae(uVar3);
  uVar4 = FUN_ram_000bf890(uVar2);
  uVar3 = FUN_ram_000c0544(uVar3,uVar4);
  uVar3 = FUN_ram_000c045e(uVar3,0x42c80000);
  uVar6 = FUN_ram_000bf788(uVar3);
  uVar6 = FUN_ram_000bff78((int)((ulonglong)uVar6 >> 0x20),(int)uVar6,0,0x3fe00000);
  uVar5 = FUN_ram_000bf9f8((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  *param_3 = (byte)((uVar5 & 0xff) % 100);
  *param_3 = (byte)((*param_3 + 5) / 10);
  if (9 < *param_3) {
    *param_3 = 0;
    *param_2 = *param_2 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:00042d7e  add -0x10,sp
ram:00042d80  st.w lp,0xc[sp]
ram:00042d84  st.w r27,0x8[sp]
ram:00042d88  st.w r28,0x4[sp]
ram:00042d8c  st.w r29,0x0[sp]
ram:00042d90  mov r7,r27
ram:00042d92  mov r8,r28
ram:00042d94  mov r6,r10
ram:00042d96  cmp 0x1,r10
ram:00042d98  bc 0x00042dce
ram:00042d9a  be 0x00042dfc
ram:00042d9c  cmp 0x2,r10
ram:00042d9e  bne 0x00042e2a
ram:00042da0  movhi 0x101,r0,r11
ram:00042da4  ld.bu -0x7638[r11],r11
ram:00042da8  mov r11,r6
ram:00042daa  jarl 0x000bf890,lp
ram:00042dae  mov r10,r11
ram:00042db0  movhi 0x42c8,r0,r12
ram:00042db4  mov r11,r7
ram:00042db6  mov r12,r6
ram:00042db8  jarl 0x000c045e,lp
ram:00042dbc  mov r10,r11
ram:00042dbe  movhi 0x437f,r0,r29
ram:00042dc2  mov r29,r7
ram:00042dc4  mov r11,r6
ram:00042dc6  jarl 0x000c0304,lp
ram:00042dca  mov r10,r29
ram:00042dcc  br 0x00042e2c
ram:00042dce  LAB_ram_00042dce: movhi 0x101,r0,r11
ram:00042dd2  ld.bu -0x7637[r11],r11
ram:00042dd6  mov r11,r6
ram:00042dd8  jarl 0x000bf890,lp
ram:00042ddc  mov r10,r11
ram:00042dde  movhi 0x42c8,r0,r12
ram:00042de2  mov r11,r7
ram:00042de4  mov r12,r6
ram:00042de6  jarl 0x000c045e,lp
ram:00042dea  mov r10,r11
ram:00042dec  movhi 0x437f,r0,r29
ram:00042df0  mov r29,r7
ram:00042df2  mov r11,r6
ram:00042df4  jarl 0x000c0304,lp
ram:00042df8  mov r10,r29
ram:00042dfa  br 0x00042e2c
ram:00042dfc  LAB_ram_00042dfc: movhi 0x101,r0,r11
ram:00042e00  ld.bu -0x7639[r11],r11
ram:00042e04  mov r11,r6
ram:00042e06  jarl 0x000bf890,lp
ram:00042e0a  mov r10,r11
ram:00042e0c  movhi 0x42c8,r0,r12
ram:00042e10  mov r11,r7
ram:00042e12  mov r12,r6
ram:00042e14  jarl 0x000c045e,lp
ram:00042e18  mov r10,r11
ram:00042e1a  movhi 0x437f,r0,r29
ram:00042e1e  mov r29,r7
ram:00042e20  mov r11,r6
ram:00042e22  jarl 0x000c0304,lp
ram:00042e26  mov r10,r29
ram:00042e28  br 0x00042e2c
ram:00042e2a  LAB_ram_00042e2a: mov 0x0,r29
ram:00042e2c  LAB_ram_00042e2c: mov 0x3ba3d70a,r12
ram:00042e32  mov r12,r7
ram:00042e34  mov r29,r6
ram:00042e36  jarl 0x000c0548,lp
ram:00042e3a  mov r10,r12
ram:00042e3c  mov r12,r6
ram:00042e3e  jarl 0x000bfaae,lp
ram:00042e42  mov r10,r12
ram:00042e44  zxb r12
ram:00042e46  st.b r12,0x0[r27]
ram:00042e4a  mov r29,r6
ram:00042e4c  jarl 0x000bfaae,lp
ram:00042e50  mov r10,r12
ram:00042e52  zxb r12
ram:00042e54  mov r12,r6
ram:00042e56  jarl 0x000bf890,lp
ram:00042e5a  mov r10,r12
ram:00042e5c  mov r12,r7
ram:00042e5e  mov r29,r6
ram:00042e60  jarl 0x000c0544,lp
ram:00042e64  mov r10,r12
ram:00042e66  movhi 0x42c8,r0,r13
ram:00042e6a  mov r13,r7
ram:00042e6c  mov r12,r6
ram:00042e6e  jarl 0x000c045e,lp
ram:00042e72  mov r10,r12
ram:00042e74  mov r12,r6
ram:00042e76  jarl 0x000bf788,lp
ram:00042e7a  mov r10,r14
ram:00042e7c  mov r11,r15
ram:00042e7e  movhi 0x3fe0,r0,r13
ram:00042e82  mov 0x0,r12
ram:00042e84  mov r12,r8
ram:00042e86  mov r13,r9
ram:00042e88  mov r14,r6
ram:00042e8a  mov r15,r7
ram:00042e8c  jarl 0x000bff78,lp
ram:00042e90  mov r10,r6
ram:00042e92  mov r11,r7
ram:00042e94  jarl 0x000bf9f8,lp
ram:00042e98  zxb r10
ram:00042e9a  movea 0x64,r0,r11
ram:00042e9e  divh r11,r10,r10
ram:00042ea2  zxb r10
ram:00042ea4  st.b r10,0x0[r28]
ram:00042ea8  ld.bu 0x0[r28],r16
ram:00042eac  addi 0x5,r16,r15
ram:00042eb0  mov 0xa,r13
ram:00042eb2  mov r15,r12
ram:00042eb4  divh r13,r12
ram:00042eb6  mov r12,r14
ram:00042eb8  mov r14,r11
ram:00042eba  zxb r11
ram:00042ebc  st.b r11,0x0[r28]
ram:00042ec0  ld.bu 0x0[r28],r10
ram:00042ec4  cmp 0xa,r10
ram:00042ec6  bc 0x00042ed6
ram:00042ec8  st.b r0,0x0[r28]
ram:00042ecc  ld.bu 0x0[r27],r16
ram:00042ed0  add 0x1,r16
ram:00042ed2  st.b r16,0x0[r27]
ram:00042ed6  LAB_ram_00042ed6: ld.w 0xc[sp],lp
ram:00042eda  ld.w 0x0[sp],r29
ram:00042ede  ld.w 0x4[sp],r28
ram:00042ee2  ld.w 0x8[sp],r27
ram:00042ee6  addi 0x10,sp,sp
ram:00042eea  jmp [lp]
*/
