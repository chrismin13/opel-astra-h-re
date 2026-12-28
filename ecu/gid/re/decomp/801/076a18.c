// FUN_ram_00076a18 @ ram:00076a18  (334 bytes)

void FUN_ram_00076a18(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar4 = 0;
  if (param_2 != (ushort *)0x0) {
    iVar1 = FUN_ram_00070fae(param_1);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0xd0) == 1) {
        uVar3 = 0x18e;
      }
      else {
        uVar3 = 9999;
      }
    }
    else {
      uVar3 = 9999;
      if (iVar1 == 1) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x19;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 2) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x47;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 3) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x3b;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    iVar2 = FUN_ram_0007bec6(param_1 + 0xf8);
    if ((iVar2 == 0) && (iVar2 = FUN_ram_0007bcdc(param_1 + 0x3c), iVar2 != 0)) {
      if (uVar3 < *param_2) {
        *param_2 = uVar3;
        FUN_ram_0002ea78(0xf,8);
        log_printf("Consumption truncated for maximum display value");
      }
      else if (*param_2 < uVar4) {
        *param_2 = uVar4;
        FUN_ram_0002ea78(0xf,8);
        log_printf("Consumption truncated for minimum display value");
      }
    }
    else {
      if ((iVar1 == 0) || (*(int *)(param_1 + 0xd0) == 0)) {
        *param_2 = 0;
      }
      else {
        *param_2 = 9999;
      }
      FUN_ram_0002ea78(0xf,8);
      log_printf("Consumption truncated for FuelCutOff or EngineOff");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00076a18  addi -0x18,sp,sp
ram:00076a1c  st.w lp,0x14[sp]
ram:00076a20  st.w r25,0x10[sp]
ram:00076a24  st.w r26,0xc[sp]
ram:00076a28  st.w r27,0x8[sp]
ram:00076a2c  st.w r28,0x4[sp]
ram:00076a30  st.w r29,0x0[sp]
ram:00076a34  mov r6,r29
ram:00076a36  mov r7,r28
ram:00076a38  mov 0x0,r25
ram:00076a3a  mov 0x0,r27
ram:00076a3c  cmp r0,r28
ram:00076a3e  bne 0x00076a44
ram:00076a40  jr 0x00076b48
ram:00076a44  LAB_ram_00076a44: mov r29,r6
ram:00076a46  jarl 0x00070fae,lp
ram:00076a4a  mov r10,r26
ram:00076a4c  cmp r0,r26
ram:00076a4e  bne 0x00076a66
ram:00076a50  ld.w 0xd0[r29],r17
ram:00076a54  cmp 0x1,r17
ram:00076a56  bne 0x00076a5e
ram:00076a58  movea 0x18e,r0,r10
ram:00076a5c  br 0x00076a62
ram:00076a5e  LAB_ram_00076a5e: movea 0x270f,r0,r10
ram:00076a62  LAB_ram_00076a62: mov r10,r25
ram:00076a64  br 0x00076ac0
ram:00076a66  LAB_ram_00076a66: ld.w 0xd0[r29],r16
ram:00076a6a  cmp 0x1,r16
ram:00076a6c  bne 0x00076a74
ram:00076a6e  movea 0x270f,r0,r10
ram:00076a72  br 0x00076a78
ram:00076a74  LAB_ram_00076a74: movea 0x270f,r0,r10
ram:00076a78  LAB_ram_00076a78: mov r10,r25
ram:00076a7a  cmp 0x1,r26
ram:00076a7c  bne 0x00076a92
ram:00076a7e  ld.w 0xd0[r29],r15
ram:00076a82  cmp 0x1,r15
ram:00076a84  bne 0x00076a8c
ram:00076a86  movea 0x19,r0,r10
ram:00076a8a  br 0x00076a8e
ram:00076a8c  LAB_ram_00076a8c: mov 0x0,r10
ram:00076a8e  LAB_ram_00076a8e: mov r10,r27
ram:00076a90  br 0x00076ac0
ram:00076a92  LAB_ram_00076a92: cmp 0x2,r26
ram:00076a94  bne 0x00076aaa
ram:00076a96  ld.w 0xd0[r29],r14
ram:00076a9a  cmp 0x1,r14
ram:00076a9c  bne 0x00076aa4
ram:00076a9e  movea 0x47,r0,r10
ram:00076aa2  br 0x00076aa6
ram:00076aa4  LAB_ram_00076aa4: mov 0x0,r10
ram:00076aa6  LAB_ram_00076aa6: mov r10,r27
ram:00076aa8  br 0x00076ac0
ram:00076aaa  LAB_ram_00076aaa: cmp 0x3,r26
ram:00076aac  bne 0x00076ac0
ram:00076aae  ld.w 0xd0[r29],r13
ram:00076ab2  cmp 0x1,r13
ram:00076ab4  bne 0x00076abc
ram:00076ab6  movea 0x3b,r0,r10
ram:00076aba  br 0x00076abe
ram:00076abc  LAB_ram_00076abc: mov 0x0,r10
ram:00076abe  LAB_ram_00076abe: mov r10,r27
ram:00076ac0  LAB_ram_00076ac0: movea 0xf8,r29,r6
ram:00076ac4  jarl 0x0007bec6,lp
ram:00076ac8  cmp r0,r10
ram:00076aca  bne 0x00076ad8
ram:00076acc  movea 0x3c,r29,r6
ram:00076ad0  jarl 0x0007bcdc,lp
ram:00076ad4  cmp r0,r10
ram:00076ad6  bne 0x00076b06
ram:00076ad8  LAB_ram_00076ad8: cmp r0,r26
ram:00076ada  be 0x00076ae4
ram:00076adc  ld.w 0xd0[r29],r12
ram:00076ae0  cmp r0,r12
ram:00076ae2  bne 0x00076aea
ram:00076ae4  LAB_ram_00076ae4: st.h r0,0x0[r28]
ram:00076ae8  br 0x00076af2
ram:00076aea  LAB_ram_00076aea: movea 0x270f,r0,r11
ram:00076aee  st.h r11,0x0[r28]
ram:00076af2  LAB_ram_00076af2: mov 0xf,r6
ram:00076af4  mov 0x8,r7
ram:00076af6  jarl 0x0002ea78,lp
ram:00076afa  mov 0xd5198,r6
ram:00076b00  jarl 0x0002eac0,lp
ram:00076b04  br 0x00076b48
ram:00076b06  LAB_ram_00076b06: mov r25,r10
ram:00076b08  ld.hu 0x0[r28],r17
ram:00076b0c  cmp r17,r10
ram:00076b0e  bnc 0x00076b28
ram:00076b10  st.h r25,0x0[r28]
ram:00076b14  mov 0xf,r6
ram:00076b16  mov 0x8,r7
ram:00076b18  jarl 0x0002ea78,lp
ram:00076b1c  mov 0xd5138,r6
ram:00076b22  jarl 0x0002eac0,lp
ram:00076b26  br 0x00076b48
ram:00076b28  LAB_ram_00076b28: mov r27,r16
ram:00076b2a  ld.hu 0x0[r28],r15
ram:00076b2e  cmp r15,r16
ram:00076b30  bnh 0x00076b48
ram:00076b32  st.h r27,0x0[r28]
ram:00076b36  mov 0xf,r6
ram:00076b38  mov 0x8,r7
ram:00076b3a  jarl 0x0002ea78,lp
ram:00076b3e  mov 0xd5168,r6
ram:00076b44  jarl 0x0002eac0,lp
ram:00076b48  LAB_ram_00076b48: ld.w 0x14[sp],lp
ram:00076b4c  ld.w 0x0[sp],r29
ram:00076b50  ld.w 0x4[sp],r28
ram:00076b54  ld.w 0x8[sp],r27
ram:00076b58  ld.w 0xc[sp],r26
ram:00076b5c  ld.w 0x10[sp],r25
ram:00076b60  addi 0x18,sp,sp
ram:00076b64  jmp [lp]
*/
