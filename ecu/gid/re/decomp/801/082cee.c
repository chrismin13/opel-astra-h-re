// FUN_ram_00082cee @ ram:00082cee  (438 bytes)

void FUN_ram_00082cee(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_9;
  
  uVar1 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x528));
  iVar2 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x47c),uVar1);
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x534);
    FUN_ram_0002ea78(0xf,8);
    log_printf("CRange:: DistAvgConst = 3");
  }
  else {
    uVar1 = FUN_ram_000bf890(*(int *)(param_1 + 0x524) + 500000);
    iVar2 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x47c),uVar1);
    if (iVar2 < 1) {
      uVar1 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x524));
      iVar2 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x47c),uVar1);
      if ((iVar2 < 0) && (*(int *)(param_1 + 0x538) != *(int *)(param_1 + 0x534))) {
        if (*(int *)(param_1 + 0x538) == *(int *)(param_1 + 0x52c)) {
          uVar3 = FUN_ram_000bf788(*(undefined4 *)(param_1 + 0x514));
          uVar3 = FUN_ram_000bfd82((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x408f4000);
          uStack_9 = FUN_ram_000bf9f8((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
          iVar2 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x514),0x3e828f5c);
          if (iVar2 < 0) {
            uVar1 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x514),0x447a0000);
            iVar2 = FUN_ram_000c0750(uVar1,0x3f800000);
            if (iVar2 < 0) {
              uStack_9 = 5;
            }
            else {
              uVar1 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x514),0x447a0000);
              uStack_9 = FUN_ram_000bfaae(uVar1);
            }
          }
          else {
            uStack_9 = 0xff;
          }
          FUN_ram_0006a756(0x35,&uStack_9,1);
          FUN_ram_000a9104(0x52,&uStack_9,1);
          FUN_ram_0002ea78(0xf,8);
          log_printf("CRange:: distTimeAveragedRangeConsumption stored, value = %d",uStack_9);
        }
        *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x530);
        FUN_ram_0002ea78(0xf,8);
        log_printf("CRange:: DistAvgConst = 2");
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x52c);
      FUN_ram_0002ea78(0xf,8);
      log_printf("CRange:: DistAvgConst = 1");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082cee  add -0xc,sp
