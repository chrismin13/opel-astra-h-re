// Key_HandleFudeFrame @ ram:000a0b44  (1836 bytes)

/* Key group messages 0x90-0x95 from other units */

void Key_HandleFudeFrame(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char cStack_41;
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  byte abStack_38 [4];
  uint uStack_34;
  uint uStack_30;
  
  cStack_41 = '\0';
  pbVar4 = (byte *)*param_1;
  *pbVar4 = *pbVar4 & 0xf;
  puStack_3c = param_1;
  if (6 < pbVar4[4]) {
    abStack_38[0] = pbVar4[4];
    if (pbVar4[2] == 0) {
      uStack_34 = 6;
      bVar1 = pbVar4[1];
    }
    else {
      uStack_34 = (uint)*pbVar4;
      bVar1 = pbVar4[2];
    }
    if (pbVar4[3] == 0x90) {
      Key_SendGroupRefused(abStack_38,bVar1);
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleFudeFrame: Sent keyGroupRequestRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else if (pbVar4[3] == 0x91) {
      Key_SendTransferRefused(abStack_38,bVar1);
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleFudeFrame: Sent keyGroupTransferRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleFudeFrame: Unknown DE type 0x%x and unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[3],pbVar4[4],*pbVar4);
    }
    goto LAB_ram_000a1250;
  }
  iVar3 = (uint)pbVar4[4] * 0x2c;
  pbVar5 = &key_group_state + iVar3;
  iVar2 = cfg_e0_bit0();
  if ((iVar2 != 0) && (pbVar4[4] == 4)) {
    Key_SendGroupRefused(pbVar5,pbVar4[1]);
    cs_call_subscribers(0x74,&puStack_3c,4);
    return;
  }
  bVar1 = pbVar4[3];
  if (bVar1 < 0x90) {
LAB_ram_000a1162:
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("HandleFudeFrame: Unknown DE type 0x%x in FUDE frame from ECU 0x%x",pbVar4[3],*pbVar4
              );
    goto LAB_ram_000a1250;
  }
  if (bVar1 == 0x90) {
    if (*(int *)(&DAT_ram_010c1d70 + iVar3) == 6) {
      iVar2 = furucomm_node_info((&DAT_ram_010c1d74)[iVar3],&cStack_41,auStack_40);
      if (iVar2 == 0) {
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("HandleFudeFrame: Could not check if FU 0x%x was local",
                   *(undefined4 *)(&DAT_ram_010c1d74 + iVar3));
      }
      if ((*(int *)(&DAT_ram_010c1d74 + iVar3) == 0) || (cStack_41 != '\0')) {
        if ((&DAT_ram_010c1d7c)[iVar3] == '\0') {
          Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c1d74 + iVar3),pbVar4[1],*pbVar5);
          *(uint *)(&DAT_ram_010c1d74 + iVar3) = (uint)pbVar4[1];
          Key_SendGroupGrant(pbVar5);
        }
        else {
          Key_SendGroupRefused(pbVar5,pbVar4[1]);
        }
      }
      else {
        Key_SendGroupRefused(pbVar5,pbVar4[1]);
      }
    }
    else if ((uint)pbVar4[2] == *(uint *)(&DAT_ram_010c1d74 + iVar3)) {
      Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c1d74 + iVar3),pbVar4[1],*pbVar5);
      Key_SendGroupGrant(pbVar5);
    }
    else {
      Key_SendGroupRefused(pbVar5,pbVar4[2]);
    }
    goto LAB_ram_000a1250;
  }
  if (bVar1 == 0x91) {
    if (*(int *)(&DAT_ram_010c1d70 + iVar3) == 6) {
      if (pbVar4[2] == 0) {
        Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c1d74 + iVar3),
                            *(undefined4 *)(&DAT_ram_010c1d78 + iVar3),*pbVar5);
        *(undefined4 *)(&DAT_ram_010c1d74 + iVar3) = *(undefined4 *)(&DAT_ram_010c1d78 + iVar3);
        Key_SendTransferGrant(pbVar5,pbVar4[1]);
      }
      else {
        abStack_38[0] = *pbVar5;
        uStack_34 = (uint)*pbVar4;
        uStack_30 = 0;
        Key_SendTransferRefused(abStack_38,pbVar4[2]);
      }
    }
    else if (pbVar4[1] == 0) {
      iVar2 = Key_MayTakeGroup(pbVar4[2],pbVar4[4]);
      if (iVar2 == 0) {
        Key_SendTransferRefused(pbVar5,pbVar4[2]);
      }
      else {
        Key_NotifyGroupUser(pbVar4[1],pbVar4[2],pbVar4[4]);
        *(uint *)(&DAT_ram_010c1d74 + iVar3) = (uint)pbVar4[2];
        Key_SendTransferGrant(pbVar5,pbVar4[2]);
      }
    }
    else {
      abStack_38[0] = *pbVar5;
      uStack_34 = 6;
      uStack_30 = (uint)pbVar4[2];
      Key_SendTransferRefused(abStack_38,pbVar4[1]);
    }
    goto LAB_ram_000a1250;
  }
  if (0x95 < bVar1) goto LAB_ram_000a1162;
  if (*(int *)(&DAT_ram_010c1d80 + iVar3) == 0) {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("HandleFudeFrame: Unexpected incoming key group response FUDE for group 0x%x from ECU 0x%x - no pending message"
               ,*pbVar5,*pbVar4);
    goto LAB_ram_000a1250;
  }
  alarm_cancel(*(undefined4 *)(&DAT_ram_010c1d90 + iVar3),0xd);
  if (*(int *)(&DAT_ram_010c1d70 + iVar3) != 6) {
    *(undefined4 *)(&DAT_ram_010c1d80 + iVar3) = 0;
    if ((*pbVar5 != 0) && (pbVar4[1] != 0)) {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleFudeFrame: Incoming FUDE frame for group 0x%x from ECU 0x%x - srcFu was 0x%x, should be NO_FU"
                 ,*pbVar5,*pbVar4,pbVar4[1]);
      goto LAB_ram_000a1250;
    }
    bVar1 = pbVar4[3];
    if (0x91 < bVar1) {
      if (bVar1 == 0x92) {
        Key_SendRequestResponse(*(undefined4 *)(&DAT_ram_010c1d84 + iVar3),*pbVar5,1,0);
        *(undefined4 *)(&DAT_ram_010c1d74 + iVar3) = *(undefined4 *)(&DAT_ram_010c1d84 + iVar3);
        goto LAB_ram_000a1250;
      }
      if (bVar1 < 0x94) {
        if ((&DAT_ram_010c1d94)[iVar3] == '\0') {
          Key_SendRequestResponse(*(undefined4 *)(&DAT_ram_010c1d84 + iVar3),*pbVar5,0,0);
          *(undefined4 *)(&DAT_ram_010c1d74 + iVar3) = 0;
        }
        else {
          (&DAT_ram_010c1d94)[iVar3] = (&DAT_ram_010c1d94)[iVar3] + -1;
          log_begin_module(DAT_ram_010c1ad8,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group request for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_010c1d80 + iVar3),(&DAT_ram_010c1d94)[iVar3])
          ;
          Key_SendGroupRequest(pbVar5);
          *(undefined4 *)(&DAT_ram_010c1d80 + iVar3) = 1;
          alarm_set(*(undefined4 *)(&DAT_ram_010c1d90 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a1250;
      }
      if (bVar1 == 0x94) {
        *(undefined4 *)(&DAT_ram_010c1d74 + iVar3) = 0;
        Key_NotifyGroupUser(pbVar4[2],*(undefined4 *)(&DAT_ram_010c1d74 + iVar3),*pbVar5);
        goto LAB_ram_000a1250;
      }
      if (bVar1 == 0x95) {
        if ((&DAT_ram_010c1d94)[iVar3] == '\0') {
          log_begin_module(DAT_ram_010c1ad8,1);
          log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for external group 0x%x from ECU 0x%x - we have already let go of group"
                     ,*pbVar5,*pbVar4);
        }
        else {
          (&DAT_ram_010c1d94)[iVar3] = (&DAT_ram_010c1d94)[iVar3] + -1;
          log_begin_module(DAT_ram_010c1ad8,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer (return) for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_010c1d80 + iVar3),(&DAT_ram_010c1d94)[iVar3])
          ;
          Key_SendGroupTransfer(pbVar5);
          *(undefined4 *)(&DAT_ram_010c1d80 + iVar3) = 3;
          alarm_set(*(undefined4 *)(&DAT_ram_010c1d90 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a1250;
      }
    }
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from ECU 0x%x for external key group 0x%x - we will do nothing"
               ,pbVar4[3],*pbVar4,*pbVar5);
    goto LAB_ram_000a1250;
  }
  bVar1 = pbVar4[3];
  if (bVar1 < 0x92) {
LAB_ram_000a0f46:
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from FU 0x%x for internal key group 0x%x - we will do nothing"
               ,pbVar4[3],pbVar4[1],*pbVar5);
  }
  else {
    if (bVar1 != 0x92) {
      if (0x93 < bVar1) {
        if (bVar1 == 0x94) {
          if (*(int *)(&DAT_ram_010c1d80 + iVar3) == 2) {
            *(undefined4 *)(&DAT_ram_010c1d74 + iVar3) = *(undefined4 *)(&DAT_ram_010c1d88 + iVar3);
            (&DAT_ram_010c1d7c)[iVar3] = 0;
            Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c1d84 + iVar3),*pbVar5,1);
          }
          else {
            log_begin_module(DAT_ram_010c1ad8,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferGrant for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          *(undefined4 *)(&DAT_ram_010c1d80 + iVar3) = 0;
          goto LAB_ram_000a1250;
        }
        if (bVar1 == 0x95) {
          if (*(int *)(&DAT_ram_010c1d80 + iVar3) == 2) {
            if ((&DAT_ram_010c1d94)[iVar3] == '\0') {
              Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c1d84 + iVar3),*pbVar5,0);
              *(undefined4 *)(&DAT_ram_010c1d80 + iVar3) = 0;
            }
            else {
              (&DAT_ram_010c1d94)[iVar3] = (&DAT_ram_010c1d94)[iVar3] + -1;
              log_begin_module(DAT_ram_010c1ad8,2);
              log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer for key group 0x%x. State: 0x%x, %d retries left."
                         ,*pbVar5,*(undefined4 *)(&DAT_ram_010c1d80 + iVar3),
                         (&DAT_ram_010c1d94)[iVar3]);
              Key_SendGroupTransfer(pbVar5);
              *(undefined4 *)(&DAT_ram_010c1d80 + iVar3) = 2;
              alarm_set(*(undefined4 *)(&DAT_ram_010c1d90 + iVar3),0xfa,0xd);
            }
          }
          else {
            log_begin_module(DAT_ram_010c1ad8,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          goto LAB_ram_000a1250;
        }
        goto LAB_ram_000a0f46;
      }
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleFudeFrame: Unexpected incoming keyGroupRequestRefused for internal group 0x%x from FU 0x%x - we will take back group anyway"
                 ,*pbVar5,pbVar4[1]);
    }
    if (*(int *)(&DAT_ram_010c1d80 + iVar3) == 1) {
      *(undefined4 *)(&DAT_ram_010c1d74 + iVar3) = *(undefined4 *)(&DAT_ram_010c1d84 + iVar3);
      (&DAT_ram_010c1d7c)[iVar3] = (&DAT_ram_010c1d89)[iVar3];
      Key_SendRequestResponse
                (*(undefined4 *)(&DAT_ram_010c1d84 + iVar3),*pbVar5,1,(&DAT_ram_010c1d89)[iVar3]);
      Key_NotifyGroupUser(pbVar4[1],*(undefined4 *)(&DAT_ram_010c1d74 + iVar3),*pbVar5);
    }
    *(undefined4 *)(&DAT_ram_010c1d80 + iVar3) = 0;
  }
