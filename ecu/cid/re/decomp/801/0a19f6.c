// Key_HandleFudeFrame @ ram:000a19f6  (1836 bytes)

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
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleFudeFrame: Sent keyGroupRequestRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else if (pbVar4[3] == 0x91) {
      Key_SendTransferRefused(abStack_38,bVar1);
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleFudeFrame: Sent keyGroupTransferRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleFudeFrame: Unknown DE type 0x%x and unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[3],pbVar4[4],*pbVar4);
    }
    goto LAB_ram_000a2102;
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
LAB_ram_000a2014:
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("HandleFudeFrame: Unknown DE type 0x%x in FUDE frame from ECU 0x%x",pbVar4[3],*pbVar4
              );
    goto LAB_ram_000a2102;
  }
  if (bVar1 == 0x90) {
    if (*(int *)(&DAT_ram_010c2698 + iVar3) == 6) {
      iVar2 = furucomm_node_info((&DAT_ram_010c269c)[iVar3],&cStack_41,auStack_40);
      if (iVar2 == 0) {
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("HandleFudeFrame: Could not check if FU 0x%x was local",
                   *(undefined4 *)(&DAT_ram_010c269c + iVar3));
      }
      if ((*(int *)(&DAT_ram_010c269c + iVar3) == 0) || (cStack_41 != '\0')) {
        if ((&DAT_ram_010c26a4)[iVar3] == '\0') {
          Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c269c + iVar3),pbVar4[1],*pbVar5);
          *(uint *)(&DAT_ram_010c269c + iVar3) = (uint)pbVar4[1];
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
    else if ((uint)pbVar4[2] == *(uint *)(&DAT_ram_010c269c + iVar3)) {
      Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c269c + iVar3),pbVar4[1],*pbVar5);
      Key_SendGroupGrant(pbVar5);
    }
    else {
      Key_SendGroupRefused(pbVar5,pbVar4[2]);
    }
    goto LAB_ram_000a2102;
  }
  if (bVar1 == 0x91) {
    if (*(int *)(&DAT_ram_010c2698 + iVar3) == 6) {
      if (pbVar4[2] == 0) {
        Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c269c + iVar3),
                            *(undefined4 *)(&DAT_ram_010c26a0 + iVar3),*pbVar5);
        *(undefined4 *)(&DAT_ram_010c269c + iVar3) = *(undefined4 *)(&DAT_ram_010c26a0 + iVar3);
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
        *(uint *)(&DAT_ram_010c269c + iVar3) = (uint)pbVar4[2];
        Key_SendTransferGrant(pbVar5,pbVar4[2]);
      }
    }
    else {
      abStack_38[0] = *pbVar5;
      uStack_34 = 6;
      uStack_30 = (uint)pbVar4[2];
      Key_SendTransferRefused(abStack_38,pbVar4[1]);
    }
    goto LAB_ram_000a2102;
  }
  if (0x95 < bVar1) goto LAB_ram_000a2014;
  if (*(int *)(&DAT_ram_010c26a8 + iVar3) == 0) {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("HandleFudeFrame: Unexpected incoming key group response FUDE for group 0x%x from ECU 0x%x - no pending message"
               ,*pbVar5,*pbVar4);
    goto LAB_ram_000a2102;
  }
  alarm_cancel(*(undefined4 *)(&DAT_ram_010c26b8 + iVar3),0xd);
  if (*(int *)(&DAT_ram_010c2698 + iVar3) != 6) {
    *(undefined4 *)(&DAT_ram_010c26a8 + iVar3) = 0;
    if ((*pbVar5 != 0) && (pbVar4[1] != 0)) {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleFudeFrame: Incoming FUDE frame for group 0x%x from ECU 0x%x - srcFu was 0x%x, should be NO_FU"
                 ,*pbVar5,*pbVar4,pbVar4[1]);
      goto LAB_ram_000a2102;
    }
    bVar1 = pbVar4[3];
    if (0x91 < bVar1) {
      if (bVar1 == 0x92) {
        Key_SendRequestResponse(*(undefined4 *)(&DAT_ram_010c26ac + iVar3),*pbVar5,1,0);
        *(undefined4 *)(&DAT_ram_010c269c + iVar3) = *(undefined4 *)(&DAT_ram_010c26ac + iVar3);
        goto LAB_ram_000a2102;
      }
      if (bVar1 < 0x94) {
        if ((&DAT_ram_010c26bc)[iVar3] == '\0') {
          Key_SendRequestResponse(*(undefined4 *)(&DAT_ram_010c26ac + iVar3),*pbVar5,0,0);
          *(undefined4 *)(&DAT_ram_010c269c + iVar3) = 0;
        }
        else {
          (&DAT_ram_010c26bc)[iVar3] = (&DAT_ram_010c26bc)[iVar3] + -1;
          log_begin_module(DAT_ram_010c2400,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group request for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_010c26a8 + iVar3),(&DAT_ram_010c26bc)[iVar3])
          ;
          Key_SendGroupRequest(pbVar5);
          *(undefined4 *)(&DAT_ram_010c26a8 + iVar3) = 1;
          alarm_set(*(undefined4 *)(&DAT_ram_010c26b8 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a2102;
      }
      if (bVar1 == 0x94) {
        *(undefined4 *)(&DAT_ram_010c269c + iVar3) = 0;
        Key_NotifyGroupUser(pbVar4[2],*(undefined4 *)(&DAT_ram_010c269c + iVar3),*pbVar5);
        goto LAB_ram_000a2102;
      }
      if (bVar1 == 0x95) {
        if ((&DAT_ram_010c26bc)[iVar3] == '\0') {
          log_begin_module(DAT_ram_010c2400,1);
          log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for external group 0x%x from ECU 0x%x - we have already let go of group"
                     ,*pbVar5,*pbVar4);
        }
        else {
          (&DAT_ram_010c26bc)[iVar3] = (&DAT_ram_010c26bc)[iVar3] + -1;
          log_begin_module(DAT_ram_010c2400,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer (return) for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_010c26a8 + iVar3),(&DAT_ram_010c26bc)[iVar3])
          ;
          Key_SendGroupTransfer(pbVar5);
          *(undefined4 *)(&DAT_ram_010c26a8 + iVar3) = 3;
          alarm_set(*(undefined4 *)(&DAT_ram_010c26b8 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a2102;
      }
    }
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from ECU 0x%x for external key group 0x%x - we will do nothing"
               ,pbVar4[3],*pbVar4,*pbVar5);
    goto LAB_ram_000a2102;
  }
  bVar1 = pbVar4[3];
  if (bVar1 < 0x92) {
LAB_ram_000a1df8:
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from FU 0x%x for internal key group 0x%x - we will do nothing"
               ,pbVar4[3],pbVar4[1],*pbVar5);
  }
  else {
    if (bVar1 != 0x92) {
      if (0x93 < bVar1) {
        if (bVar1 == 0x94) {
          if (*(int *)(&DAT_ram_010c26a8 + iVar3) == 2) {
            *(undefined4 *)(&DAT_ram_010c269c + iVar3) = *(undefined4 *)(&DAT_ram_010c26b0 + iVar3);
            (&DAT_ram_010c26a4)[iVar3] = 0;
            Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c26ac + iVar3),*pbVar5,1);
          }
          else {
            log_begin_module(DAT_ram_010c2400,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferGrant for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          *(undefined4 *)(&DAT_ram_010c26a8 + iVar3) = 0;
          goto LAB_ram_000a2102;
        }
        if (bVar1 == 0x95) {
          if (*(int *)(&DAT_ram_010c26a8 + iVar3) == 2) {
            if ((&DAT_ram_010c26bc)[iVar3] == '\0') {
              Key_SendTransferResponse(*(undefined4 *)(&DAT_ram_010c26ac + iVar3),*pbVar5,0);
              *(undefined4 *)(&DAT_ram_010c26a8 + iVar3) = 0;
            }
            else {
              (&DAT_ram_010c26bc)[iVar3] = (&DAT_ram_010c26bc)[iVar3] + -1;
              log_begin_module(DAT_ram_010c2400,2);
              log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer for key group 0x%x. State: 0x%x, %d retries left."
                         ,*pbVar5,*(undefined4 *)(&DAT_ram_010c26a8 + iVar3),
                         (&DAT_ram_010c26bc)[iVar3]);
              Key_SendGroupTransfer(pbVar5);
              *(undefined4 *)(&DAT_ram_010c26a8 + iVar3) = 2;
              alarm_set(*(undefined4 *)(&DAT_ram_010c26b8 + iVar3),0xfa,0xd);
            }
          }
          else {
            log_begin_module(DAT_ram_010c2400,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          goto LAB_ram_000a2102;
        }
        goto LAB_ram_000a1df8;
      }
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("HandleFudeFrame: Unexpected incoming keyGroupRequestRefused for internal group 0x%x from FU 0x%x - we will take back group anyway"
                 ,*pbVar5,pbVar4[1]);
    }
    if (*(int *)(&DAT_ram_010c26a8 + iVar3) == 1) {
      *(undefined4 *)(&DAT_ram_010c269c + iVar3) = *(undefined4 *)(&DAT_ram_010c26ac + iVar3);
      (&DAT_ram_010c26a4)[iVar3] = (&DAT_ram_010c26b1)[iVar3];
      Key_SendRequestResponse
                (*(undefined4 *)(&DAT_ram_010c26ac + iVar3),*pbVar5,1,(&DAT_ram_010c26b1)[iVar3]);
      Key_NotifyGroupUser(pbVar4[1],*(undefined4 *)(&DAT_ram_010c269c + iVar3),*pbVar5);
    }
    *(undefined4 *)(&DAT_ram_010c26a8 + iVar3) = 0;
  }
LAB_ram_000a2102:
  cs_call_subscribers(0x74,&puStack_3c,4);
  return;
}