ram:00082cf0  st.w lp,0x8[sp]
ram:00082cf4  st.w r29,0x4[sp]
ram:00082cf8  mov r6,r29
ram:00082cfa  ld.w 0x528[r29],r11
ram:00082cfe  mov r11,r6
ram:00082d00  jarl 0x000bf890,lp
ram:00082d04  mov r10,r11
ram:00082d06  ld.w 0x47c[r29],r12
ram:00082d0a  mov r11,r7
ram:00082d0c  mov r12,r6
ram:00082d0e  jarl 0x000c0750,lp
ram:00082d12  mov r10,r11
ram:00082d14  cmp r0,r11
ram:00082d16  bge 0x00082d36
ram:00082d18  ld.w 0x534[r29],r16
ram:00082d1c  st.w r16,0x538[r29]
ram:00082d20  mov 0xf,r6
ram:00082d22  mov 0x8,r7
ram:00082d24  jarl 0x0002ea78,lp
ram:00082d28  mov 0xd7a58,r6
ram:00082d2e  jarl 0x0002eac0,lp
ram:00082d32  jr 0x00082e98
ram:00082d36  LAB_ram_00082d36: ld.w 0x524[r29],r11
ram:00082d3a  mov 0x7a120,r12
ram:00082d40  add r12,r11
ram:00082d42  mov r11,r6
ram:00082d44  jarl 0x000bf890,lp
ram:00082d48  mov r10,r11
ram:00082d4a  ld.w 0x47c[r29],r12
ram:00082d4e  mov r11,r7
ram:00082d50  mov r12,r6
ram:00082d52  jarl 0x000c0750,lp
ram:00082d56  mov r10,r11
ram:00082d58  cmp r0,r11
ram:00082d5a  ble 0x00082d7a
ram:00082d5c  ld.w 0x52c[r29],r15
ram:00082d60  st.w r15,0x538[r29]
ram:00082d64  mov 0xf,r6
ram:00082d66  mov 0x8,r7
ram:00082d68  jarl 0x0002ea78,lp
ram:00082d6c  mov 0xd7a74,r6
ram:00082d72  jarl 0x0002eac0,lp
ram:00082d76  jr 0x00082e98
ram:00082d7a  LAB_ram_00082d7a: ld.w 0x524[r29],r11
ram:00082d7e  mov r11,r6
ram:00082d80  jarl 0x000bf890,lp
ram:00082d84  mov r10,r11
ram:00082d86  ld.w 0x47c[r29],r12
ram:00082d8a  mov r11,r7
ram:00082d8c  mov r12,r6
ram:00082d8e  jarl 0x000c0750,lp
ram:00082d92  mov r10,r11
ram:00082d94  cmp r0,r11
ram:00082d96  blt 0x00082d9c
ram:00082d98  jr 0x00082e98
ram:00082d9c  LAB_ram_00082d9c: ld.w 0x534[r29],r14
ram:00082da0  ld.w 0x538[r29],r13
ram:00082da4  cmp r14,r13
ram:00082da6  be 0x00082e98
ram:00082da8  ld.w 0x52c[r29],r12
ram:00082dac  ld.w 0x538[r29],r11
ram:00082db0  cmp r12,r11
ram:00082db2  bne 0x00082e7e
ram:00082db4  ld.w 0x514[r29],r6
ram:00082db8  jarl 0x000bf788,lp
ram:00082dbc  mov r10,r14
ram:00082dbe  mov r11,r15
ram:00082dc0  mov 0x408f4000,r13
ram:00082dc6  mov 0x0,r12
ram:00082dc8  mov r12,r8
ram:00082dca  mov r13,r9
ram:00082dcc  mov r14,r6
ram:00082dce  mov r15,r7
ram:00082dd0  jarl 0x000bfd82,lp
ram:00082dd4  mov r10,r6
ram:00082dd6  mov r11,r7
ram:00082dd8  jarl 0x000bf9f8,lp
ram:00082ddc  zxb r10
ram:00082dde  st.b r10,0x3[sp]
ram:00082de2  mov 0x3e828f5c,r10
ram:00082de8  ld.w 0x514[r29],r11
ram:00082dec  mov r10,r7
ram:00082dee  mov r11,r6
ram:00082df0  jarl 0x000c0750,lp
ram:00082df4  cmp r0,r10
ram:00082df6  blt 0x00082e02
ram:00082df8  movea 0xff,r0,r10
ram:00082dfc  st.b r10,0x3[sp]
ram:00082e00  br 0x00082e4a
ram:00082e02  LAB_ram_00082e02: ld.w 0x514[r29],r11
ram:00082e06  movhi 0x447a,r0,r12
ram:00082e0a  mov r12,r7
ram:00082e0c  mov r11,r6
ram:00082e0e  jarl 0x000c045e,lp
ram:00082e12  mov r10,r11
ram:00082e14  movhi 0x3f80,r0,r12
ram:00082e18  mov r12,r7
ram:00082e1a  mov r11,r6
ram:00082e1c  jarl 0x000c0750,lp
ram:00082e20  mov r10,r11
ram:00082e22  cmp r0,r11
ram:00082e24  bge 0x00082e2e
ram:00082e26  mov 0x5,r16
ram:00082e28  st.b r16,0x3[sp]
ram:00082e2c  br 0x00082e4a
ram:00082e2e  LAB_ram_00082e2e: ld.w 0x514[r29],r11
ram:00082e32  movhi 0x447a,r0,r12
ram:00082e36  mov r12,r7
ram:00082e38  mov r11,r6
ram:00082e3a  jarl 0x000c045e,lp
ram:00082e3e  mov r10,r6
ram:00082e40  jarl 0x000bfaae,lp
ram:00082e44  zxb r10
ram:00082e46  st.b r10,0x3[sp]
ram:00082e4a  LAB_ram_00082e4a: movea 0x35,r0,r6
ram:00082e4e  movea 0x3,sp,r7
ram:00082e52  mov 0x1,r8
ram:00082e54  jarl 0x0006a756,lp
ram:00082e58  movea 0x52,r0,r6
ram:00082e5c  movea 0x3,sp,r7
ram:00082e60  mov 0x1,r8
ram:00082e62  jarl 0x000a9104,lp
ram:00082e66  mov 0xf,r6
ram:00082e68  mov 0x8,r7
ram:00082e6a  jarl 0x0002ea78,lp
ram:00082e6e  ld.bu 0x3[sp],r15
ram:00082e72  mov r15,r7
ram:00082e74  mov 0xd7aac,r6
ram:00082e7a  jarl 0x0002eac0,lp
ram:00082e7e  LAB_ram_00082e7e: ld.w 0x530[r29],r14
ram:00082e82  st.w r14,0x538[r29]
ram:00082e86  mov 0xf,r6
ram:00082e88  mov 0x8,r7
ram:00082e8a  jarl 0x0002ea78,lp
ram:00082e8e  mov 0xd7a90,r6
ram:00082e94  jarl 0x0002eac0,lp
ram:00082e98  LAB_ram_00082e98: ld.w 0x8[sp],lp
ram:00082e9c  ld.w 0x4[sp],r29
ram:00082ea0  add 0xc,sp
ram:00082ea2  jmp [lp]
*/