LAB_ram_000a1250:
  cs_call_subscribers(0x74,&puStack_3c,4);
  return;
}


/* ---- disassembly ----
ram:000a0b44  addi -0x44,sp,sp
ram:000a0b48  st.w lp,0x40[sp]
ram:000a0b4c  st.w r28,0x3c[sp]
ram:000a0b50  st.w r29,0x38[sp]
ram:000a0b54  st.w r6,0x8[sp]
ram:000a0b58  st.b r0,0x3[sp]
ram:000a0b5c  ld.w 0x8[sp],r17
ram:000a0b60  ld.w 0x0[r17],r28
ram:000a0b64  ld.bu 0x0[r28],r16
ram:000a0b68  andi 0xf,r16,r16
ram:000a0b6c  st.b r16,0x0[r28]
ram:000a0b70  ld.bu 0x4[r28],r15
ram:000a0b74  cmp 0x7,r15
ram:000a0b76  bc 0x000a0b7c
ram:000a0b78  jr 0x000a1188
ram:000a0b7c  LAB_ram_000a0b7c: ld.bu 0x4[r28],r13
ram:000a0b80  mulhi 0x2c,r13,r14
ram:000a0b84  mov 0x10c1d6c,r12
ram:000a0b8a  mov r14,r29
ram:000a0b8c  add r12,r29
ram:000a0b8e  jarl 0x00039298,lp
ram:000a0b92  cmp r0,r10
ram:000a0b94  be 0x000a0bbc
ram:000a0b96  ld.bu 0x4[r28],r11
ram:000a0b9a  cmp 0x4,r11
ram:000a0b9c  bne 0x000a0bbc
ram:000a0b9e  mov r29,r6
ram:000a0ba0  ld.bu 0x1[r28],r10
ram:000a0ba4  mov r10,r7
ram:000a0ba6  jarl 0x000a17f4,lp
ram:000a0baa  movea 0x8,sp,r7
ram:000a0bae  movea 0x74,r0,r6
ram:000a0bb2  mov 0x4,r8
ram:000a0bb4  jarl 0x00039a90,lp
ram:000a0bb8  jr 0x000a125e
ram:000a0bbc  LAB_ram_000a0bbc: ld.bu 0x3[r28],r10
ram:000a0bc0  movea 0x90,r0,r18
ram:000a0bc4  cmp r18,r10
ram:000a0bc6  bnc 0x000a0bcc
ram:000a0bc8  jr 0x000a1162
ram:000a0bcc  LAB_ram_000a0bcc: be 0x000a0be6
ram:000a0bce  movea 0x91,r0,r18
ram:000a0bd2  cmp r18,r10
ram:000a0bd4  be 0x000a0cba
ram:000a0bd6  movea 0x95,r0,r18
ram:000a0bda  cmp r18,r10
ram:000a0bdc  bh 0x000a0be2
ram:000a0bde  jr 0x000a0d9c
ram:000a0be2  LAB_ram_000a0be2: jr 0x000a1162
ram:000a0be6  LAB_ram_000a0be6: ld.w 0x4[r29],r17
ram:000a0bea  cmp 0x6,r17
ram:000a0bec  bne 0x000a0c80
ram:000a0bee  ld.bu 0x8[r29],r16
ram:000a0bf2  mov r16,r15
ram:000a0bf4  mov r15,r6
ram:000a0bf6  movea 0x3,sp,r7
ram:000a0bfa  movea 0x4,sp,r8
ram:000a0bfe  jarl 0x0006cdf4,lp
ram:000a0c02  cmp r0,r10
ram:000a0c04  bne 0x000a0c22
ram:000a0c06  movhi 0x10c,r0,r6
ram:000a0c0a  ld.w 0x1ad8[r6],r6
ram:000a0c0e  mov 0x1,r7
ram:000a0c10  jarl 0x0002e1c2,lp
ram:000a0c14  ld.w 0x8[r29],r7
ram:000a0c18  mov 0xd6bf8,r6
ram:000a0c1e  jarl 0x0002e21e,lp
ram:000a0c22  LAB_ram_000a0c22: ld.w 0x8[r29],r14
ram:000a0c26  cmp r0,r14
ram:000a0c28  be 0x000a0c32
ram:000a0c2a  ld.bu 0x3[sp],r13
ram:000a0c2e  cmp r0,r13
ram:000a0c30  be 0x000a0c70
ram:000a0c32  LAB_ram_000a0c32: ld.bu 0x10[r29],r12
ram:000a0c36  cmp r0,r12
ram:000a0c38  bne 0x000a0c60
ram:000a0c3a  ld.w 0x8[r29],r6
ram:000a0c3e  ld.bu 0x1[r28],r11
ram:000a0c42  mov r11,r7
ram:000a0c44  ld.bu 0x0[r29],r10
ram:000a0c48  mov r10,r8
ram:000a0c4a  jarl 0x000a19a6,lp
ram:000a0c4e  ld.bu 0x1[r28],r17
ram:000a0c52  st.w r17,0x8[r29]
ram:000a0c56  mov r29,r6
ram:000a0c58  jarl 0x000a17be,lp
ram:000a0c5c  jr 0x000a1250
ram:000a0c60  LAB_ram_000a0c60: mov r29,r6
ram:000a0c62  ld.bu 0x1[r28],r16
ram:000a0c66  mov r16,r7
ram:000a0c68  jarl 0x000a17f4,lp
ram:000a0c6c  jr 0x000a1250
ram:000a0c70  LAB_ram_000a0c70: mov r29,r6
ram:000a0c72  ld.bu 0x1[r28],r15
ram:000a0c76  mov r15,r7
ram:000a0c78  jarl 0x000a17f4,lp
ram:000a0c7c  jr 0x000a1250
ram:000a0c80  LAB_ram_000a0c80: ld.bu 0x2[r28],r14
ram:000a0c84  ld.w 0x8[r29],r13
ram:000a0c88  cmp r13,r14
ram:000a0c8a  bne 0x000a0caa
ram:000a0c8c  ld.w 0x8[r29],r6
ram:000a0c90  ld.bu 0x1[r28],r12
ram:000a0c94  mov r12,r7
ram:000a0c96  ld.bu 0x0[r29],r11
ram:000a0c9a  mov r11,r8
ram:000a0c9c  jarl 0x000a19a6,lp
ram:000a0ca0  mov r29,r6
ram:000a0ca2  jarl 0x000a17be,lp
ram:000a0ca6  jr 0x000a1250
ram:000a0caa  LAB_ram_000a0caa: mov r29,r6
ram:000a0cac  ld.bu 0x2[r28],r10
ram:000a0cb0  mov r10,r7
ram:000a0cb2  jarl 0x000a17f4,lp
ram:000a0cb6  jr 0x000a1250
ram:000a0cba  LAB_ram_000a0cba: ld.w 0x4[r29],r17
ram:000a0cbe  cmp 0x6,r17
ram:000a0cc0  bne 0x000a0d1a
ram:000a0cc2  ld.bu 0x2[r28],r16
ram:000a0cc6  cmp r0,r16
ram:000a0cc8  bne 0x000a0cf4
ram:000a0cca  ld.w 0x8[r29],r6
ram:000a0cce  ld.w 0xc[r29],r7
ram:000a0cd2  ld.bu 0x0[r29],r15
ram:000a0cd6  mov r15,r8
ram:000a0cd8  jarl 0x000a19a6,lp
ram:000a0cdc  ld.w 0xc[r29],r14
ram:000a0ce0  st.w r14,0x8[r29]
ram:000a0ce4  mov r29,r6
ram:000a0ce6  ld.bu 0x1[r28],r13
ram:000a0cea  mov r13,r7
ram:000a0cec  jarl 0x000a1848,lp
ram:000a0cf0  jr 0x000a1250
ram:000a0cf4  LAB_ram_000a0cf4: ld.bu 0x0[r29],r12
ram:000a0cf8  st.b r12,0xc[sp]
ram:000a0cfc  ld.bu 0x0[r28],r11
ram:000a0d00  st.w r11,0x10[sp]
ram:000a0d04  st.w r0,0x14[sp]
ram:000a0d08  ld.bu 0x2[r28],r10
ram:000a0d0c  mov r10,r7
ram:000a0d0e  movea 0xc,sp,r6
ram:000a0d12  jarl 0x000a187c,lp
ram:000a0d16  jr 0x000a1250
ram:000a0d1a  LAB_ram_000a0d1a: ld.bu 0x1[r28],r17
ram:000a0d1e  cmp r0,r17
ram:000a0d20  bne 0x000a0d74
ram:000a0d22  ld.bu 0x2[r28],r16
ram:000a0d26  mov r16,r6
ram:000a0d28  ld.bu 0x4[r28],r15
ram:000a0d2c  mov r15,r7
ram:000a0d2e  jarl 0x000a1b08,lp
ram:000a0d32  cmp r0,r10
ram:000a0d34  be 0x000a0d64
ram:000a0d36  ld.bu 0x1[r28],r14
ram:000a0d3a  mov r14,r6
ram:000a0d3c  ld.bu 0x2[r28],r13
ram:000a0d40  mov r13,r7
ram:000a0d42  ld.bu 0x4[r28],r12
ram:000a0d46  mov r12,r8
ram:000a0d48  jarl 0x000a19a6,lp
ram:000a0d4c  ld.bu 0x2[r28],r11
ram:000a0d50  st.w r11,0x8[r29]
ram:000a0d54  mov r29,r6
ram:000a0d56  ld.bu 0x2[r28],r10
ram:000a0d5a  mov r10,r7
ram:000a0d5c  jarl 0x000a1848,lp
ram:000a0d60  jr 0x000a1250
ram:000a0d64  LAB_ram_000a0d64: mov r29,r6
ram:000a0d66  ld.bu 0x2[r28],r17
ram:000a0d6a  mov r17,r7
ram:000a0d6c  jarl 0x000a187c,lp
ram:000a0d70  jr 0x000a1250
ram:000a0d74  LAB_ram_000a0d74: ld.bu 0x0[r29],r16
ram:000a0d78  st.b r16,0xc[sp]
ram:000a0d7c  mov 0x6,r15
ram:000a0d7e  st.w r15,0x10[sp]
ram:000a0d82  ld.bu 0x2[r28],r14
ram:000a0d86  st.w r14,0x14[sp]
ram:000a0d8a  ld.bu 0x1[r28],r13
ram:000a0d8e  mov r13,r7
ram:000a0d90  movea 0xc,sp,r6
ram:000a0d94  jarl 0x000a187c,lp
ram:000a0d98  jr 0x000a1250
ram:000a0d9c  LAB_ram_000a0d9c: ld.w 0x14[r29],r12
ram:000a0da0  cmp r0,r12
ram:000a0da2  bne 0x000a0da8
ram:000a0da4  jr 0x000a113c
ram:000a0da8  LAB_ram_000a0da8: ld.w 0x24[r29],r6
ram:000a0dac  mov 0xd,r7
ram:000a0dae  jarl 0x0003a23e,lp
ram:000a0db2  ld.w 0x4[r29],r11
ram:000a0db6  cmp 0x6,r11
ram:000a0db8  be 0x000a0dbe
ram:000a0dba  jr 0x000a0f74
ram:000a0dbe  LAB_ram_000a0dbe: ld.bu 0x3[r28],r10
ram:000a0dc2  movea 0x92,r0,r18
ram:000a0dc6  cmp r18,r10
ram:000a0dc8  bnc 0x000a0dce
ram:000a0dca  jr 0x000a0f46
ram:000a0dce  LAB_ram_000a0dce: be 0x000a0e0a
ram:000a0dd0  movea 0x94,r0,r18
ram:000a0dd4  cmp r18,r10
ram:000a0dd6  bc 0x000a0de6
ram:000a0dd8  be 0x000a0e54
ram:000a0dda  movea 0x95,r0,r18
ram:000a0dde  cmp r18,r10
ram:000a0de0  be 0x000a0ea6
ram:000a0de2  jr 0x000a0f46
ram:000a0de6  LAB_ram_000a0de6: movhi 0x10c,r0,r6
ram:000a0dea  ld.w 0x1ad8[r6],r6
ram:000a0dee  mov 0x1,r7
ram:000a0df0  jarl 0x0002e1c2,lp
ram:000a0df4  ld.bu 0x0[r29],r10
ram:000a0df8  mov r10,r7
ram:000a0dfa  ld.bu 0x1[r28],r17
ram:000a0dfe  mov r17,r8
ram:000a0e00  mov 0xd6c30,r6
ram:000a0e06  jarl 0x0002e21e,lp
ram:000a0e0a  LAB_ram_000a0e0a: ld.w 0x14[r29],r16
ram:000a0e0e  cmp 0x1,r16
ram:000a0e10  bne 0x000a0e4c
ram:000a0e12  ld.w 0x18[r29],r15
ram:000a0e16  st.w r15,0x8[r29]
ram:000a0e1a  ld.bu 0x1d[r29],r14
ram:000a0e1e  st.b r14,0x10[r29]
ram:000a0e22  ld.w 0x18[r29],r6
ram:000a0e26  ld.bu 0x0[r29],r13
ram:000a0e2a  mov r13,r7
ram:000a0e2c  ld.bu 0x1d[r29],r12
ram:000a0e30  mov r12,r9
ram:000a0e32  mov 0x1,r8
ram:000a0e34  jarl 0x000a1a12,lp
ram:000a0e38  ld.bu 0x1[r28],r11
ram:000a0e3c  mov r11,r6
ram:000a0e3e  ld.w 0x8[r29],r7
ram:000a0e42  ld.bu 0x0[r29],r10
ram:000a0e46  mov r10,r8
ram:000a0e48  jarl 0x000a19a6,lp
ram:000a0e4c  LAB_ram_000a0e4c: st.w r0,0x14[r29]
ram:000a0e50  jr 0x000a1250
ram:000a0e54  LAB_ram_000a0e54: ld.w 0x14[r29],r17
ram:000a0e58  cmp 0x2,r17
ram:000a0e5a  bne 0x000a0e7a
ram:000a0e5c  ld.w 0x1c[r29],r16
ram:000a0e60  st.w r16,0x8[r29]
ram:000a0e64  st.b r0,0x10[r29]
ram:000a0e68  ld.w 0x18[r29],r6
ram:000a0e6c  ld.bu 0x0[r29],r15
ram:000a0e70  mov r15,r7
ram:000a0e72  mov 0x1,r8
ram:000a0e74  jarl 0x000a1a98,lp
ram:000a0e78  br 0x000a0e9e
ram:000a0e7a  LAB_ram_000a0e7a: movhi 0x10c,r0,r6
ram:000a0e7e  ld.w 0x1ad8[r6],r6
ram:000a0e82  mov 0x1,r7
ram:000a0e84  jarl 0x0002e1c2,lp
ram:000a0e88  ld.bu 0x0[r29],r14
ram:000a0e8c  mov r14,r7
ram:000a0e8e  ld.bu 0x1[r28],r13
ram:000a0e92  mov r13,r8
ram:000a0e94  mov 0xd6cb4,r6
ram:000a0e9a  jarl 0x0002e21e,lp
ram:000a0e9e  LAB_ram_000a0e9e: st.w r0,0x14[r29]
ram:000a0ea2  jr 0x000a1250
ram:000a0ea6  LAB_ram_000a0ea6: ld.w 0x14[r29],r12
ram:000a0eaa  cmp 0x2,r12
ram:000a0eac  bne 0x000a0f1e
ram:000a0eae  ld.bu 0x28[r29],r11
ram:000a0eb2  cmp r0,r11
ram:000a0eb4  bnh 0x000a0f06
ram:000a0eb6  ld.bu 0x28[r29],r10
ram:000a0eba  add -0x1,r10
ram:000a0ebc  st.b r10,0x28[r29]
ram:000a0ec0  movhi 0x10c,r0,r6
ram:000a0ec4  ld.w 0x1ad8[r6],r6
ram:000a0ec8  mov 0x2,r7
ram:000a0eca  jarl 0x0002e1c2,lp
ram:000a0ece  ld.bu 0x0[r29],r17
ram:000a0ed2  mov r17,r7
ram:000a0ed4  ld.w 0x14[r29],r8
ram:000a0ed8  ld.bu 0x28[r29],r16
ram:000a0edc  mov r16,r9
ram:000a0ede  mov 0xd6d2c,r6
ram:000a0ee4  jarl 0x0002e21e,lp
ram:000a0ee8  mov r29,r6
ram:000a0eea  jarl 0x000a1812,lp
ram:000a0eee  mov 0x2,r15
ram:000a0ef0  st.w r15,0x14[r29]
ram:000a0ef4  ld.w 0x24[r29],r6
ram:000a0ef8  movea 0xfa,r0,r7
ram:000a0efc  mov 0xd,r8
ram:000a0efe  jarl 0x0003a01e,lp
ram:000a0f02  jr 0x000a1250
ram:000a0f06  LAB_ram_000a0f06: ld.w 0x18[r29],r6
ram:000a0f0a  ld.bu 0x0[r29],r14
ram:000a0f0e  mov r14,r7
ram:000a0f10  mov 0x0,r8
ram:000a0f12  jarl 0x000a1a98,lp
ram:000a0f16  st.w r0,0x14[r29]
ram:000a0f1a  jr 0x000a1250
ram:000a0f1e  LAB_ram_000a0f1e: movhi 0x10c,r0,r6
ram:000a0f22  ld.w 0x1ad8[r6],r6
ram:000a0f26  mov 0x1,r7
ram:000a0f28  jarl 0x0002e1c2,lp
ram:000a0f2c  ld.bu 0x0[r29],r13
ram:000a0f30  mov r13,r7
ram:000a0f32  ld.bu 0x1[r28],r12
ram:000a0f36  mov r12,r8
ram:000a0f38  mov 0xd6d98,r6
ram:000a0f3e  jarl 0x0002e21e,lp
ram:000a0f42  jr 0x000a1250
ram:000a0f46  LAB_ram_000a0f46: movhi 0x10c,r0,r6
ram:000a0f4a  ld.w 0x1ad8[r6],r6
ram:000a0f4e  mov 0x1,r7
ram:000a0f50  jarl 0x0002e1c2,lp
ram:000a0f54  ld.bu 0x3[r28],r11
ram:000a0f58  mov r11,r7
ram:000a0f5a  ld.bu 0x1[r28],r10
ram:000a0f5e  mov r10,r8
ram:000a0f60  ld.bu 0x0[r29],r17
ram:000a0f64  mov r17,r9
ram:000a0f66  mov 0xd6e10,r6
ram:000a0f6c  jarl 0x0002e21e,lp
ram:000a0f70  jr 0x000a1250
ram:000a0f74  LAB_ram_000a0f74: st.w r0,0x14[r29]
ram:000a0f78  ld.bu 0x0[r29],r16
ram:000a0f7c  cmp r0,r16
ram:000a0f7e  be 0x000a0f8c
ram:000a0f80  ld.bu 0x1[r28],r15
ram:000a0f84  cmp r0,r15
ram:000a0f86  be 0x000a0f8c
ram:000a0f88  jr 0x000a110e
ram:000a0f8c  LAB_ram_000a0f8c: ld.bu 0x3[r28],r10
ram:000a0f90  movea 0x92,r0,r18
ram:000a0f94  cmp r18,r10
ram:000a0f96  bnc 0x000a0f9c
ram:000a0f98  jr 0x000a10e0
ram:000a0f9c  LAB_ram_000a0f9c: be 0x000a0fb4
ram:000a0f9e  movea 0x94,r0,r18
ram:000a0fa2  cmp r18,r10
ram:000a0fa4  bc 0x000a0fd2
ram:000a0fa6  be 0x000a1044
ram:000a0fa8  movea 0x95,r0,r18
ram:000a0fac  cmp r18,r10
ram:000a0fae  be 0x000a1060
ram:000a0fb0  jr 0x000a10e0
ram:000a0fb4  LAB_ram_000a0fb4: ld.w 0x18[r29],r6
ram:000a0fb8  ld.bu 0x0[r29],r14
ram:000a0fbc  mov r14,r7
ram:000a0fbe  mov 0x1,r8
ram:000a0fc0  mov 0x0,r9
ram:000a0fc2  jarl 0x000a1a12,lp
ram:000a0fc6  ld.w 0x18[r29],r13
ram:000a0fca  st.w r13,0x8[r29]
ram:000a0fce  jr 0x000a1250
ram:000a0fd2  LAB_ram_000a0fd2: ld.bu 0x28[r29],r12
ram:000a0fd6  cmp r0,r12
ram:000a0fd8  bnh 0x000a102a
ram:000a0fda  ld.bu 0x28[r29],r11
ram:000a0fde  add -0x1,r11
ram:000a0fe0  st.b r11,0x28[r29]
ram:000a0fe4  movhi 0x10c,r0,r6
ram:000a0fe8  ld.w 0x1ad8[r6],r6
ram:000a0fec  mov 0x2,r7
ram:000a0fee  jarl 0x0002e1c2,lp
ram:000a0ff2  ld.bu 0x0[r29],r10
ram:000a0ff6  mov r10,r7
ram:000a0ff8  ld.w 0x14[r29],r8
ram:000a0ffc  ld.bu 0x28[r29],r17
ram:000a1000  mov r17,r9
ram:000a1002  mov 0xd6e78,r6
ram:000a1008  jarl 0x0002e21e,lp
ram:000a100c  mov r29,r6
ram:000a100e  jarl 0x000a1788,lp
ram:000a1012  mov 0x1,r16
ram:000a1014  st.w r16,0x14[r29]
ram:000a1018  ld.w 0x24[r29],r6
ram:000a101c  movea 0xfa,r0,r7
ram:000a1020  mov 0xd,r8
ram:000a1022  jarl 0x0003a01e,lp
ram:000a1026  jr 0x000a1250
ram:000a102a  LAB_ram_000a102a: ld.w 0x18[r29],r6
ram:000a102e  ld.bu 0x0[r29],r15
ram:000a1032  mov r15,r7
ram:000a1034  mov 0x0,r8
ram:000a1036  mov 0x0,r9
ram:000a1038  jarl 0x000a1a12,lp
ram:000a103c  st.w r0,0x8[r29]
ram:000a1040  jr 0x000a1250
ram:000a1044  LAB_ram_000a1044: st.w r0,0x8[r29]
ram:000a1048  ld.bu 0x2[r28],r14
ram:000a104c  mov r14,r6
ram:000a104e  ld.w 0x8[r29],r7
ram:000a1052  ld.bu 0x0[r29],r13
ram:000a1056  mov r13,r8
ram:000a1058  jarl 0x000a19a6,lp
ram:000a105c  jr 0x000a1250
ram:000a1060  LAB_ram_000a1060: ld.bu 0x28[r29],r12
ram:000a1064  cmp r0,r12
ram:000a1066  bnh 0x000a10b8
ram:000a1068  ld.bu 0x28[r29],r11
ram:000a106c  add -0x1,r11
ram:000a106e  st.b r11,0x28[r29]
ram:000a1072  movhi 0x10c,r0,r6
ram:000a1076  ld.w 0x1ad8[r6],r6
ram:000a107a  mov 0x2,r7
ram:000a107c  jarl 0x0002e1c2,lp
ram:000a1080  ld.bu 0x0[r29],r10
ram:000a1084  mov r10,r7
ram:000a1086  ld.w 0x14[r29],r8
ram:000a108a  ld.bu 0x28[r29],r17
ram:000a108e  mov r17,r9
ram:000a1090  mov 0xd6ee4,r6
ram:000a1096  jarl 0x0002e21e,lp
ram:000a109a  mov r29,r6
ram:000a109c  jarl 0x000a1812,lp
ram:000a10a0  mov 0x3,r16
ram:000a10a2  st.w r16,0x14[r29]
ram:000a10a6  ld.w 0x24[r29],r6
ram:000a10aa  movea 0xfa,r0,r7
ram:000a10ae  mov 0xd,r8
ram:000a10b0  jarl 0x0003a01e,lp
ram:000a10b4  jr 0x000a1250
ram:000a10b8  LAB_ram_000a10b8: movhi 0x10c,r0,r6
ram:000a10bc  ld.w 0x1ad8[r6],r6
ram:000a10c0  mov 0x1,r7
ram:000a10c2  jarl 0x0002e1c2,lp
ram:000a10c6  ld.bu 0x0[r29],r15
ram:000a10ca  mov r15,r7
ram:000a10cc  ld.bu 0x0[r28],r14
ram:000a10d0  mov r14,r8
ram:000a10d2  mov 0xd6f58,r6
ram:000a10d8  jarl 0x0002e21e,lp
ram:000a10dc  jr 0x000a1250
ram:000a10e0  LAB_ram_000a10e0: movhi 0x10c,r0,r6
ram:000a10e4  ld.w 0x1ad8[r6],r6
ram:000a10e8  mov 0x1,r7
ram:000a10ea  jarl 0x0002e1c2,lp
ram:000a10ee  ld.bu 0x3[r28],r13
ram:000a10f2  mov r13,r7
ram:000a10f4  ld.bu 0x0[r28],r12
ram:000a10f8  mov r12,r8
ram:000a10fa  ld.bu 0x0[r29],r11
ram:000a10fe  mov r11,r9
ram:000a1100  mov 0xd6fe0,r6
ram:000a1106  jarl 0x0002e21e,lp
ram:000a110a  jr 0x000a1250
ram:000a110e  LAB_ram_000a110e: movhi 0x10c,r0,r6
ram:000a1112  ld.w 0x1ad8[r6],r6
ram:000a1116  mov 0x1,r7
ram:000a1118  jarl 0x0002e1c2,lp
ram:000a111c  ld.bu 0x0[r29],r10
ram:000a1120  mov r10,r7
ram:000a1122  ld.bu 0x0[r28],r17
ram:000a1126  mov r17,r8
ram:000a1128  ld.bu 0x1[r28],r16
ram:000a112c  mov r16,r9
ram:000a112e  mov 0xd7048,r6
ram:000a1134  jarl 0x0002e21e,lp
ram:000a1138  jr 0x000a1250
ram:000a113c  LAB_ram_000a113c: movhi 0x10c,r0,r6
ram:000a1140  ld.w 0x1ad8[r6],r6
ram:000a1144  mov 0x1,r7
ram:000a1146  jarl 0x0002e1c2,lp
ram:000a114a  ld.bu 0x0[r29],r15
ram:000a114e  mov r15,r7
ram:000a1150  ld.bu 0x0[r28],r14
ram:000a1154  mov r14,r8
ram:000a1156  mov 0xd70ac,r6
ram:000a115c  jarl 0x0002e21e,lp
ram:000a1160  br 0x000a1250
ram:000a1162  LAB_ram_000a1162: movhi 0x10c,r0,r6
ram:000a1166  ld.w 0x1ad8[r6],r6
ram:000a116a  mov 0x1,r7
ram:000a116c  jarl 0x0002e1c2,lp
ram:000a1170  ld.bu 0x3[r28],r13
ram:000a1174  mov r13,r7
ram:000a1176  ld.bu 0x0[r28],r12
ram:000a117a  mov r12,r8
ram:000a117c  mov 0xd711c,r6
ram:000a1182  jarl 0x0002e21e,lp
ram:000a1186  br 0x000a1250
ram:000a1188  LAB_ram_000a1188: ld.bu 0x4[r28],r11
ram:000a118c  st.b r11,0xc[sp]
ram:000a1190  ld.bu 0x2[r28],r10
ram:000a1194  cmp r0,r10
ram:000a1196  bne 0x000a11a4
ram:000a1198  mov 0x6,r17
ram:000a119a  st.w r17,0x10[sp]
ram:000a119e  ld.bu 0x1[r28],r10
ram:000a11a2  br 0x000a11b0
ram:000a11a4  LAB_ram_000a11a4: ld.bu 0x0[r28],r16
ram:000a11a8  st.w r16,0x10[sp]
ram:000a11ac  ld.bu 0x2[r28],r10
ram:000a11b0  LAB_ram_000a11b0: ld.bu 0x3[r28],r11
ram:000a11b4  movea 0x90,r0,r18
ram:000a11b8  cmp r18,r11
ram:000a11ba  be 0x000a11c6
ram:000a11bc  movea 0x91,r0,r18
ram:000a11c0  cmp r18,r11
ram:000a11c2  be 0x000a11f6
ram:000a11c4  br 0x000a1226
ram:000a11c6  LAB_ram_000a11c6: mov r10,r7
ram:000a11c8  movea 0xc,sp,r6
ram:000a11cc  jarl 0x000a17f4,lp
ram:000a11d0  movhi 0x10c,r0,r6
ram:000a11d4  ld.w 0x1ad8[r6],r6
ram:000a11d8  mov 0x1,r7
ram:000a11da  jarl 0x0002e1c2,lp
ram:000a11de  ld.bu 0x4[r28],r15
ram:000a11e2  mov r15,r7
ram:000a11e4  ld.bu 0x0[r28],r14
ram:000a11e8  mov r14,r8
ram:000a11ea  mov 0xd7160,r6
ram:000a11f0  jarl 0x0002e21e,lp
ram:000a11f4  br 0x000a1250
ram:000a11f6  LAB_ram_000a11f6: mov r10,r7
ram:000a11f8  movea 0xc,sp,r6
ram:000a11fc  jarl 0x000a187c,lp
ram:000a1200  movhi 0x10c,r0,r6
ram:000a1204  ld.w 0x1ad8[r6],r6
ram:000a1208  mov 0x1,r7
ram:000a120a  jarl 0x0002e1c2,lp
ram:000a120e  ld.bu 0x4[r28],r13
ram:000a1212  mov r13,r7
ram:000a1214  ld.bu 0x0[r28],r12
ram:000a1218  mov r12,r8
ram:000a121a  mov 0xd71c0,r6
ram:000a1220  jarl 0x0002e21e,lp
ram:000a1224  br 0x000a1250
ram:000a1226  LAB_ram_000a1226: movhi 0x10c,r0,r6
ram:000a122a  ld.w 0x1ad8[r6],r6
ram:000a122e  mov 0x1,r7
ram:000a1230  jarl 0x0002e1c2,lp
ram:000a1234  ld.bu 0x3[r28],r11
ram:000a1238  mov r11,r7
ram:000a123a  ld.bu 0x4[r28],r10
ram:000a123e  mov r10,r8
ram:000a1240  ld.bu 0x0[r28],r17
ram:000a1244  mov r17,r9
ram:000a1246  mov 0xd7220,r6
ram:000a124c  jarl 0x0002e21e,lp
ram:000a1250  LAB_ram_000a1250: movea 0x8,sp,r7
ram:000a1254  movea 0x74,r0,r6
ram:000a1258  mov 0x4,r8
ram:000a125a  jarl 0x00039a90,lp
ram:000a125e  LAB_ram_000a125e: ld.w 0x40[sp],lp
ram:000a1262  ld.w 0x38[sp],r29
ram:000a1266  ld.w 0x3c[sp],r28
ram:000a126a  addi 0x44,sp,sp
ram:000a126e  jmp [lp]
*/
