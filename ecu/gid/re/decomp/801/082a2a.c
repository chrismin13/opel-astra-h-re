// FUN_ram_00082a2a @ ram:00082a2a  (442 bytes)

void FUN_ram_00082a2a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_ram_0007c220(param_1 + 0x4e4);
  *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + iVar1;
  iVar1 = FUN_ram_0007bda8(param_1 + 0x68);
  if (iVar1 == 0) {
    uVar3 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x528));
    iVar1 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x47c),uVar3);
    if (0 < iVar1) {
      *(undefined1 *)(param_1 + 0x540) = 1;
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      FUN_ram_0007c310(param_1 + 0x4fc);
      FUN_ram_0002ea78(0xf,8);
      log_printf("CRange:: Cold Start Distance activated!");
    }
  }
  else {
    FUN_ram_0002ea78(0xf,8);
    uVar3 = FUN_ram_0007bda8(param_1 + 0x68);
    log_printf("CRange::CalcDistTimeAveragedRangeConsumption Speed = %d",uVar3);
    FUN_ram_00082c64(param_1);
    if (*(char *)(param_1 + 0x540) == '\0') {
      uVar3 = FUN_ram_00073590();
      uVar3 = FUN_ram_00074bee(uVar3);
      uVar3 = FUN_ram_000762ac(uVar3);
      uVar3 = FUN_ram_00081738(param_1,uVar3);
      FUN_ram_0002ea78(0xf,8);
      uVar4 = FUN_ram_000bf788(uVar3);
      uVar4 = FUN_ram_000bfd82(0,0x408f4000,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      uVar2 = FUN_ram_000bf9f8((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      log_printf("CRange::Inst Cons = %d",uVar2);
      uVar3 = FUN_ram_00081e7c(param_1,uVar3,*(undefined4 *)(param_1 + 0x518),1,
                               *(undefined1 *)(param_1 + 0x51c));
      *(undefined4 *)(param_1 + 0x518) = uVar3;
      if (0x30d3 < *(uint *)(param_1 + 0x4c4)) {
        FUN_ram_0002ea78(0xf,8);
        log_printf("CRange::m_currentDistance[RANGE_CONSUMP] = %d",*(undefined4 *)(param_1 + 0x4c4))
        ;
        FUN_ram_00082cee(param_1);
        uVar3 = FUN_ram_00081e7c(param_1,*(undefined4 *)(param_1 + 0x518),
                                 *(undefined4 *)(param_1 + 0x514),*(undefined4 *)(param_1 + 0x4c4),
                                 *(undefined4 *)(param_1 + 0x538));
        *(undefined4 *)(param_1 + 0x514) = uVar3;
        *(undefined4 *)(param_1 + 0x4c4) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x4c4) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082a2a  add -0x10,sp
ram:00082a2c  st.w lp,0xc[sp]
ram:00082a30  st.w r28,0x8[sp]
ram:00082a34  st.w r29,0x4[sp]
ram:00082a38  mov r6,r29
ram:00082a3a  movea 0x4cc,r29,r15
ram:00082a3e  addi 0x18,r15,r16
ram:00082a42  mov r16,r6
ram:00082a44  jarl 0x0007c220,lp
ram:00082a48  mov r10,r12
ram:00082a4a  movea 0x4c0,r29,r10
ram:00082a4e  addi 0x4,r10,r11
ram:00082a52  ld.w 0x0[r11],r10
ram:00082a56  add r12,r10
ram:00082a58  st.w r10,0x0[r11]
ram:00082a5c  movea 0x68,r29,r6
ram:00082a60  jarl 0x0007bda8,lp
ram:00082a64  cmp r0,r10
ram:00082a66  bne 0x00082a6c
ram:00082a68  jr 0x00082b86
ram:00082a6c  LAB_ram_00082a6c: mov 0xf,r6
ram:00082a6e  mov 0x8,r7
ram:00082a70  jarl 0x0002ea78,lp
ram:00082a74  movea 0x68,r29,r6
ram:00082a78  jarl 0x0007bda8,lp
ram:00082a7c  mov r10,r7
ram:00082a7e  mov 0xd7948,r6
ram:00082a84  jarl 0x0002eac0,lp
ram:00082a88  mov r29,r6
ram:00082a8a  jarl 0x00082c64,lp
ram:00082a8e  ld.bu 0x540[r29],r14
ram:00082a92  cmp r0,r14
ram:00082a94  bne 0x00082b78
ram:00082a96  jarl 0x00073590,lp
ram:00082a9a  mov r10,r12
ram:00082a9c  mov r12,r6
ram:00082a9e  jarl 0x00074bee,lp
ram:00082aa2  mov r10,r12
ram:00082aa4  mov r12,r6
ram:00082aa6  jarl 0x000762ac,lp
ram:00082aaa  mov r10,r12
ram:00082aac  mov r12,r28
ram:00082aae  mov r29,r6
ram:00082ab0  mov r28,r7
ram:00082ab2  jarl 0x00081738,lp
ram:00082ab6  mov r10,r12
ram:00082ab8  mov r12,r28
ram:00082aba  mov 0xf,r6
ram:00082abc  mov 0x8,r7
ram:00082abe  jarl 0x0002ea78,lp
ram:00082ac2  mov r28,r6
ram:00082ac4  jarl 0x000bf788,lp
ram:00082ac8  mov r10,r14
ram:00082aca  mov r11,r15
ram:00082acc  mov 0x408f4000,r13
ram:00082ad2  mov 0x0,r12
ram:00082ad4  mov r14,r8
ram:00082ad6  mov r15,r9
ram:00082ad8  mov r12,r6
ram:00082ada  mov r13,r7
ram:00082adc  jarl 0x000bfd82,lp
ram:00082ae0  mov r10,r6
ram:00082ae2  mov r11,r7
ram:00082ae4  jarl 0x000bf9f8,lp
ram:00082ae8  mov r10,r7
ram:00082aea  mov 0xd79d8,r6
ram:00082af0  jarl 0x0002eac0,lp
ram:00082af4  mov r29,r6
ram:00082af6  mov r28,r7
ram:00082af8  ld.w 0x518[r29],r8
ram:00082afc  ld.bu 0x51c[r29],r13
ram:00082b00  st.w r13,0x0[sp]
ram:00082b04  mov 0x1,r9
ram:00082b06  jarl 0x00081e7c,lp
ram:00082b0a  st.w r10,0x518[r29]
ram:00082b0e  movea 0x4c0,r29,r11
ram:00082b12  addi 0x4,r11,r12
ram:00082b16  ld.w 0x0[r12],r10
ram:00082b1a  addi -0x30d4,r10,r0
ram:00082b1e  bnc 0x00082bd2
ram:00082b20  mov 0xf,r6
ram:00082b22  mov 0x8,r7
ram:00082b24  jarl 0x0002ea78,lp
ram:00082b28  movea 0x4c0,r29,r15
ram:00082b2c  addi 0x4,r15,r16
ram:00082b30  ld.w 0x0[r16],r7
ram:00082b34  mov 0xd79a8,r6
ram:00082b3a  jarl 0x0002eac0,lp
ram:00082b3e  mov r29,r6
ram:00082b40  jarl 0x00082cee,lp
ram:00082b44  mov r29,r6
ram:00082b46  ld.w 0x518[r29],r7
ram:00082b4a  ld.w 0x514[r29],r8
ram:00082b4e  movea 0x4c0,r29,r13
ram:00082b52  addi 0x4,r13,r14
ram:00082b56  ld.w 0x0[r14],r9
ram:00082b5a  ld.w 0x538[r29],r12
ram:00082b5e  st.w r12,0x0[sp]
ram:00082b62  jarl 0x00081e7c,lp
ram:00082b66  st.w r10,0x514[r29]
ram:00082b6a  movea 0x4c0,r29,r10
ram:00082b6e  addi 0x4,r10,r11
ram:00082b72  st.w r0,0x0[r11]
ram:00082b76  br 0x00082bd2
ram:00082b78  LAB_ram_00082b78: movea 0x4c0,r29,r15
ram:00082b7c  addi 0x4,r15,r16
ram:00082b80  st.w r0,0x0[r16]
ram:00082b84  br 0x00082bd2
ram:00082b86  LAB_ram_00082b86: ld.w 0x528[r29],r11
ram:00082b8a  mov r11,r6
ram:00082b8c  jarl 0x000bf890,lp
ram:00082b90  ld.w 0x47c[r29],r11
ram:00082b94  mov r10,r7
ram:00082b96  mov r11,r6
ram:00082b98  jarl 0x000c0750,lp
ram:00082b9c  cmp r0,r10
ram:00082b9e  ble 0x00082bd2
ram:00082ba0  mov 0x1,r14
ram:00082ba2  st.b r14,0x540[r29]
ram:00082ba6  movea 0x4c0,r29,r12
ram:00082baa  addi 0x8,r12,r13
ram:00082bae  st.w r0,0x0[r13]
ram:00082bb2  movea 0x4cc,r29,r10
ram:00082bb6  addi 0x30,r10,r11
ram:00082bba  mov r11,r6
ram:00082bbc  jarl 0x0007c310,lp
ram:00082bc0  mov 0xf,r6
ram:00082bc2  mov 0x8,r7
ram:00082bc4  jarl 0x0002ea78,lp
ram:00082bc8  mov 0xd7980,r6
ram:00082bce  jarl 0x0002eac0,lp
ram:00082bd2  LAB_ram_00082bd2: ld.w 0xc[sp],lp
ram:00082bd6  ld.w 0x4[sp],r29
ram:00082bda  ld.w 0x8[sp],r28
ram:00082bde  addi 0x10,sp,sp
ram:00082be2  jmp [lp]
*/
