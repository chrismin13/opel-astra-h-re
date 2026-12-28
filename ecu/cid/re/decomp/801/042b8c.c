// DisplayCtrl_OnSensorUpdate @ ram:00042b8c  (664 bytes)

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
ram:00042b8c  addi -0x14,sp,sp
ram:00042b90  st.w lp,0x10[sp]
ram:00042b94  st.w r27,0xc[sp]
ram:00042b98  st.w r28,0x8[sp]
ram:00042b9c  st.w r29,0x4[sp]
ram:00042ba0  mov r6,r29
ram:00042ba2  mov r7,r28
ram:00042ba4  ld.w 0x0[r28],r10
ram:00042ba8  addi 0x10,r10,r10
ram:00042bac  ld.h 0x0[r10],r16
ram:00042bb0  mov r16,r17
ram:00042bb2  add r28,r17
ram:00042bb4  mov r17,r6
ram:00042bb6  ld.w 0x4[r10],r15
ram:00042bba  mov 0x42bc2,lp
ram:00042bc0  jmp [r15]
ram:00042bc2  cmp r0,r10
ram:00042bc4  bne 0x00042c08
ram:00042bc6  mov r28,r10
ram:00042bc8  ld.h 0x8[r10],r14
ram:00042bcc  st.h r14,0x238[r29]
ram:00042bd0  ld.w 0x1c0[r29],r13
ram:00042bd4  cmp r0,r13
ram:00042bd6  be 0x00042bdc
ram:00042bd8  jr 0x00042e0e
ram:00042bdc  LAB_ram_00042bdc: ld.h 0x8[r10],r9
ram:00042be0  movea 0x238,r29,r11
ram:00042be4  addi 0x6,r11,r12
ram:00042be8  ld.h 0x0[r12],r10
ram:00042bec  mov r9,r17
ram:00042bee  cmp r17,r10
ram:00042bf0  be 0x00042bf8
ram:00042bf2  mov 0x1,r16
ram:00042bf4  st.b r16,0x1c7[r29]
ram:00042bf8  LAB_ram_00042bf8: movea 0x238,r29,r14
ram:00042bfc  addi 0x6,r14,r15
ram:00042c00  st.h r9,0x0[r15]
ram:00042c04  jr 0x00042e0e
ram:00042c08  LAB_ram_00042c08: cmp 0x3,r10
ram:00042c0a  bne 0x00042c6c
ram:00042c0c  mov r28,r14
ram:00042c0e  movea 0x238,r29,r12
ram:00042c12  addi 0x4,r12,r13
ram:00042c16  ld.h 0x4[r14],r11
ram:00042c1a  st.h r11,0x0[r13]
ram:00042c1e  ld.w 0x1c0[r29],r10
ram:00042c22  cmp 0x1,r10
ram:00042c24  be 0x00042c2a
ram:00042c26  jr 0x00042e0e
ram:00042c2a  LAB_ram_00042c2a: ld.h 0x4[r14],r9
ram:00042c2e  movea 0x238,r29,r16
ram:00042c32  addi 0x6,r16,r17
ram:00042c36  ld.h 0x0[r17],r15
ram:00042c3a  mov r9,r14
ram:00042c3c  cmp r14,r15
ram:00042c3e  be 0x00042c46
ram:00042c40  mov 0x1,r13
ram:00042c42  st.b r13,0x1c7[r29]
ram:00042c46  LAB_ram_00042c46: movea 0x238,r29,r11
ram:00042c4a  addi 0x6,r11,r12
ram:00042c4e  mov r9,r10
ram:00042c50  ld.b 0x2f8[r29],r17
ram:00042c54  mov r17,r15
ram:00042c56  mul 0x64,r15,r0
ram:00042c5a  mov r15,r16
ram:00042c5c  mov r10,r14
ram:00042c5e  sub r16,r14
ram:00042c60  mov r14,r13
ram:00042c62  sxh r13
ram:00042c64  st.h r13,0x0[r12]
ram:00042c68  jr 0x00042e0e
ram:00042c6c  LAB_ram_00042c6c: cmp 0x5,r10
ram:00042c6e  bne 0x00042c9e
ram:00042c70  mov r28,r10
ram:00042c72  ld.h 0x4[r10],r9
ram:00042c76  movea 0x238,r29,r11
ram:00042c7a  addi 0x6,r11,r12
ram:00042c7e  ld.h 0x0[r12],r10
ram:00042c82  mov r9,r17
ram:00042c84  cmp r17,r10
ram:00042c86  be 0x00042c8e
ram:00042c88  mov 0x1,r16
ram:00042c8a  st.b r16,0x1c7[r29]
ram:00042c8e  LAB_ram_00042c8e: movea 0x238,r29,r14
ram:00042c92  addi 0x6,r14,r15
ram:00042c96  st.h r9,0x0[r15]
ram:00042c9a  jr 0x00042e0e
ram:00042c9e  LAB_ram_00042c9e: cmp 0x4,r10
ram:00042ca0  be 0x00042ca6
ram:00042ca2  jr 0x00042dfa
ram:00042ca6  LAB_ram_00042ca6: ld.w 0x4[r28],r27
ram:00042caa  mov r27,r10
ram:00042cac  cmp r0,r10
ram:00042cae  be 0x00042cb6
ram:00042cb0  cmp 0x2,r10
ram:00042cb2  be 0x00042cba
ram:00042cb4  br 0x00042cbe
ram:00042cb6  LAB_ram_00042cb6: mov 0x0,r9
ram:00042cb8  br 0x00042cd4
ram:00042cba  LAB_ram_00042cba: mov 0x2,r9
ram:00042cbc  br 0x00042cd4
ram:00042cbe  LAB_ram_00042cbe: ld.w 0x4[r29],r6
ram:00042cc2  mov 0x2,r7
ram:00042cc4  jarl 0x0002e1d4,lp
ram:00042cc8  mov 0xc692c,r6
ram:00042cce  jarl 0x0002e230,lp
ram:00042cd2  mov 0x0,r9
ram:00042cd4  LAB_ram_00042cd4: ld.w 0x8[r28],r28
ram:00042cd8  movea 0x2f9,r29,r12
ram:00042cdc  mov r9,r13
ram:00042cde  add r12,r13
ram:00042ce0  tst1 0x2,0x0[r28]
ram:00042ce4  be 0x00042cec
ram:00042ce6  set1 0x2,0x0[r13]
ram:00042cea  br 0x00042cf0
ram:00042cec  LAB_ram_00042cec: clr1 0x2,0x0[r13]
ram:00042cf0  LAB_ram_00042cf0: movea 0x2f9,r29,r10
ram:00042cf4  mov r9,r11
ram:00042cf6  add r10,r11
ram:00042cf8  tst1 0x3,0x0[r28]
ram:00042cfc  be 0x00042d04
ram:00042cfe  set1 0x3,0x0[r11]
ram:00042d02  br 0x00042d08
ram:00042d04  LAB_ram_00042d04: clr1 0x3,0x0[r11]
ram:00042d08  LAB_ram_00042d08: movea 0x2f9,r29,r16
ram:00042d0c  mov r9,r17
ram:00042d0e  add r16,r17
ram:00042d10  tst1 0x0,0x0[r28]
ram:00042d14  be 0x00042d1c
ram:00042d16  set1 0x0,0x0[r17]
ram:00042d1a  br 0x00042d20
ram:00042d1c  LAB_ram_00042d1c: clr1 0x0,0x0[r17]
ram:00042d20  LAB_ram_00042d20: movea 0x2f9,r29,r14
ram:00042d24  mov r9,r15
ram:00042d26  add r14,r15
ram:00042d28  tst1 0x1,0x0[r28]
ram:00042d2c  be 0x00042d34
ram:00042d2e  set1 0x1,0x0[r15]
ram:00042d32  br 0x00042d38
ram:00042d34  LAB_ram_00042d34: clr1 0x1,0x0[r15]
ram:00042d38  LAB_ram_00042d38: mov r29,r6
ram:00042d3a  mov r9,r7
ram:00042d3c  movea 0x3,sp,r8
ram:00042d40  jarl 0x0004326e,lp
ram:00042d44  cmp r0,r10
ram:00042d46  be 0x00042e0e
ram:00042d48  cmp r0,r27
ram:00042d4a  bne 0x00042d62
ram:00042d4c  ld.w 0x4[r29],r6
ram:00042d50  mov 0x2,r7
ram:00042d52  jarl 0x0002e1d4,lp
ram:00042d56  mov 0xc696c,r6
ram:00042d5c  jarl 0x0002e230,lp
ram:00042d60  br 0x00042d90
ram:00042d62  LAB_ram_00042d62: cmp 0x2,r27
ram:00042d64  bne 0x00042d7c
ram:00042d66  ld.w 0x4[r29],r6
ram:00042d6a  mov 0x2,r7
ram:00042d6c  jarl 0x0002e1d4,lp
ram:00042d70  mov 0xc68c4,r6
ram:00042d76  jarl 0x0002e230,lp
ram:00042d7a  br 0x00042d90
ram:00042d7c  LAB_ram_00042d7c: ld.w 0x4[r29],r6
ram:00042d80  mov 0x2,r7
ram:00042d82  jarl 0x0002e1d4,lp
ram:00042d86  mov 0xc6870,r6
ram:00042d8c  jarl 0x0002e230,lp
ram:00042d90  LAB_ram_00042d90: tst1 0x2,0x0[r28]
ram:00042d94  be 0x00042daa
ram:00042d96  ld.w 0x4[r29],r6
ram:00042d9a  mov 0x2,r7
ram:00042d9c  jarl 0x0002e1d4,lp
ram:00042da0  mov 0xc68e0,r6
ram:00042da6  jarl 0x0002e230,lp
ram:00042daa  LAB_ram_00042daa: tst1 0x3,0x0[r28]
ram:00042dae  be 0x00042dc4
ram:00042db0  ld.w 0x4[r29],r6
ram:00042db4  mov 0x2,r7
ram:00042db6  jarl 0x0002e1d4,lp
ram:00042dba  mov 0xc68f8,r6
ram:00042dc0  jarl 0x0002e230,lp
ram:00042dc4  LAB_ram_00042dc4: tst1 0x0,0x0[r28]
ram:00042dc8  be 0x00042dde
ram:00042dca  ld.w 0x4[r29],r6
ram:00042dce  mov 0x2,r7
ram:00042dd0  jarl 0x0002e1d4,lp
ram:00042dd4  mov 0xc6910,r6
ram:00042dda  jarl 0x0002e230,lp
ram:00042dde  LAB_ram_00042dde: tst1 0x1,0x0[r28]
ram:00042de2  be 0x00042e0e
ram:00042de4  ld.w 0x4[r29],r6
ram:00042de8  mov 0x2,r7
ram:00042dea  jarl 0x0002e1d4,lp
ram:00042dee  mov 0xc6898,r6
ram:00042df4  jarl 0x0002e230,lp
ram:00042df8  br 0x00042e0e
ram:00042dfa  LAB_ram_00042dfa: ld.w 0x4[r29],r6
ram:00042dfe  mov 0x2,r7
ram:00042e00  jarl 0x0002e1d4,lp
ram:00042e04  mov 0xc68b0,r6
ram:00042e0a  jarl 0x0002e230,lp
ram:00042e0e  LAB_ram_00042e0e: ld.w 0x10[sp],lp
ram:00042e12  ld.w 0x4[sp],r29
ram:00042e16  ld.w 0x8[sp],r28
ram:00042e1a  ld.w 0xc[sp],r27
ram:00042e1e  addi 0x14,sp,sp
ram:00042e22  jmp [lp]
*/
