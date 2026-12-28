// FUN_ram_00081b04 @ ram:00081b04  (678 bytes)

void FUN_ram_00081b04(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_ram_000732d2();
  iVar2 = FUN_ram_00074876(uVar1);
  uVar1 = FUN_ram_000be9d0(*(undefined4 *)(iVar2 + 0xd4));
  FUN_ram_0002ed1a(0xf,8);
  uVar5 = FUN_ram_000be8c8(uVar1);
  uVar5 = FUN_ram_000beec2(0,0x408f4000,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  uVar3 = FUN_ram_000beb38((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  log_printf("CRange::ConsumptionSince500ms = %d",uVar3);
  if (*(char *)(param_1 + 0x4b0) == '\0') {
    iVar2 = FUN_ram_0007bd7e(param_1 + 0x4cc);
    *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x4c0) = 0;
  }
  FUN_ram_0002ed1a(0xf,8);
  if (*(char *)(param_1 + 0x4b0) == '\0') {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  log_printf("CRange::RFC = %s ",pcVar4);
  iVar2 = FUN_ram_0007b906(param_1 + 0x68);
  if (iVar2 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x480);
    iVar2 = FUN_ram_000bf890(uVar1,uVar3);
    if (iVar2 < 0) {
      uVar3 = uVar1;
    }
    uVar3 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x480),uVar3);
    *(undefined4 *)(param_1 + 0x480) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x47c);
    iVar2 = FUN_ram_000bf890(uVar1,uVar3);
    if (iVar2 < 0) {
      uVar3 = uVar1;
    }
    uVar1 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x47c),uVar3);
    *(undefined4 *)(param_1 + 0x47c) = uVar1;
  }
  else {
    uVar3 = CRange_calc_tank_content(param_1);
    uVar3 = FUN_ram_00081f7a(param_1,uVar3);
    uVar3 = FUN_ram_000819da(param_1,uVar3,*(undefined4 *)(param_1 + 0x480),1,
                             *(undefined1 *)(param_1 + 0x484));
    *(undefined4 *)(param_1 + 0x480) = uVar3;
    if (*(char *)(param_1 + 0x4b0) == '\0') {
      if (0x30d3 < *(uint *)(param_1 + 0x4c0)) {
        uVar1 = FUN_ram_000819da(param_1,*(undefined4 *)(param_1 + 0x480),
                                 *(undefined4 *)(param_1 + 0x47c),*(undefined4 *)(param_1 + 0x4c0),
                                 *(undefined4 *)(param_1 + 0x488));
        *(undefined4 *)(param_1 + 0x47c) = uVar1;
        *(undefined4 *)(param_1 + 0x4c0) = 0;
      }
      uVar1 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x48c));
      iVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x47c),uVar1);
      if (iVar2 < 0) {
        *(undefined1 *)(param_1 + 0x4b0) = 1;
        FUN_ram_00082d2e(param_1,1,1);
        FUN_ram_0002ed1a(0xf,8);
        log_printf("Entering RFC.");
      }
    }
    else {
      uVar3 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x490));
      iVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x480),uVar3);
      if (iVar2 < 1) {
        uVar3 = *(undefined4 *)(param_1 + 0x47c);
        iVar2 = FUN_ram_000bf890(uVar1,uVar3);
        if (iVar2 < 0) {
          uVar3 = uVar1;
        }
        uVar1 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x47c),uVar3);
        *(undefined4 *)(param_1 + 0x47c) = uVar1;
      }
      else {
        *(undefined1 *)(param_1 + 0x4b0) = 0;
        FUN_ram_00082d2e(param_1,1,0);
        *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
        FUN_ram_00082caa(param_1);
        CRange_calc_range(param_1);
        FUN_ram_0002ed1a(0xf,8);
        log_printf("Exit from RFC.");
        if ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70)) {
          if ((*(int *)(param_1 + 0x54c) == 1) && (iVar2 = FUN_ram_0003a638(0x107,0,0), iVar2 == 0))
          {
            FUN_ram_0002ed1a(0xf,1);
            log_printf("CRange::CalcDistTimeAveragedTankContent: CS_PostMessage failed");
          }
          *(undefined4 *)(param_1 + 0x54c) = 0;
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00081b04  addi -0x14,sp,sp
ram:00081b08  st.w lp,0x10[sp]
ram:00081b0c  st.w r27,0xc[sp]
ram:00081b10  st.w r28,0x8[sp]
ram:00081b14  st.w r29,0x4[sp]
ram:00081b18  mov r6,r29
ram:00081b1a  mov 0x0,r28
ram:00081b1c  jarl 0x000732d2,lp
ram:00081b20  mov r10,r12
ram:00081b22  mov r12,r6
ram:00081b24  jarl 0x00074876,lp
ram:00081b28  mov r10,r12
ram:00081b2a  ld.w 0xd4[r12],r12
ram:00081b2e  mov r12,r6
ram:00081b30  jarl 0x000be9d0,lp
ram:00081b34  mov r10,r28
ram:00081b36  mov 0xf,r6
ram:00081b38  mov 0x8,r7
ram:00081b3a  jarl 0x0002ed1a,lp
ram:00081b3e  mov r28,r6
ram:00081b40  jarl 0x000be8c8,lp
ram:00081b44  mov r10,r14
ram:00081b46  mov r11,r15
ram:00081b48  mov 0x408f4000,r13
ram:00081b4e  mov 0x0,r12
ram:00081b50  mov r14,r8
ram:00081b52  mov r15,r9
ram:00081b54  mov r12,r6
ram:00081b56  mov r13,r7
ram:00081b58  jarl 0x000beec2,lp
ram:00081b5c  mov r10,r12
ram:00081b5e  mov r11,r13
ram:00081b60  mov r12,r6
ram:00081b62  mov r13,r7
ram:00081b64  jarl 0x000beb38,lp
ram:00081b68  mov r10,r11
ram:00081b6a  mov r11,r7
ram:00081b6c  mov 0xd652c,r6
ram:00081b72  jarl 0x0002ed62,lp
ram:00081b76  ld.bu 0x4b0[r29],r16
ram:00081b7a  cmp r0,r16
ram:00081b7c  be 0x00081b84
ram:00081b7e  st.w r0,0x4c0[r29]
ram:00081b82  br 0x00081b98
ram:00081b84  LAB_ram_00081b84: movea 0x4cc,r29,r6
ram:00081b88  jarl 0x0007bd7e,lp
ram:00081b8c  mov r10,r11
ram:00081b8e  ld.w 0x4c0[r29],r10
ram:00081b92  add r11,r10
ram:00081b94  st.w r10,0x4c0[r29]
ram:00081b98  LAB_ram_00081b98: mov 0xf,r6
ram:00081b9a  mov 0x8,r7
ram:00081b9c  jarl 0x0002ed1a,lp
ram:00081ba0  ld.bu 0x4b0[r29],r15
ram:00081ba4  cmp r0,r15
ram:00081ba6  be 0x00081bb0
ram:00081ba8  mov 0xd6500,r10
ram:00081bae  br 0x00081bb6
ram:00081bb0  LAB_ram_00081bb0: mov 0xd64f8,r10
ram:00081bb6  LAB_ram_00081bb6: mov r10,r7
ram:00081bb8  mov 0xd6508,r6
ram:00081bbe  jarl 0x0002ed62,lp
ram:00081bc2  movea 0x68,r29,r6
ram:00081bc6  jarl 0x0007b906,lp
ram:00081bca  cmp r0,r10
ram:00081bcc  bne 0x00081bd2
ram:00081bce  jr 0x00081d44
ram:00081bd2  LAB_ram_00081bd2: mov r29,r6
ram:00081bd4  jarl 0x00081daa,lp
ram:00081bd8  mov r29,r6
ram:00081bda  mov r10,r7
ram:00081bdc  jarl 0x00081f7a,lp
ram:00081be0  mov r29,r6
ram:00081be2  mov r10,r7
ram:00081be4  ld.w 0x480[r29],r8
ram:00081be8  ld.bu 0x484[r29],r14
ram:00081bec  st.w r14,0x0[sp]
ram:00081bf0  mov 0x1,r9
ram:00081bf2  jarl 0x000819da,lp
ram:00081bf6  mov r10,r11
ram:00081bf8  st.w r11,0x480[r29]
ram:00081bfc  ld.bu 0x4b0[r29],r13
ram:00081c00  cmp r0,r13
ram:00081c02  be 0x00081cd8
ram:00081c04  ld.w 0x490[r29],r11
ram:00081c08  mov r11,r6
ram:00081c0a  jarl 0x000be9d0,lp
ram:00081c0e  mov r10,r11
ram:00081c10  ld.w 0x480[r29],r12
ram:00081c14  mov r11,r7
ram:00081c16  mov r12,r6
ram:00081c18  jarl 0x000bf890,lp
ram:00081c1c  mov r10,r11
ram:00081c1e  cmp r0,r11
ram:00081c20  ble 0x00081cae
ram:00081c22  st.b r0,0x4b0[r29]
ram:00081c26  mov r29,r6
ram:00081c28  mov 0x1,r7
ram:00081c2a  mov 0x0,r8
ram:00081c2c  jarl 0x00082d2e,lp
ram:00081c30  ld.w 0x480[r29],r12
ram:00081c34  st.w r12,0x47c[r29]
ram:00081c38  mov r29,r6
ram:00081c3a  jarl 0x00082caa,lp
ram:00081c3e  mov r29,r6
ram:00081c40  jarl 0x000810ac,lp
ram:00081c44  mov 0xf,r6
ram:00081c46  mov 0x8,r7
ram:00081c48  jarl 0x0002ed1a,lp
ram:00081c4c  mov 0xd6550,r6
ram:00081c52  jarl 0x0002ed62,lp
ram:00081c56  movea 0x544,r29,r10
ram:00081c5a  addi 0x8,r10,r11
ram:00081c5e  ld.bu 0x4[r11],r16
ram:00081c62  ld.w 0x70[r29],r15
ram:00081c66  cmp r16,r15
ram:00081c68  bh 0x00081c6e
ram:00081c6a  jr 0x00081d94
ram:00081c6e  LAB_ram_00081c6e: movea 0x544,r29,r13
ram:00081c72  addi 0x8,r13,r14
ram:00081c76  ld.w 0x0[r14],r12
ram:00081c7a  cmp 0x1,r12
ram:00081c7c  bne 0x00081ca0
ram:00081c7e  movea 0x107,r0,r6
ram:00081c82  mov 0x0,r7
ram:00081c84  mov 0x0,r8
ram:00081c86  jarl 0x0003a638,lp
ram:00081c8a  cmp r0,r10
ram:00081c8c  bne 0x00081ca0
ram:00081c8e  mov 0xf,r6
ram:00081c90  mov 0x1,r7
ram:00081c92  jarl 0x0002ed1a,lp
ram:00081c96  mov 0xd6560,r6
ram:00081c9c  jarl 0x0002ed62,lp
ram:00081ca0  LAB_ram_00081ca0: movea 0x544,r29,r10
ram:00081ca4  addi 0x8,r10,r11
ram:00081ca8  st.w r0,0x0[r11]
ram:00081cac  br 0x00081d94
ram:00081cae  LAB_ram_00081cae: ld.w 0x47c[r29],r11
ram:00081cb2  mov r11,r27
ram:00081cb4  mov r27,r7
ram:00081cb6  mov r28,r6
ram:00081cb8  jarl 0x000bf890,lp
ram:00081cbc  mov r10,r11
ram:00081cbe  cmp r0,r11
ram:00081cc0  bge 0x00081cc4
ram:00081cc2  mov r28,r27
ram:00081cc4  LAB_ram_00081cc4: ld.w 0x47c[r29],r11
ram:00081cc8  mov r27,r7
ram:00081cca  mov r11,r6
ram:00081ccc  jarl 0x000bf684,lp
ram:00081cd0  mov r10,r11
ram:00081cd2  st.w r11,0x47c[r29]
ram:00081cd6  br 0x00081d94
ram:00081cd8  LAB_ram_00081cd8: ld.w 0x4c0[r29],r16
ram:00081cdc  addi -0x30d4,r16,r0
ram:00081ce0  bnc 0x00081d06
ram:00081ce2  mov r29,r6
ram:00081ce4  ld.w 0x480[r29],r7
ram:00081ce8  ld.w 0x47c[r29],r8
ram:00081cec  ld.w 0x4c0[r29],r9
ram:00081cf0  ld.w 0x488[r29],r15
ram:00081cf4  st.w r15,0x0[sp]
ram:00081cf8  jarl 0x000819da,lp
ram:00081cfc  mov r10,r11
ram:00081cfe  st.w r11,0x47c[r29]
ram:00081d02  st.w r0,0x4c0[r29]
ram:00081d06  LAB_ram_00081d06: ld.w 0x48c[r29],r11
ram:00081d0a  mov r11,r6
ram:00081d0c  jarl 0x000be9d0,lp
ram:00081d10  ld.w 0x47c[r29],r11
ram:00081d14  mov r10,r7
ram:00081d16  mov r11,r6
ram:00081d18  jarl 0x000bf890,lp
ram:00081d1c  cmp r0,r10
ram:00081d1e  bge 0x00081d94
ram:00081d20  mov 0x1,r14
ram:00081d22  st.b r14,0x4b0[r29]
ram:00081d26  mov r29,r6
ram:00081d28  mov 0x1,r7
ram:00081d2a  mov 0x1,r8
ram:00081d2c  jarl 0x00082d2e,lp
ram:00081d30  mov 0xf,r6
ram:00081d32  mov 0x8,r7
ram:00081d34  jarl 0x0002ed1a,lp
ram:00081d38  mov 0xd651c,r6
ram:00081d3e  jarl 0x0002ed62,lp
ram:00081d42  br 0x00081d94
ram:00081d44  LAB_ram_00081d44: ld.w 0x480[r29],r11
ram:00081d48  mov r11,r27
ram:00081d4a  mov r27,r7
ram:00081d4c  mov r28,r6
ram:00081d4e  jarl 0x000bf890,lp
ram:00081d52  mov r10,r11
ram:00081d54  cmp r0,r11
ram:00081d56  bge 0x00081d5a
ram:00081d58  mov r28,r27
ram:00081d5a  LAB_ram_00081d5a: ld.w 0x480[r29],r11
ram:00081d5e  mov r27,r7
ram:00081d60  mov r11,r6
ram:00081d62  jarl 0x000bf684,lp
ram:00081d66  mov r10,r11
ram:00081d68  st.w r11,0x480[r29]
ram:00081d6c  ld.w 0x47c[r29],r11
ram:00081d70  mov r11,r27
ram:00081d72  mov r27,r7
ram:00081d74  mov r28,r6
ram:00081d76  jarl 0x000bf890,lp
ram:00081d7a  mov r10,r11
ram:00081d7c  cmp r0,r11
ram:00081d7e  bge 0x00081d82
ram:00081d80  mov r28,r27
ram:00081d82  LAB_ram_00081d82: ld.w 0x47c[r29],r11
ram:00081d86  mov r27,r7
ram:00081d88  mov r11,r6
ram:00081d8a  jarl 0x000bf684,lp
ram:00081d8e  mov r10,r11
ram:00081d90  st.w r11,0x47c[r29]
ram:00081d94  LAB_ram_00081d94: ld.w 0x10[sp],lp
ram:00081d98  ld.w 0x4[sp],r29
ram:00081d9c  ld.w 0x8[sp],r28
ram:00081da0  ld.w 0xc[sp],r27
ram:00081da4  addi 0x14,sp,sp
ram:00081da8  jmp [lp]
*/