/* ---- disassembly ----
ram:000a19f6  addi -0x44,sp,sp
ram:000a19fa  st.w lp,0x40[sp]
ram:000a19fe  st.w r28,0x3c[sp]
ram:000a1a02  st.w r29,0x38[sp]
ram:000a1a06  st.w r6,0x8[sp]
ram:000a1a0a  st.b r0,0x3[sp]
ram:000a1a0e  ld.w 0x8[sp],r17
ram:000a1a12  ld.w 0x0[r17],r28
ram:000a1a16  ld.bu 0x0[r28],r16
ram:000a1a1a  andi 0xf,r16,r16
ram:000a1a1e  st.b r16,0x0[r28]
ram:000a1a22  ld.bu 0x4[r28],r15
ram:000a1a26  cmp 0x7,r15
ram:000a1a28  bc 0x000a1a2e
ram:000a1a2a  jr 0x000a203a
ram:000a1a2e  LAB_ram_000a1a2e: ld.bu 0x4[r28],r13
ram:000a1a32  mulhi 0x2c,r13,r14
ram:000a1a36  mov 0x10c2694,r12
ram:000a1a3c  mov r14,r29
ram:000a1a3e  add r12,r29
ram:000a1a40  jarl 0x000392aa,lp
ram:000a1a44  cmp r0,r10
ram:000a1a46  be 0x000a1a6e
ram:000a1a48  ld.bu 0x4[r28],r11
ram:000a1a4c  cmp 0x4,r11
ram:000a1a4e  bne 0x000a1a6e
ram:000a1a50  mov r29,r6
ram:000a1a52  ld.bu 0x1[r28],r10
ram:000a1a56  mov r10,r7
ram:000a1a58  jarl 0x000a26a6,lp
ram:000a1a5c  movea 0x8,sp,r7
ram:000a1a60  movea 0x74,r0,r6
ram:000a1a64  mov 0x4,r8
ram:000a1a66  jarl 0x00039aae,lp
ram:000a1a6a  jr 0x000a2110
ram:000a1a6e  LAB_ram_000a1a6e: ld.bu 0x3[r28],r10
ram:000a1a72  movea 0x90,r0,r18
ram:000a1a76  cmp r18,r10
ram:000a1a78  bnc 0x000a1a7e
ram:000a1a7a  jr 0x000a2014
ram:000a1a7e  LAB_ram_000a1a7e: be 0x000a1a98
ram:000a1a80  movea 0x91,r0,r18
ram:000a1a84  cmp r18,r10
ram:000a1a86  be 0x000a1b6c
ram:000a1a88  movea 0x95,r0,r18
ram:000a1a8c  cmp r18,r10
ram:000a1a8e  bh 0x000a1a94
ram:000a1a90  jr 0x000a1c4e
ram:000a1a94  LAB_ram_000a1a94: jr 0x000a2014
ram:000a1a98  LAB_ram_000a1a98: ld.w 0x4[r29],r17
ram:000a1a9c  cmp 0x6,r17
ram:000a1a9e  bne 0x000a1b32
ram:000a1aa0  ld.bu 0x8[r29],r16
ram:000a1aa4  mov r16,r15
ram:000a1aa6  mov r15,r6
ram:000a1aa8  movea 0x3,sp,r7
ram:000a1aac  movea 0x4,sp,r8
ram:000a1ab0  jarl 0x0006cf98,lp
ram:000a1ab4  cmp r0,r10
ram:000a1ab6  bne 0x000a1ad4
ram:000a1ab8  movhi 0x10c,r0,r6
ram:000a1abc  ld.w 0x2400[r6],r6
ram:000a1ac0  mov 0x1,r7
ram:000a1ac2  jarl 0x0002e1d4,lp
ram:000a1ac6  ld.w 0x8[r29],r7
ram:000a1aca  mov 0xd7d88,r6
ram:000a1ad0  jarl 0x0002e230,lp
ram:000a1ad4  LAB_ram_000a1ad4: ld.w 0x8[r29],r14
ram:000a1ad8  cmp r0,r14
ram:000a1ada  be 0x000a1ae4
ram:000a1adc  ld.bu 0x3[sp],r13
ram:000a1ae0  cmp r0,r13
ram:000a1ae2  be 0x000a1b22
ram:000a1ae4  LAB_ram_000a1ae4: ld.bu 0x10[r29],r12
ram:000a1ae8  cmp r0,r12
ram:000a1aea  bne 0x000a1b12
ram:000a1aec  ld.w 0x8[r29],r6
ram:000a1af0  ld.bu 0x1[r28],r11
ram:000a1af4  mov r11,r7
ram:000a1af6  ld.bu 0x0[r29],r10
ram:000a1afa  mov r10,r8
ram:000a1afc  jarl 0x000a2858,lp
ram:000a1b00  ld.bu 0x1[r28],r17
ram:000a1b04  st.w r17,0x8[r29]
ram:000a1b08  mov r29,r6
ram:000a1b0a  jarl 0x000a2670,lp
ram:000a1b0e  jr 0x000a2102
ram:000a1b12  LAB_ram_000a1b12: mov r29,r6
ram:000a1b14  ld.bu 0x1[r28],r16
ram:000a1b18  mov r16,r7
ram:000a1b1a  jarl 0x000a26a6,lp
ram:000a1b1e  jr 0x000a2102
ram:000a1b22  LAB_ram_000a1b22: mov r29,r6
ram:000a1b24  ld.bu 0x1[r28],r15
ram:000a1b28  mov r15,r7
ram:000a1b2a  jarl 0x000a26a6,lp
ram:000a1b2e  jr 0x000a2102
ram:000a1b32  LAB_ram_000a1b32: ld.bu 0x2[r28],r14
ram:000a1b36  ld.w 0x8[r29],r13
ram:000a1b3a  cmp r13,r14
ram:000a1b3c  bne 0x000a1b5c
ram:000a1b3e  ld.w 0x8[r29],r6
ram:000a1b42  ld.bu 0x1[r28],r12
ram:000a1b46  mov r12,r7
ram:000a1b48  ld.bu 0x0[r29],r11
ram:000a1b4c  mov r11,r8
ram:000a1b4e  jarl 0x000a2858,lp
ram:000a1b52  mov r29,r6
ram:000a1b54  jarl 0x000a2670,lp
ram:000a1b58  jr 0x000a2102
ram:000a1b5c  LAB_ram_000a1b5c: mov r29,r6
ram:000a1b5e  ld.bu 0x2[r28],r10
ram:000a1b62  mov r10,r7
ram:000a1b64  jarl 0x000a26a6,lp
ram:000a1b68  jr 0x000a2102
ram:000a1b6c  LAB_ram_000a1b6c: ld.w 0x4[r29],r17
ram:000a1b70  cmp 0x6,r17
ram:000a1b72  bne 0x000a1bcc
ram:000a1b74  ld.bu 0x2[r28],r16
ram:000a1b78  cmp r0,r16
ram:000a1b7a  bne 0x000a1ba6
ram:000a1b7c  ld.w 0x8[r29],r6
ram:000a1b80  ld.w 0xc[r29],r7
ram:000a1b84  ld.bu 0x0[r29],r15
ram:000a1b88  mov r15,r8
ram:000a1b8a  jarl 0x000a2858,lp
ram:000a1b8e  ld.w 0xc[r29],r14
ram:000a1b92  st.w r14,0x8[r29]
ram:000a1b96  mov r29,r6
ram:000a1b98  ld.bu 0x1[r28],r13
ram:000a1b9c  mov r13,r7
ram:000a1b9e  jarl 0x000a26fa,lp
ram:000a1ba2  jr 0x000a2102
ram:000a1ba6  LAB_ram_000a1ba6: ld.bu 0x0[r29],r12
ram:000a1baa  st.b r12,0xc[sp]
ram:000a1bae  ld.bu 0x0[r28],r11
ram:000a1bb2  st.w r11,0x10[sp]
ram:000a1bb6  st.w r0,0x14[sp]
ram:000a1bba  ld.bu 0x2[r28],r10
ram:000a1bbe  mov r10,r7
ram:000a1bc0  movea 0xc,sp,r6
ram:000a1bc4  jarl 0x000a272e,lp
ram:000a1bc8  jr 0x000a2102
ram:000a1bcc  LAB_ram_000a1bcc: ld.bu 0x1[r28],r17
ram:000a1bd0  cmp r0,r17
ram:000a1bd2  bne 0x000a1c26
ram:000a1bd4  ld.bu 0x2[r28],r16
ram:000a1bd8  mov r16,r6
ram:000a1bda  ld.bu 0x4[r28],r15
ram:000a1bde  mov r15,r7
ram:000a1be0  jarl 0x000a29ba,lp
ram:000a1be4  cmp r0,r10
ram:000a1be6  be 0x000a1c16
ram:000a1be8  ld.bu 0x1[r28],r14
ram:000a1bec  mov r14,r6
ram:000a1bee  ld.bu 0x2[r28],r13
ram:000a1bf2  mov r13,r7
ram:000a1bf4  ld.bu 0x4[r28],r12
ram:000a1bf8  mov r12,r8
ram:000a1bfa  jarl 0x000a2858,lp
ram:000a1bfe  ld.bu 0x2[r28],r11
ram:000a1c02  st.w r11,0x8[r29]
ram:000a1c06  mov r29,r6
ram:000a1c08  ld.bu 0x2[r28],r10
ram:000a1c0c  mov r10,r7
ram:000a1c0e  jarl 0x000a26fa,lp
ram:000a1c12  jr 0x000a2102
ram:000a1c16  LAB_ram_000a1c16: mov r29,r6
ram:000a1c18  ld.bu 0x2[r28],r17
ram:000a1c1c  mov r17,r7
ram:000a1c1e  jarl 0x000a272e,lp
ram:000a1c22  jr 0x000a2102
ram:000a1c26  LAB_ram_000a1c26: ld.bu 0x0[r29],r16
ram:000a1c2a  st.b r16,0xc[sp]
ram:000a1c2e  mov 0x6,r15
ram:000a1c30  st.w r15,0x10[sp]
ram:000a1c34  ld.bu 0x2[r28],r14
ram:000a1c38  st.w r14,0x14[sp]
ram:000a1c3c  ld.bu 0x1[r28],r13
ram:000a1c40  mov r13,r7
ram:000a1c42  movea 0xc,sp,r6
ram:000a1c46  jarl 0x000a272e,lp
ram:000a1c4a  jr 0x000a2102
ram:000a1c4e  LAB_ram_000a1c4e: ld.w 0x14[r29],r12
ram:000a1c52  cmp r0,r12
ram:000a1c54  bne 0x000a1c5a
ram:000a1c56  jr 0x000a1fee
ram:000a1c5a  LAB_ram_000a1c5a: ld.w 0x24[r29],r6
ram:000a1c5e  mov 0xd,r7
ram:000a1c60  jarl 0x0003a25c,lp
ram:000a1c64  ld.w 0x4[r29],r11
ram:000a1c68  cmp 0x6,r11
ram:000a1c6a  be 0x000a1c70
ram:000a1c6c  jr 0x000a1e26
ram:000a1c70  LAB_ram_000a1c70: ld.bu 0x3[r28],r10
ram:000a1c74  movea 0x92,r0,r18
ram:000a1c78  cmp r18,r10
ram:000a1c7a  bnc 0x000a1c80
ram:000a1c7c  jr 0x000a1df8
ram:000a1c80  LAB_ram_000a1c80: be 0x000a1cbc
ram:000a1c82  movea 0x94,r0,r18
ram:000a1c86  cmp r18,r10
ram:000a1c88  bc 0x000a1c98
ram:000a1c8a  be 0x000a1d06
ram:000a1c8c  movea 0x95,r0,r18
ram:000a1c90  cmp r18,r10
ram:000a1c92  be 0x000a1d58
ram:000a1c94  jr 0x000a1df8
ram:000a1c98  LAB_ram_000a1c98: movhi 0x10c,r0,r6
ram:000a1c9c  ld.w 0x2400[r6],r6
ram:000a1ca0  mov 0x1,r7
ram:000a1ca2  jarl 0x0002e1d4,lp
ram:000a1ca6  ld.bu 0x0[r29],r10
ram:000a1caa  mov r10,r7
ram:000a1cac  ld.bu 0x1[r28],r17
ram:000a1cb0  mov r17,r8
ram:000a1cb2  mov 0xd7dc0,r6
ram:000a1cb8  jarl 0x0002e230,lp
ram:000a1cbc  LAB_ram_000a1cbc: ld.w 0x14[r29],r16
ram:000a1cc0  cmp 0x1,r16
ram:000a1cc2  bne 0x000a1cfe
ram:000a1cc4  ld.w 0x18[r29],r15
ram:000a1cc8  st.w r15,0x8[r29]
ram:000a1ccc  ld.bu 0x1d[r29],r14
ram:000a1cd0  st.b r14,0x10[r29]
ram:000a1cd4  ld.w 0x18[r29],r6
ram:000a1cd8  ld.bu 0x0[r29],r13
ram:000a1cdc  mov r13,r7
ram:000a1cde  ld.bu 0x1d[r29],r12
ram:000a1ce2  mov r12,r9
ram:000a1ce4  mov 0x1,r8
ram:000a1ce6  jarl 0x000a28c4,lp
ram:000a1cea  ld.bu 0x1[r28],r11
ram:000a1cee  mov r11,r6
ram:000a1cf0  ld.w 0x8[r29],r7
ram:000a1cf4  ld.bu 0x0[r29],r10
ram:000a1cf8  mov r10,r8
ram:000a1cfa  jarl 0x000a2858,lp
ram:000a1cfe  LAB_ram_000a1cfe: st.w r0,0x14[r29]
ram:000a1d02  jr 0x000a2102
ram:000a1d06  LAB_ram_000a1d06: ld.w 0x14[r29],r17
ram:000a1d0a  cmp 0x2,r17
ram:000a1d0c  bne 0x000a1d2c
ram:000a1d0e  ld.w 0x1c[r29],r16
ram:000a1d12  st.w r16,0x8[r29]
ram:000a1d16  st.b r0,0x10[r29]
ram:000a1d1a  ld.w 0x18[r29],r6
ram:000a1d1e  ld.bu 0x0[r29],r15
ram:000a1d22  mov r15,r7
ram:000a1d24  mov 0x1,r8
ram:000a1d26  jarl 0x000a294a,lp
ram:000a1d2a  br 0x000a1d50
ram:000a1d2c  LAB_ram_000a1d2c: movhi 0x10c,r0,r6
ram:000a1d30  ld.w 0x2400[r6],r6
ram:000a1d34  mov 0x1,r7
ram:000a1d36  jarl 0x0002e1d4,lp
ram:000a1d3a  ld.bu 0x0[r29],r14
ram:000a1d3e  mov r14,r7
ram:000a1d40  ld.bu 0x1[r28],r13
ram:000a1d44  mov r13,r8
ram:000a1d46  mov 0xd7e44,r6
ram:000a1d4c  jarl 0x0002e230,lp
ram:000a1d50  LAB_ram_000a1d50: st.w r0,0x14[r29]
ram:000a1d54  jr 0x000a2102
ram:000a1d58  LAB_ram_000a1d58: ld.w 0x14[r29],r12
ram:000a1d5c  cmp 0x2,r12
ram:000a1d5e  bne 0x000a1dd0
ram:000a1d60  ld.bu 0x28[r29],r11
ram:000a1d64  cmp r0,r11
ram:000a1d66  bnh 0x000a1db8
ram:000a1d68  ld.bu 0x28[r29],r10
ram:000a1d6c  add -0x1,r10
ram:000a1d6e  st.b r10,0x28[r29]
ram:000a1d72  movhi 0x10c,r0,r6
ram:000a1d76  ld.w 0x2400[r6],r6
ram:000a1d7a  mov 0x2,r7
ram:000a1d7c  jarl 0x0002e1d4,lp
ram:000a1d80  ld.bu 0x0[r29],r17
ram:000a1d84  mov r17,r7
ram:000a1d86  ld.w 0x14[r29],r8
ram:000a1d8a  ld.bu 0x28[r29],r16
ram:000a1d8e  mov r16,r9
ram:000a1d90  mov 0xd7ebc,r6
ram:000a1d96  jarl 0x0002e230,lp
ram:000a1d9a  mov r29,r6
ram:000a1d9c  jarl 0x000a26c4,lp
ram:000a1da0  mov 0x2,r15
ram:000a1da2  st.w r15,0x14[r29]
ram:000a1da6  ld.w 0x24[r29],r6
ram:000a1daa  movea 0xfa,r0,r7
ram:000a1dae  mov 0xd,r8
ram:000a1db0  jarl 0x0003a03c,lp
ram:000a1db4  jr 0x000a2102
ram:000a1db8  LAB_ram_000a1db8: ld.w 0x18[r29],r6
ram:000a1dbc  ld.bu 0x0[r29],r14
ram:000a1dc0  mov r14,r7
ram:000a1dc2  mov 0x0,r8
ram:000a1dc4  jarl 0x000a294a,lp
ram:000a1dc8  st.w r0,0x14[r29]
ram:000a1dcc  jr 0x000a2102
ram:000a1dd0  LAB_ram_000a1dd0: movhi 0x10c,r0,r6
ram:000a1dd4  ld.w 0x2400[r6],r6
ram:000a1dd8  mov 0x1,r7
ram:000a1dda  jarl 0x0002e1d4,lp
ram:000a1dde  ld.bu 0x0[r29],r13
ram:000a1de2  mov r13,r7
ram:000a1de4  ld.bu 0x1[r28],r12
ram:000a1de8  mov r12,r8
ram:000a1dea  mov 0xd7f28,r6
ram:000a1df0  jarl 0x0002e230,lp
ram:000a1df4  jr 0x000a2102
ram:000a1df8  LAB_ram_000a1df8: movhi 0x10c,r0,r6
ram:000a1dfc  ld.w 0x2400[r6],r6
ram:000a1e00  mov 0x1,r7
ram:000a1e02  jarl 0x0002e1d4,lp
ram:000a1e06  ld.bu 0x3[r28],r11
ram:000a1e0a  mov r11,r7
ram:000a1e0c  ld.bu 0x1[r28],r10
ram:000a1e10  mov r10,r8
ram:000a1e12  ld.bu 0x0[r29],r17
ram:000a1e16  mov r17,r9
ram:000a1e18  mov 0xd7fa0,r6
ram:000a1e1e  jarl 0x0002e230,lp
ram:000a1e22  jr 0x000a2102
ram:000a1e26  LAB_ram_000a1e26: st.w r0,0x14[r29]
ram:000a1e2a  ld.bu 0x0[r29],r16
ram:000a1e2e  cmp r0,r16
ram:000a1e30  be 0x000a1e3e
ram:000a1e32  ld.bu 0x1[r28],r15
ram:000a1e36  cmp r0,r15
ram:000a1e38  be 0x000a1e3e
ram:000a1e3a  jr 0x000a1fc0
ram:000a1e3e  LAB_ram_000a1e3e: ld.bu 0x3[r28],r10
ram:000a1e42  movea 0x92,r0,r18
ram:000a1e46  cmp r18,r10
ram:000a1e48  bnc 0x000a1e4e
ram:000a1e4a  jr 0x000a1f92
ram:000a1e4e  LAB_ram_000a1e4e: be 0x000a1e66
ram:000a1e50  movea 0x94,r0,r18
ram:000a1e54  cmp r18,r10
ram:000a1e56  bc 0x000a1e84
ram:000a1e58  be 0x000a1ef6
ram:000a1e5a  movea 0x95,r0,r18
ram:000a1e5e  cmp r18,r10
ram:000a1e60  be 0x000a1f12
ram:000a1e62  jr 0x000a1f92
ram:000a1e66  LAB_ram_000a1e66: ld.w 0x18[r29],r6
ram:000a1e6a  ld.bu 0x0[r29],r14
ram:000a1e6e  mov r14,r7
ram:000a1e70  mov 0x1,r8
ram:000a1e72  mov 0x0,r9
ram:000a1e74  jarl 0x000a28c4,lp
ram:000a1e78  ld.w 0x18[r29],r13
ram:000a1e7c  st.w r13,0x8[r29]
ram:000a1e80  jr 0x000a2102
ram:000a1e84  LAB_ram_000a1e84: ld.bu 0x28[r29],r12
ram:000a1e88  cmp r0,r12
ram:000a1e8a  bnh 0x000a1edc
ram:000a1e8c  ld.bu 0x28[r29],r11
ram:000a1e90  add -0x1,r11
ram:000a1e92  st.b r11,0x28[r29]
ram:000a1e96  movhi 0x10c,r0,r6
ram:000a1e9a  ld.w 0x2400[r6],r6
ram:000a1e9e  mov 0x2,r7
ram:000a1ea0  jarl 0x0002e1d4,lp
ram:000a1ea4  ld.bu 0x0[r29],r10
ram:000a1ea8  mov r10,r7
ram:000a1eaa  ld.w 0x14[r29],r8
ram:000a1eae  ld.bu 0x28[r29],r17
ram:000a1eb2  mov r17,r9
ram:000a1eb4  mov 0xd8008,r6
ram:000a1eba  jarl 0x0002e230,lp
ram:000a1ebe  mov r29,r6
ram:000a1ec0  jarl 0x000a263a,lp
ram:000a1ec4  mov 0x1,r16
ram:000a1ec6  st.w r16,0x14[r29]
ram:000a1eca  ld.w 0x24[r29],r6
ram:000a1ece  movea 0xfa,r0,r7
ram:000a1ed2  mov 0xd,r8
ram:000a1ed4  jarl 0x0003a03c,lp
ram:000a1ed8  jr 0x000a2102
ram:000a1edc  LAB_ram_000a1edc: ld.w 0x18[r29],r6
ram:000a1ee0  ld.bu 0x0[r29],r15
ram:000a1ee4  mov r15,r7
ram:000a1ee6  mov 0x0,r8
ram:000a1ee8  mov 0x0,r9
ram:000a1eea  jarl 0x000a28c4,lp
ram:000a1eee  st.w r0,0x8[r29]
ram:000a1ef2  jr 0x000a2102
ram:000a1ef6  LAB_ram_000a1ef6: st.w r0,0x8[r29]
ram:000a1efa  ld.bu 0x2[r28],r14
ram:000a1efe  mov r14,r6
ram:000a1f00  ld.w 0x8[r29],r7
ram:000a1f04  ld.bu 0x0[r29],r13
ram:000a1f08  mov r13,r8
ram:000a1f0a  jarl 0x000a2858,lp
ram:000a1f0e  jr 0x000a2102
ram:000a1f12  LAB_ram_000a1f12: ld.bu 0x28[r29],r12
ram:000a1f16  cmp r0,r12
ram:000a1f18  bnh 0x000a1f6a
ram:000a1f1a  ld.bu 0x28[r29],r11
ram:000a1f1e  add -0x1,r11
ram:000a1f20  st.b r11,0x28[r29]
ram:000a1f24  movhi 0x10c,r0,r6
ram:000a1f28  ld.w 0x2400[r6],r6
ram:000a1f2c  mov 0x2,r7
ram:000a1f2e  jarl 0x0002e1d4,lp
ram:000a1f32  ld.bu 0x0[r29],r10
ram:000a1f36  mov r10,r7
ram:000a1f38  ld.w 0x14[r29],r8
ram:000a1f3c  ld.bu 0x28[r29],r17
ram:000a1f40  mov r17,r9
ram:000a1f42  mov 0xd8074,r6
ram:000a1f48  jarl 0x0002e230,lp
ram:000a1f4c  mov r29,r6
ram:000a1f4e  jarl 0x000a26c4,lp
ram:000a1f52  mov 0x3,r16
ram:000a1f54  st.w r16,0x14[r29]
ram:000a1f58  ld.w 0x24[r29],r6
ram:000a1f5c  movea 0xfa,r0,r7
ram:000a1f60  mov 0xd,r8
ram:000a1f62  jarl 0x0003a03c,lp
ram:000a1f66  jr 0x000a2102
ram:000a1f6a  LAB_ram_000a1f6a: movhi 0x10c,r0,r6
ram:000a1f6e  ld.w 0x2400[r6],r6
ram:000a1f72  mov 0x1,r7
ram:000a1f74  jarl 0x0002e1d4,lp
ram:000a1f78  ld.bu 0x0[r29],r15
ram:000a1f7c  mov r15,r7
ram:000a1f7e  ld.bu 0x0[r28],r14
ram:000a1f82  mov r14,r8
ram:000a1f84  mov 0xd80e8,r6
ram:000a1f8a  jarl 0x0002e230,lp
ram:000a1f8e  jr 0x000a2102
ram:000a1f92  LAB_ram_000a1f92: movhi 0x10c,r0,r6
ram:000a1f96  ld.w 0x2400[r6],r6
ram:000a1f9a  mov 0x1,r7
ram:000a1f9c  jarl 0x0002e1d4,lp
ram:000a1fa0  ld.bu 0x3[r28],r13
ram:000a1fa4  mov r13,r7
ram:000a1fa6  ld.bu 0x0[r28],r12
ram:000a1faa  mov r12,r8
ram:000a1fac  ld.bu 0x0[r29],r11
ram:000a1fb0  mov r11,r9
ram:000a1fb2  mov 0xd8170,r6
ram:000a1fb8  jarl 0x0002e230,lp
ram:000a1fbc  jr 0x000a2102
ram:000a1fc0  LAB_ram_000a1fc0: movhi 0x10c,r0,r6
ram:000a1fc4  ld.w 0x2400[r6],r6
ram:000a1fc8  mov 0x1,r7
ram:000a1fca  jarl 0x0002e1d4,lp
ram:000a1fce  ld.bu 0x0[r29],r10
ram:000a1fd2  mov r10,r7
ram:000a1fd4  ld.bu 0x0[r28],r17
ram:000a1fd8  mov r17,r8
ram:000a1fda  ld.bu 0x1[r28],r16
ram:000a1fde  mov r16,r9
ram:000a1fe0  mov 0xd81d8,r6
ram:000a1fe6  jarl 0x0002e230,lp
ram:000a1fea  jr 0x000a2102
ram:000a1fee  LAB_ram_000a1fee: movhi 0x10c,r0,r6
ram:000a1ff2  ld.w 0x2400[r6],r6
ram:000a1ff6  mov 0x1,r7
ram:000a1ff8  jarl 0x0002e1d4,lp
ram:000a1ffc  ld.bu 0x0[r29],r15
ram:000a2000  mov r15,r7
ram:000a2002  ld.bu 0x0[r28],r14
ram:000a2006  mov r14,r8
ram:000a2008  mov 0xd823c,r6
ram:000a200e  jarl 0x0002e230,lp
ram:000a2012  br 0x000a2102
ram:000a2014  LAB_ram_000a2014: movhi 0x10c,r0,r6
ram:000a2018  ld.w 0x2400[r6],r6
ram:000a201c  mov 0x1,r7
ram:000a201e  jarl 0x0002e1d4,lp
ram:000a2022  ld.bu 0x3[r28],r13
ram:000a2026  mov r13,r7
ram:000a2028  ld.bu 0x0[r28],r12
ram:000a202c  mov r12,r8
ram:000a202e  mov 0xd82ac,r6
ram:000a2034  jarl 0x0002e230,lp
ram:000a2038  br 0x000a2102
ram:000a203a  LAB_ram_000a203a: ld.bu 0x4[r28],r11
ram:000a203e  st.b r11,0xc[sp]
ram:000a2042  ld.bu 0x2[r28],r10
ram:000a2046  cmp r0,r10
ram:000a2048  bne 0x000a2056
ram:000a204a  mov 0x6,r17
ram:000a204c  st.w r17,0x10[sp]
ram:000a2050  ld.bu 0x1[r28],r10
ram:000a2054  br 0x000a2062
ram:000a2056  LAB_ram_000a2056: ld.bu 0x0[r28],r16
ram:000a205a  st.w r16,0x10[sp]
ram:000a205e  ld.bu 0x2[r28],r10
ram:000a2062  LAB_ram_000a2062: ld.bu 0x3[r28],r11
ram:000a2066  movea 0x90,r0,r18
ram:000a206a  cmp r18,r11
ram:000a206c  be 0x000a2078
ram:000a206e  movea 0x91,r0,r18
ram:000a2072  cmp r18,r11
ram:000a2074  be 0x000a20a8
ram:000a2076  br 0x000a20d8
ram:000a2078  LAB_ram_000a2078: mov r10,r7
ram:000a207a  movea 0xc,sp,r6
ram:000a207e  jarl 0x000a26a6,lp
ram:000a2082  movhi 0x10c,r0,r6
ram:000a2086  ld.w 0x2400[r6],r6
ram:000a208a  mov 0x1,r7
ram:000a208c  jarl 0x0002e1d4,lp
ram:000a2090  ld.bu 0x4[r28],r15
ram:000a2094  mov r15,r7
ram:000a2096  ld.bu 0x0[r28],r14
ram:000a209a  mov r14,r8
ram:000a209c  mov 0xd82f0,r6
ram:000a20a2  jarl 0x0002e230,lp
ram:000a20a6  br 0x000a2102
ram:000a20a8  LAB_ram_000a20a8: mov r10,r7
ram:000a20aa  movea 0xc,sp,r6
ram:000a20ae  jarl 0x000a272e,lp
ram:000a20b2  movhi 0x10c,r0,r6
ram:000a20b6  ld.w 0x2400[r6],r6
ram:000a20ba  mov 0x1,r7
ram:000a20bc  jarl 0x0002e1d4,lp
ram:000a20c0  ld.bu 0x4[r28],r13
ram:000a20c4  mov r13,r7
ram:000a20c6  ld.bu 0x0[r28],r12
ram:000a20ca  mov r12,r8
ram:000a20cc  mov 0xd8350,r6
ram:000a20d2  jarl 0x0002e230,lp
ram:000a20d6  br 0x000a2102
ram:000a20d8  LAB_ram_000a20d8: movhi 0x10c,r0,r6
ram:000a20dc  ld.w 0x2400[r6],r6
ram:000a20e0  mov 0x1,r7
ram:000a20e2  jarl 0x0002e1d4,lp
ram:000a20e6  ld.bu 0x3[r28],r11
ram:000a20ea  mov r11,r7
ram:000a20ec  ld.bu 0x4[r28],r10
ram:000a20f0  mov r10,r8
ram:000a20f2  ld.bu 0x0[r28],r17
ram:000a20f6  mov r17,r9
ram:000a20f8  mov 0xd83b0,r6
ram:000a20fe  jarl 0x0002e230,lp
ram:000a2102  LAB_ram_000a2102: movea 0x8,sp,r7
ram:000a2106  movea 0x74,r0,r6
ram:000a210a  mov 0x4,r8
ram:000a210c  jarl 0x00039aae,lp
ram:000a2110  LAB_ram_000a2110: ld.w 0x40[sp],lp
ram:000a2114  ld.w 0x38[sp],r29
ram:000a2118  ld.w 0x3c[sp],r28
ram:000a211c  addi 0x44,sp,sp
ram:000a2120  jmp [lp]
*/
