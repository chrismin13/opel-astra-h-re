// DisplayCtrl_OnSensorUpdate @ ram:00042aa0  (664 bytes)

/* (update object) kind 0 LCD, 3 board, 5 corrected temperature, 4 sensor flags with log */

void DisplayCtrl_OnSensorUpdate(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 uStack_11;
  
  iVar2 = (**(code **)(*param_2 + 0x14))((int)*(short *)(*param_2 + 0x10) + (int)param_2);
  if (iVar2 == 0) {
    *(short *)(param_1 + 0x238) = (short)param_2[2];
    if (*(int *)(param_1 + 0x1c0) == 0) {
      iVar2 = param_2[2];
      if (*(short *)(param_1 + 0x23e) != (short)iVar2) {
        *(undefined1 *)(param_1 + 0x1c7) = 1;
      }
      *(short *)(param_1 + 0x23e) = (short)iVar2;
    }
  }
  else if (iVar2 == 3) {
    *(short *)(param_1 + 0x23c) = (short)param_2[1];
    if (*(int *)(param_1 + 0x1c0) == 1) {
      iVar2 = param_2[1];
      if (*(short *)(param_1 + 0x23e) != (short)iVar2) {
        *(undefined1 *)(param_1 + 0x1c7) = 1;
      }
      *(short *)(param_1 + 0x23e) = (short)iVar2 + *(char *)(param_1 + 0x2f8) * -100;
    }
  }
  else if (iVar2 == 5) {
    iVar2 = param_2[1];
    if (*(short *)(param_1 + 0x23e) != (short)iVar2) {
      *(undefined1 *)(param_1 + 0x1c7) = 1;
    }
    *(short *)(param_1 + 0x23e) = (short)iVar2;
  }
  else if (iVar2 == 4) {
    iVar2 = param_2[1];
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else if (iVar2 == 2) {
      iVar1 = 2;
    }
    else {
      log_begin_module(*(undefined4 *)(param_1 + 4),2);
      log_printf("Flags update for unknown sensor; using LCD_MASTER as default");
      iVar1 = 0;
    }
    pbVar4 = (byte *)param_2[2];
    pbVar3 = (byte *)(iVar1 + param_1 + 0x2f9);
    if ((*pbVar4 & 4) == 0) {
      *pbVar3 = *pbVar3 & 0xfb;
    }
    else {
      *pbVar3 = *pbVar3 | 4;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x2f9);
    if ((*pbVar4 & 8) == 0) {
      *pbVar3 = *pbVar3 & 0xf7;
    }
    else {
      *pbVar3 = *pbVar3 | 8;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x2f9);
    if ((*pbVar4 & 1) == 0) {
      *pbVar3 = *pbVar3 & 0xfe;
    }
    else {
      *pbVar3 = *pbVar3 | 1;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x2f9);
    if ((*pbVar4 & 2) == 0) {
      *pbVar3 = *pbVar3 & 0xfd;
    }
    else {
      *pbVar3 = *pbVar3 | 2;
    }
    iVar1 = DisplayCtrl_GetSensorFlags(param_1,iVar1,&uStack_11);
    if (iVar1 != 0) {
      if (iVar2 == 0) {
        log_begin_module(*(undefined4 *)(param_1 + 4),2);
        log_printf("LCD_MASTER sensor status flags");
      }
      else if (iVar2 == 2) {
        log_begin_module(*(undefined4 *)(param_1 + 4),2);
        log_printf("BOARD sensor status flags");
      }
      else {
        log_begin_module(*(undefined4 *)(param_1 + 4),2);
        log_printf("UNKNOWN Temperature sensor status flags");
      }
      if ((*pbVar4 & 4) != 0) {
        log_begin_module(*(undefined4 *)(param_1 + 4),2);
        log_printf("Above range indicated");
      }
      if ((*pbVar4 & 8) != 0) {
        log_begin_module(*(undefined4 *)(param_1 + 4),2);
        log_printf("Below range indicated");
      }
      if ((*pbVar4 & 1) != 0) {
        log_begin_module(*(undefined4 *)(param_1 + 4),2);
        log_printf("Short to ground indicated");
      }
      if ((*pbVar4 & 2) != 0) {
        log_begin_module(*(undefined4 *)(param_1 + 4),2);
        log_printf("Short to plus indicated");
      }
    }
  }
  else {
    log_begin_module(*(undefined4 *)(param_1 + 4),2);
    log_printf("Unknown update type");
  }
  return;
}


