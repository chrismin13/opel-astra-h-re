// FUN_ram_000779f8 @ ram:000779f8  (486 bytes)

int FUN_ram_000779f8(int param_1,short param_2)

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
      uVar5 = FUN_ram_00077960(param_1,DAT_ram_000d49b0);
    }
    else if (uVar1 == 1) {
      uVar5 = FUN_ram_00077960(param_1,DAT_ram_000d49b1);
    }
    else {
      uVar5 = FUN_ram_00077960(param_1,DAT_ram_000d49b2);
    }
  }
  else if (uVar1 < 4) {
    uVar5 = 8;
  }
  else if (uVar1 == 4) {
    uVar6 = *(undefined4 *)(param_1 + 0x78);
  }
  else if (uVar1 == 5) {
    uVar6 = FUN_ram_000be9d4(iVar4 << 6);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
  }
  else {
    FUN_ram_00071126(param_1,0,"Unknown OAT time constant state");
  }
  if (*(int *)(param_1 + 0x6c) < 4) {
    if (*(char *)(param_1 + 0x7e) != '\0') {
      *(undefined1 *)(param_1 + 0x7e) = 0;
      uVar3 = 900;
      FUN_ram_0002ed1a(0xf,8);
      log_printf("OAT first passive calc: in %i,  tcidx: %i\n",
                 (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1d)) >> 3,*(undefined4 *)(param_1 + 0x6c)
                );
    }
    uVar6 = FUN_ram_000be9d4(iVar4);
    uVar6 = FUN_ram_000bf59e(uVar6,0x42800000);
    uVar2 = FUN_ram_000bf684(uVar6,*(undefined4 *)(param_1 + 0x78));
    uVar3 = FUN_ram_000be9d0(uVar3);
    uVar7 = FUN_ram_000be8c8(uVar3);
    uVar7 = FUN_ram_000beec2(0,0xbff00000,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = FUN_ram_000be9d0(uVar5);
    uVar8 = FUN_ram_000be8c8(uVar5);
    uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,
                             (int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    uVar7 = FUN_ram_000be4de((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = FUN_ram_000bf59e(uVar2,uVar5);
    uVar6 = FUN_ram_000bf684(uVar6,uVar5);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
  }
  iVar4 = FUN_ram_000bebe8(uVar6);
  return (int)(short)((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1a)) >> 6);
}


/* ---- disassembly ----
ram:000779f8  addi -0x24,sp,sp
ram:000779fc  st.w lp,0x20[sp]
ram:00077a00  st.w r22,0x1c[sp]
ram:00077a04  st.w r23,0x18[sp]
ram:00077a08  st.w r24,0x14[sp]
ram:00077a0c  st.w r25,0x10[sp]
ram:00077a10  st.w r26,0xc[sp]
ram:00077a14  st.w r27,0x8[sp]
ram:00077a18  st.w r28,0x4[sp]
ram:00077a1c  st.w r29,0x0[sp]
ram:00077a20  mov r6,r29
ram:00077a22  mov r7,r26
ram:00077a24  sxh r26
ram:00077a26  mov 0x0,r27
ram:00077a28  mov 0x1,r24
ram:00077a2a  mov 0x0,r28
ram:00077a2c  ld.w 0x6c[r29],r10
ram:00077a30  cmp 0x3,r10
ram:00077a32  bnc 0x00077a3c
ram:00077a34  cmp 0x1,r10
ram:00077a36  bc 0x00077a48
ram:00077a38  be 0x00077a5e
ram:00077a3a  br 0x00077a74
ram:00077a3c  LAB_ram_00077a3c: cmp 0x4,r10
ram:00077a3e  bc 0x00077a8a
ram:00077a40  be 0x00077a8e
ram:00077a42  cmp 0x5,r10
ram:00077a44  be 0x00077a94
ram:00077a46  br 0x00077aa6
ram:00077a48  LAB_ram_00077a48: mov r29,r6
ram:00077a4a  movhi 0xd,r0,r16
ram:00077a4e  ld.bu 0x49b0[r16],r16
ram:00077a52  mov r16,r15
ram:00077a54  mov r15,r7
ram:00077a56  jarl 0x00077960,lp
ram:00077a5a  mov r10,r27
ram:00077a5c  br 0x00077ab4
ram:00077a5e  LAB_ram_00077a5e: mov r29,r6
ram:00077a60  movhi 0xd,r0,r14
ram:00077a64  ld.bu 0x49b1[r14],r14
ram:00077a68  mov r14,r13
ram:00077a6a  mov r13,r7
ram:00077a6c  jarl 0x00077960,lp
ram:00077a70  mov r10,r27
ram:00077a72  br 0x00077ab4
ram:00077a74  LAB_ram_00077a74: mov r29,r6
ram:00077a76  movhi 0xd,r0,r12
ram:00077a7a  ld.bu 0x49b2[r12],r12
ram:00077a7e  mov r12,r11
ram:00077a80  mov r11,r7
ram:00077a82  jarl 0x00077960,lp
ram:00077a86  mov r10,r27
ram:00077a88  br 0x00077ab4
ram:00077a8a  LAB_ram_00077a8a: mov 0x8,r27
ram:00077a8c  br 0x00077ab4
ram:00077a8e  LAB_ram_00077a8e: ld.w 0x78[r29],r28
ram:00077a92  br 0x00077ab4
ram:00077a94  LAB_ram_00077a94: mov r26,r11
ram:00077a96  shl 0x6,r11
ram:00077a98  mov r11,r6
ram:00077a9a  jarl 0x000be9d4,lp
ram:00077a9e  mov r10,r28
ram:00077aa0  st.w r28,0x78[r29]
ram:00077aa4  br 0x00077ab4
ram:00077aa6  LAB_ram_00077aa6: mov r29,r6
ram:00077aa8  mov 0x0,r7
ram:00077aaa  mov 0xd47ec,r8
ram:00077ab0  jarl 0x00071126,lp
ram:00077ab4  LAB_ram_00077ab4: ld.w 0x6c[r29],r10
ram:00077ab8  cmp 0x4,r10
ram:00077aba  bge 0x00077b90
ram:00077abc  ld.bu 0x7e[r29],r16
ram:00077ac0  cmp r0,r16
ram:00077ac2  be 0x00077af6
ram:00077ac4  st.b r0,0x7e[r29]
ram:00077ac8  movea 0x384,r0,r24
ram:00077acc  mov 0xf,r6
ram:00077ace  mov 0x8,r7
ram:00077ad0  jarl 0x0002ed1a,lp
ram:00077ad4  mov r26,r10
ram:00077ad6  mov r10,r15
ram:00077ad8  sar 0x1f,r15
ram:00077ada  mov r15,r14
ram:00077adc  shr 0x1d,r14
ram:00077ade  mov r10,r13
ram:00077ae0  add r14,r13
ram:00077ae2  mov r13,r12
ram:00077ae4  sar 0x3,r12
ram:00077ae6  mov r12,r7
ram:00077ae8  ld.w 0x6c[r29],r8
ram:00077aec  mov 0xd480c,r6
ram:00077af2  jarl 0x0002ed62,lp
ram:00077af6  LAB_ram_00077af6: mov r26,r6
ram:00077af8  jarl 0x000be9d4,lp
ram:00077afc  mov r10,r12
ram:00077afe  movhi 0x4280,r0,r26
ram:00077b02  mov r26,r7
ram:00077b04  mov r12,r6
ram:00077b06  jarl 0x000bf59e,lp
ram:00077b0a  mov r10,r26
ram:00077b0c  ld.w 0x78[r29],r25
ram:00077b10  mov r25,r7
ram:00077b12  mov r26,r6
ram:00077b14  jarl 0x000bf684,lp
ram:00077b18  mov r10,r25
ram:00077b1a  mov r24,r6
ram:00077b1c  jarl 0x000be9d0,lp
ram:00077b20  mov r10,r12
ram:00077b22  mov r12,r6
ram:00077b24  jarl 0x000be8c8,lp
ram:00077b28  mov r10,r14
ram:00077b2a  mov r11,r15
ram:00077b2c  movhi -0x4010,r0,r13
ram:00077b30  mov 0x0,r12
ram:00077b32  mov r14,r8
ram:00077b34  mov r15,r9
ram:00077b36  mov r12,r6
ram:00077b38  mov r13,r7
ram:00077b3a  jarl 0x000beec2,lp
ram:00077b3e  mov r10,r22
ram:00077b40  mov r11,r23
ram:00077b42  mov r27,r6
ram:00077b44  jarl 0x000be9d0,lp
ram:00077b48  mov r10,r12
ram:00077b4a  mov r12,r6
ram:00077b4c  jarl 0x000be8c8,lp
ram:00077b50  mov r10,r12
ram:00077b52  mov r11,r13
ram:00077b54  mov r12,r8
ram:00077b56  mov r13,r9
ram:00077b58  mov r22,r6
ram:00077b5a  mov r23,r7
ram:00077b5c  jarl 0x000bebf4,lp
ram:00077b60  mov r10,r12
ram:00077b62  mov r11,r13
ram:00077b64  mov r12,r6
ram:00077b66  mov r13,r7
ram:00077b68  jarl 0x000be4de,lp
ram:00077b6c  mov r10,r6
ram:00077b6e  mov r11,r7
ram:00077b70  jarl 0x000be7f4,lp
ram:00077b74  mov r10,r11
ram:00077b76  mov r11,r28
ram:00077b78  mov r28,r7
ram:00077b7a  mov r25,r6
ram:00077b7c  jarl 0x000bf59e,lp
ram:00077b80  mov r10,r28
ram:00077b82  mov r28,r7
ram:00077b84  mov r26,r6
ram:00077b86  jarl 0x000bf684,lp
ram:00077b8a  mov r10,r28
ram:00077b8c  st.w r28,0x78[r29]
ram:00077b90  LAB_ram_00077b90: mov r28,r6
ram:00077b92  jarl 0x000bebe8,lp
ram:00077b96  mov r10,r12
ram:00077b98  mov r12,r11
ram:00077b9a  sar 0x1f,r11
ram:00077b9c  mov r11,r10
ram:00077b9e  shr 0x1a,r10
ram:00077ba0  mov r12,r16
ram:00077ba2  add r10,r16
ram:00077ba4  mov r16,r15
ram:00077ba6  sar 0x6,r15
ram:00077ba8  mov r15,r14
ram:00077baa  sxh r14
ram:00077bac  mov r14,r13
ram:00077bae  mov r13,r11
ram:00077bb0  sxh r11
ram:00077bb2  mov r11,r10
ram:00077bb4  ld.w 0x20[sp],lp
ram:00077bb8  ld.w 0x0[sp],r29
ram:00077bbc  ld.w 0x4[sp],r28
ram:00077bc0  ld.w 0x8[sp],r27
ram:00077bc4  ld.w 0xc[sp],r26
ram:00077bc8  ld.w 0x10[sp],r25
ram:00077bcc  ld.w 0x14[sp],r24
ram:00077bd0  ld.w 0x18[sp],r23
ram:00077bd4  ld.w 0x1c[sp],r22
ram:00077bd8  addi 0x24,sp,sp
ram:00077bdc  jmp [lp]
*/