/* ---- disassembly ----
ram:00042aa0  addi -0x14,sp,sp
ram:00042aa4  st.w lp,0x10[sp]
ram:00042aa8  st.w r27,0xc[sp]
ram:00042aac  st.w r28,0x8[sp]
ram:00042ab0  st.w r29,0x4[sp]
ram:00042ab4  mov r6,r29
ram:00042ab6  mov r7,r28
ram:00042ab8  ld.w 0x0[r28],r10
ram:00042abc  addi 0x10,r10,r10
ram:00042ac0  ld.h 0x0[r10],r16
ram:00042ac4  mov r16,r17
ram:00042ac6  add r28,r17
ram:00042ac8  mov r17,r6
ram:00042aca  ld.w 0x4[r10],r15
ram:00042ace  mov 0x42ad6,lp
ram:00042ad4  jmp [r15]
ram:00042ad6  cmp r0,r10
ram:00042ad8  bne 0x00042b1c
ram:00042ada  mov r28,r10
ram:00042adc  ld.h 0x8[r10],r14
ram:00042ae0  st.h r14,0x238[r29]
ram:00042ae4  ld.w 0x1c0[r29],r13
ram:00042ae8  cmp r0,r13
ram:00042aea  be 0x00042af0
ram:00042aec  jr 0x00042d22
ram:00042af0  LAB_ram_00042af0: ld.h 0x8[r10],r9
ram:00042af4  movea 0x238,r29,r11
ram:00042af8  addi 0x6,r11,r12
ram:00042afc  ld.h 0x0[r12],r10
ram:00042b00  mov r9,r17
ram:00042b02  cmp r17,r10
ram:00042b04  be 0x00042b0c
ram:00042b06  mov 0x1,r16
ram:00042b08  st.b r16,0x1c7[r29]
ram:00042b0c  LAB_ram_00042b0c: movea 0x238,r29,r14
ram:00042b10  addi 0x6,r14,r15
ram:00042b14  st.h r9,0x0[r15]
ram:00042b18  jr 0x00042d22
ram:00042b1c  LAB_ram_00042b1c: cmp 0x3,r10
ram:00042b1e  bne 0x00042b80
ram:00042b20  mov r28,r14
ram:00042b22  movea 0x238,r29,r12
ram:00042b26  addi 0x4,r12,r13
ram:00042b2a  ld.h 0x4[r14],r11
ram:00042b2e  st.h r11,0x0[r13]
ram:00042b32  ld.w 0x1c0[r29],r10
ram:00042b36  cmp 0x1,r10
ram:00042b38  be 0x00042b3e
ram:00042b3a  jr 0x00042d22
ram:00042b3e  LAB_ram_00042b3e: ld.h 0x4[r14],r9
ram:00042b42  movea 0x238,r29,r16
ram:00042b46  addi 0x6,r16,r17
ram:00042b4a  ld.h 0x0[r17],r15
ram:00042b4e  mov r9,r14
ram:00042b50  cmp r14,r15
ram:00042b52  be 0x00042b5a
ram:00042b54  mov 0x1,r13
ram:00042b56  st.b r13,0x1c7[r29]
ram:00042b5a  LAB_ram_00042b5a: movea 0x238,r29,r11
ram:00042b5e  addi 0x6,r11,r12
ram:00042b62  mov r9,r10
ram:00042b64  ld.b 0x2f8[r29],r17
ram:00042b68  mov r17,r15
ram:00042b6a  mul 0x64,r15,r0
ram:00042b6e  mov r15,r16
ram:00042b70  mov r10,r14
ram:00042b72  sub r16,r14
ram:00042b74  mov r14,r13
ram:00042b76  sxh r13
ram:00042b78  st.h r13,0x0[r12]
ram:00042b7c  jr 0x00042d22
ram:00042b80  LAB_ram_00042b80: cmp 0x5,r10
ram:00042b82  bne 0x00042bb2
ram:00042b84  mov r28,r10
ram:00042b86  ld.h 0x4[r10],r9
ram:00042b8a  movea 0x238,r29,r11
ram:00042b8e  addi 0x6,r11,r12
ram:00042b92  ld.h 0x0[r12],r10
ram:00042b96  mov r9,r17
ram:00042b98  cmp r17,r10
ram:00042b9a  be 0x00042ba2
ram:00042b9c  mov 0x1,r16
ram:00042b9e  st.b r16,0x1c7[r29]
ram:00042ba2  LAB_ram_00042ba2: movea 0x238,r29,r14
ram:00042ba6  addi 0x6,r14,r15
ram:00042baa  st.h r9,0x0[r15]
ram:00042bae  jr 0x00042d22
ram:00042bb2  LAB_ram_00042bb2: cmp 0x4,r10
ram:00042bb4  be 0x00042bba
ram:00042bb6  jr 0x00042d0e
ram:00042bba  LAB_ram_00042bba: ld.w 0x4[r28],r27
ram:00042bbe  mov r27,r10
ram:00042bc0  cmp r0,r10
ram:00042bc2  be 0x00042bca
ram:00042bc4  cmp 0x2,r10
ram:00042bc6  be 0x00042bce
ram:00042bc8  br 0x00042bd2
ram:00042bca  LAB_ram_00042bca: mov 0x0,r9
ram:00042bcc  br 0x00042be8
ram:00042bce  LAB_ram_00042bce: mov 0x2,r9
ram:00042bd0  br 0x00042be8
ram:00042bd2  LAB_ram_00042bd2: ld.w 0x4[r29],r6
ram:00042bd6  mov 0x2,r7
ram:00042bd8  jarl 0x0002e1c2,lp
ram:00042bdc  mov 0xc5a28,r6
ram:00042be2  jarl 0x0002e21e,lp
ram:00042be6  mov 0x0,r9
ram:00042be8  LAB_ram_00042be8: ld.w 0x8[r28],r28
ram:00042bec  movea 0x2f9,r29,r12
ram:00042bf0  mov r9,r13
ram:00042bf2  add r12,r13
ram:00042bf4  tst1 0x2,0x0[r28]
ram:00042bf8  be 0x00042c00
ram:00042bfa  set1 0x2,0x0[r13]
ram:00042bfe  br 0x00042c04
ram:00042c00  LAB_ram_00042c00: clr1 0x2,0x0[r13]
ram:00042c04  LAB_ram_00042c04: movea 0x2f9,r29,r10
ram:00042c08  mov r9,r11
ram:00042c0a  add r10,r11
ram:00042c0c  tst1 0x3,0x0[r28]
ram:00042c10  be 0x00042c18
ram:00042c12  set1 0x3,0x0[r11]
ram:00042c16  br 0x00042c1c
ram:00042c18  LAB_ram_00042c18: clr1 0x3,0x0[r11]
ram:00042c1c  LAB_ram_00042c1c: movea 0x2f9,r29,r16
ram:00042c20  mov r9,r17
ram:00042c22  add r16,r17
ram:00042c24  tst1 0x0,0x0[r28]
ram:00042c28  be 0x00042c30
ram:00042c2a  set1 0x0,0x0[r17]
ram:00042c2e  br 0x00042c34
ram:00042c30  LAB_ram_00042c30: clr1 0x0,0x0[r17]
ram:00042c34  LAB_ram_00042c34: movea 0x2f9,r29,r14
ram:00042c38  mov r9,r15
ram:00042c3a  add r14,r15
ram:00042c3c  tst1 0x1,0x0[r28]
ram:00042c40  be 0x00042c48
ram:00042c42  set1 0x1,0x0[r15]
ram:00042c46  br 0x00042c4c
ram:00042c48  LAB_ram_00042c48: clr1 0x1,0x0[r15]
ram:00042c4c  LAB_ram_00042c4c: mov r29,r6
ram:00042c4e  mov r9,r7
ram:00042c50  movea 0x3,sp,r8
ram:00042c54  jarl 0x00043182,lp
ram:00042c58  cmp r0,r10
ram:00042c5a  be 0x00042d22
ram:00042c5c  cmp r0,r27
ram:00042c5e  bne 0x00042c76
ram:00042c60  ld.w 0x4[r29],r6
ram:00042c64  mov 0x2,r7
ram:00042c66  jarl 0x0002e1c2,lp
ram:00042c6a  mov 0xc5a68,r6
ram:00042c70  jarl 0x0002e21e,lp
ram:00042c74  br 0x00042ca4
ram:00042c76  LAB_ram_00042c76: cmp 0x2,r27
ram:00042c78  bne 0x00042c90
ram:00042c7a  ld.w 0x4[r29],r6
ram:00042c7e  mov 0x2,r7
ram:00042c80  jarl 0x0002e1c2,lp
ram:00042c84  mov 0xc59c0,r6
ram:00042c8a  jarl 0x0002e21e,lp
ram:00042c8e  br 0x00042ca4
ram:00042c90  LAB_ram_00042c90: ld.w 0x4[r29],r6
ram:00042c94  mov 0x2,r7
ram:00042c96  jarl 0x0002e1c2,lp
ram:00042c9a  mov 0xc596c,r6
ram:00042ca0  jarl 0x0002e21e,lp
ram:00042ca4  LAB_ram_00042ca4: tst1 0x2,0x0[r28]
ram:00042ca8  be 0x00042cbe
ram:00042caa  ld.w 0x4[r29],r6
ram:00042cae  mov 0x2,r7
ram:00042cb0  jarl 0x0002e1c2,lp
ram:00042cb4  mov 0xc59dc,r6
ram:00042cba  jarl 0x0002e21e,lp
ram:00042cbe  LAB_ram_00042cbe: tst1 0x3,0x0[r28]
ram:00042cc2  be 0x00042cd8
ram:00042cc4  ld.w 0x4[r29],r6
ram:00042cc8  mov 0x2,r7
ram:00042cca  jarl 0x0002e1c2,lp
ram:00042cce  mov 0xc59f4,r6
ram:00042cd4  jarl 0x0002e21e,lp
ram:00042cd8  LAB_ram_00042cd8: tst1 0x0,0x0[r28]
ram:00042cdc  be 0x00042cf2
ram:00042cde  ld.w 0x4[r29],r6
ram:00042ce2  mov 0x2,r7
ram:00042ce4  jarl 0x0002e1c2,lp
ram:00042ce8  mov 0xc5a0c,r6
ram:00042cee  jarl 0x0002e21e,lp
ram:00042cf2  LAB_ram_00042cf2: tst1 0x1,0x0[r28]
ram:00042cf6  be 0x00042d22
ram:00042cf8  ld.w 0x4[r29],r6
ram:00042cfc  mov 0x2,r7
ram:00042cfe  jarl 0x0002e1c2,lp
ram:00042d02  mov 0xc5994,r6
ram:00042d08  jarl 0x0002e21e,lp
ram:00042d0c  br 0x00042d22
ram:00042d0e  LAB_ram_00042d0e: ld.w 0x4[r29],r6
ram:00042d12  mov 0x2,r7
ram:00042d14  jarl 0x0002e1c2,lp
ram:00042d18  mov 0xc59ac,r6
ram:00042d1e  jarl 0x0002e21e,lp
ram:00042d22  LAB_ram_00042d22: ld.w 0x10[sp],lp
ram:00042d26  ld.w 0x4[sp],r29
ram:00042d2a  ld.w 0x8[sp],r28
ram:00042d2e  ld.w 0xc[sp],r27
ram:00042d32  addi 0x14,sp,sp
ram:00042d36  jmp [lp]
*/
