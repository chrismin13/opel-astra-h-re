// FUN_ram_000a2908 @ ram:000a2908  (1836 bytes)

void FUN_ram_000a2908(undefined4 *param_1)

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
      FUN_ram_000a35b8(abStack_38,bVar1);
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleFudeFrame: Sent keyGroupRequestRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else if (pbVar4[3] == 0x91) {
      FUN_ram_000a3640(abStack_38,bVar1);
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleFudeFrame: Sent keyGroupTransferRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleFudeFrame: Unknown DE type 0x%x and unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[3],pbVar4[4],*pbVar4);
    }
    goto LAB_ram_000a3014;
  }
  iVar3 = (uint)pbVar4[4] * 0x2c;
  pbVar5 = &DAT_ram_01041774 + iVar3;
  iVar2 = FUN_ram_00039cee();
  if ((iVar2 != 0) && (pbVar4[4] == 4)) {
    FUN_ram_000a35b8(pbVar5,pbVar4[1]);
    cs_post_message(0x74,&puStack_3c,4);
    return;
  }
  bVar1 = pbVar4[3];
  if (bVar1 < 0x90) {
LAB_ram_000a2f26:
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("HandleFudeFrame: Unknown DE type 0x%x in FUDE frame from ECU 0x%x",pbVar4[3],*pbVar4
              );
    goto LAB_ram_000a3014;
  }
  if (bVar1 == 0x90) {
    if (*(int *)(&DAT_ram_01041778 + iVar3) == 6) {
      iVar2 = FUN_ram_0006e6aa((&DAT_ram_0104177c)[iVar3],&cStack_41,auStack_40);
      if (iVar2 == 0) {
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("HandleFudeFrame: Could not check if FU 0x%x was local",
                   *(undefined4 *)(&DAT_ram_0104177c + iVar3));
      }
      if ((*(int *)(&DAT_ram_0104177c + iVar3) == 0) || (cStack_41 != '\0')) {
        if ((&DAT_ram_01041784)[iVar3] == '\0') {
          FUN_ram_000a376a(*(undefined4 *)(&DAT_ram_0104177c + iVar3),pbVar4[1],*pbVar5);
          *(uint *)(&DAT_ram_0104177c + iVar3) = (uint)pbVar4[1];
          FUN_ram_000a3582(pbVar5);
        }
        else {
          FUN_ram_000a35b8(pbVar5,pbVar4[1]);
        }
      }
      else {
        FUN_ram_000a35b8(pbVar5,pbVar4[1]);
      }
    }
    else if ((uint)pbVar4[2] == *(uint *)(&DAT_ram_0104177c + iVar3)) {
      FUN_ram_000a376a(*(undefined4 *)(&DAT_ram_0104177c + iVar3),pbVar4[1],*pbVar5);
      FUN_ram_000a3582(pbVar5);
    }
    else {
      FUN_ram_000a35b8(pbVar5,pbVar4[2]);
    }
    goto LAB_ram_000a3014;
  }
  if (bVar1 == 0x91) {
    if (*(int *)(&DAT_ram_01041778 + iVar3) == 6) {
      if (pbVar4[2] == 0) {
        FUN_ram_000a376a(*(undefined4 *)(&DAT_ram_0104177c + iVar3),
                         *(undefined4 *)(&DAT_ram_01041780 + iVar3),*pbVar5);
        *(undefined4 *)(&DAT_ram_0104177c + iVar3) = *(undefined4 *)(&DAT_ram_01041780 + iVar3);
        FUN_ram_000a360c(pbVar5,pbVar4[1]);
      }
      else {
        abStack_38[0] = *pbVar5;
        uStack_34 = (uint)*pbVar4;
        uStack_30 = 0;
        FUN_ram_000a3640(abStack_38,pbVar4[2]);
      }
    }
    else if (pbVar4[1] == 0) {
      iVar2 = FUN_ram_000a38cc(pbVar4[2],pbVar4[4]);
      if (iVar2 == 0) {
        FUN_ram_000a3640(pbVar5,pbVar4[2]);
      }
      else {
        FUN_ram_000a376a(pbVar4[1],pbVar4[2],pbVar4[4]);
        *(uint *)(&DAT_ram_0104177c + iVar3) = (uint)pbVar4[2];
        FUN_ram_000a360c(pbVar5,pbVar4[2]);
      }
    }
    else {
      abStack_38[0] = *pbVar5;
      uStack_34 = 6;
      uStack_30 = (uint)pbVar4[2];
      FUN_ram_000a3640(abStack_38,pbVar4[1]);
    }
    goto LAB_ram_000a3014;
  }
  if (0x95 < bVar1) goto LAB_ram_000a2f26;
  if (*(int *)(&DAT_ram_01041788 + iVar3) == 0) {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("HandleFudeFrame: Unexpected incoming key group response FUDE for group 0x%x from ECU 0x%x - no pending message"
               ,*pbVar5,*pbVar4);
    goto LAB_ram_000a3014;
  }
  FUN_ram_0003ac94(*(undefined4 *)(&DAT_ram_01041798 + iVar3),0xd);
  if (*(int *)(&DAT_ram_01041778 + iVar3) != 6) {
    *(undefined4 *)(&DAT_ram_01041788 + iVar3) = 0;
    if ((*pbVar5 != 0) && (pbVar4[1] != 0)) {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleFudeFrame: Incoming FUDE frame for group 0x%x from ECU 0x%x - srcFu was 0x%x, should be NO_FU"
                 ,*pbVar5,*pbVar4,pbVar4[1]);
      goto LAB_ram_000a3014;
    }
    bVar1 = pbVar4[3];
    if (0x91 < bVar1) {
      if (bVar1 == 0x92) {
        FUN_ram_000a37d6(*(undefined4 *)(&DAT_ram_0104178c + iVar3),*pbVar5,1,0);
        *(undefined4 *)(&DAT_ram_0104177c + iVar3) = *(undefined4 *)(&DAT_ram_0104178c + iVar3);
        goto LAB_ram_000a3014;
      }
      if (bVar1 < 0x94) {
        if ((&DAT_ram_0104179c)[iVar3] == '\0') {
          FUN_ram_000a37d6(*(undefined4 *)(&DAT_ram_0104178c + iVar3),*pbVar5,0,0);
          *(undefined4 *)(&DAT_ram_0104177c + iVar3) = 0;
        }
        else {
          (&DAT_ram_0104179c)[iVar3] = (&DAT_ram_0104179c)[iVar3] + -1;
          FUN_ram_0002ed06(DAT_ram_010414e0,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group request for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_01041788 + iVar3),(&DAT_ram_0104179c)[iVar3])
          ;
          FUN_ram_000a354c(pbVar5);
          *(undefined4 *)(&DAT_ram_01041788 + iVar3) = 1;
          FUN_ram_0003aa74(*(undefined4 *)(&DAT_ram_01041798 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a3014;
      }
      if (bVar1 == 0x94) {
        *(undefined4 *)(&DAT_ram_0104177c + iVar3) = 0;
        FUN_ram_000a376a(pbVar4[2],*(undefined4 *)(&DAT_ram_0104177c + iVar3),*pbVar5);
        goto LAB_ram_000a3014;
      }
      if (bVar1 == 0x95) {
        if ((&DAT_ram_0104179c)[iVar3] == '\0') {
          FUN_ram_0002ed06(DAT_ram_010414e0,1);
          log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for external group 0x%x from ECU 0x%x - we have already let go of group"
                     ,*pbVar5,*pbVar4);
        }
        else {
          (&DAT_ram_0104179c)[iVar3] = (&DAT_ram_0104179c)[iVar3] + -1;
          FUN_ram_0002ed06(DAT_ram_010414e0,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer (return) for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_01041788 + iVar3),(&DAT_ram_0104179c)[iVar3])
          ;
          FUN_ram_000a35d6(pbVar5);
          *(undefined4 *)(&DAT_ram_01041788 + iVar3) = 3;
          FUN_ram_0003aa74(*(undefined4 *)(&DAT_ram_01041798 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a3014;
      }
    }
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from ECU 0x%x for external key group 0x%x - we will do nothing"
               ,pbVar4[3],*pbVar4,*pbVar5);
    goto LAB_ram_000a3014;
  }
  bVar1 = pbVar4[3];
  if (bVar1 < 0x92) {
LAB_ram_000a2d0a:
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from FU 0x%x for internal key group 0x%x - we will do nothing"
               ,pbVar4[3],pbVar4[1],*pbVar5);
  }
  else {
    if (bVar1 != 0x92) {
      if (0x93 < bVar1) {
        if (bVar1 == 0x94) {
          if (*(int *)(&DAT_ram_01041788 + iVar3) == 2) {
            *(undefined4 *)(&DAT_ram_0104177c + iVar3) = *(undefined4 *)(&DAT_ram_01041790 + iVar3);
            (&DAT_ram_01041784)[iVar3] = 0;
            FUN_ram_000a385c(*(undefined4 *)(&DAT_ram_0104178c + iVar3),*pbVar5,1);
          }
          else {
            FUN_ram_0002ed06(DAT_ram_010414e0,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferGrant for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          *(undefined4 *)(&DAT_ram_01041788 + iVar3) = 0;
          goto LAB_ram_000a3014;
        }
        if (bVar1 == 0x95) {
          if (*(int *)(&DAT_ram_01041788 + iVar3) == 2) {
            if ((&DAT_ram_0104179c)[iVar3] == '\0') {
              FUN_ram_000a385c(*(undefined4 *)(&DAT_ram_0104178c + iVar3),*pbVar5,0);
              *(undefined4 *)(&DAT_ram_01041788 + iVar3) = 0;
            }
            else {
              (&DAT_ram_0104179c)[iVar3] = (&DAT_ram_0104179c)[iVar3] + -1;
              FUN_ram_0002ed06(DAT_ram_010414e0,2);
              log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer for key group 0x%x. State: 0x%x, %d retries left."
                         ,*pbVar5,*(undefined4 *)(&DAT_ram_01041788 + iVar3),
                         (&DAT_ram_0104179c)[iVar3]);
              FUN_ram_000a35d6(pbVar5);
              *(undefined4 *)(&DAT_ram_01041788 + iVar3) = 2;
              FUN_ram_0003aa74(*(undefined4 *)(&DAT_ram_01041798 + iVar3),0xfa,0xd);
            }
          }
          else {
            FUN_ram_0002ed06(DAT_ram_010414e0,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          goto LAB_ram_000a3014;
        }
        goto LAB_ram_000a2d0a;
      }
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("HandleFudeFrame: Unexpected incoming keyGroupRequestRefused for internal group 0x%x from FU 0x%x - we will take back group anyway"
                 ,*pbVar5,pbVar4[1]);
    }
    if (*(int *)(&DAT_ram_01041788 + iVar3) == 1) {
      *(undefined4 *)(&DAT_ram_0104177c + iVar3) = *(undefined4 *)(&DAT_ram_0104178c + iVar3);
      (&DAT_ram_01041784)[iVar3] = (&DAT_ram_01041791)[iVar3];
      FUN_ram_000a37d6(*(undefined4 *)(&DAT_ram_0104178c + iVar3),*pbVar5,1,
                       (&DAT_ram_01041791)[iVar3]);
      FUN_ram_000a376a(pbVar4[1],*(undefined4 *)(&DAT_ram_0104177c + iVar3),*pbVar5);
    }
    *(undefined4 *)(&DAT_ram_01041788 + iVar3) = 0;
  }
LAB_ram_000a3014:
  cs_post_message(0x74,&puStack_3c,4);
  return;
}


/* ---- disassembly ----
ram:000a2908  addi -0x44,sp,sp
ram:000a290c  st.w lp,0x40[sp]
ram:000a2910  st.w r28,0x3c[sp]
ram:000a2914  st.w r29,0x38[sp]
ram:000a2918  st.w r6,0x8[sp]
ram:000a291c  st.b r0,0x3[sp]
ram:000a2920  ld.w 0x8[sp],r17
ram:000a2924  ld.w 0x0[r17],r28
ram:000a2928  ld.bu 0x0[r28],r16
ram:000a292c  andi 0xf,r16,r16
ram:000a2930  st.b r16,0x0[r28]
ram:000a2934  ld.bu 0x4[r28],r15
ram:000a2938  cmp 0x7,r15
ram:000a293a  bc 0x000a2940
ram:000a293c  jr 0x000a2f4c
ram:000a2940  LAB_ram_000a2940: ld.bu 0x4[r28],r13
ram:000a2944  mulhi 0x2c,r13,r14
ram:000a2948  mov 0x1041774,r12
ram:000a294e  mov r14,r29
ram:000a2950  add r12,r29
ram:000a2952  jarl 0x00039cee,lp
ram:000a2956  cmp r0,r10
ram:000a2958  be 0x000a2980
ram:000a295a  ld.bu 0x4[r28],r11
ram:000a295e  cmp 0x4,r11
ram:000a2960  bne 0x000a2980
ram:000a2962  mov r29,r6
ram:000a2964  ld.bu 0x1[r28],r10
ram:000a2968  mov r10,r7
ram:000a296a  jarl 0x000a35b8,lp
ram:000a296e  movea 0x8,sp,r7
ram:000a2972  movea 0x74,r0,r6
ram:000a2976  mov 0x4,r8
ram:000a2978  jarl 0x0003a4e6,lp
ram:000a297c  jr 0x000a3022
ram:000a2980  LAB_ram_000a2980: ld.bu 0x3[r28],r10
ram:000a2984  movea 0x90,r0,r18
ram:000a2988  cmp r18,r10
ram:000a298a  bnc 0x000a2990
ram:000a298c  jr 0x000a2f26
ram:000a2990  LAB_ram_000a2990: be 0x000a29aa
ram:000a2992  movea 0x91,r0,r18
ram:000a2996  cmp r18,r10
ram:000a2998  be 0x000a2a7e
ram:000a299a  movea 0x95,r0,r18
ram:000a299e  cmp r18,r10
ram:000a29a0  bh 0x000a29a6
ram:000a29a2  jr 0x000a2b60
ram:000a29a6  LAB_ram_000a29a6: jr 0x000a2f26
ram:000a29aa  LAB_ram_000a29aa: ld.w 0x4[r29],r17
ram:000a29ae  cmp 0x6,r17
ram:000a29b0  bne 0x000a2a44
ram:000a29b2  ld.bu 0x8[r29],r16
ram:000a29b6  mov r16,r15
ram:000a29b8  mov r15,r6
ram:000a29ba  movea 0x3,sp,r7
ram:000a29be  movea 0x4,sp,r8
ram:000a29c2  jarl 0x0006e6aa,lp
ram:000a29c6  cmp r0,r10
ram:000a29c8  bne 0x000a29e6
ram:000a29ca  movhi 0x104,r0,r6
ram:000a29ce  ld.w 0x14e0[r6],r6
ram:000a29d2  mov 0x1,r7
ram:000a29d4  jarl 0x0002ed06,lp
ram:000a29d8  ld.w 0x8[r29],r7
ram:000a29dc  mov 0xdb280,r6
ram:000a29e2  jarl 0x0002ed62,lp
ram:000a29e6  LAB_ram_000a29e6: ld.w 0x8[r29],r14
ram:000a29ea  cmp r0,r14
ram:000a29ec  be 0x000a29f6
ram:000a29ee  ld.bu 0x3[sp],r13
ram:000a29f2  cmp r0,r13
ram:000a29f4  be 0x000a2a34
ram:000a29f6  LAB_ram_000a29f6: ld.bu 0x10[r29],r12
ram:000a29fa  cmp r0,r12
ram:000a29fc  bne 0x000a2a24
ram:000a29fe  ld.w 0x8[r29],r6
ram:000a2a02  ld.bu 0x1[r28],r11
ram:000a2a06  mov r11,r7
ram:000a2a08  ld.bu 0x0[r29],r10
ram:000a2a0c  mov r10,r8
ram:000a2a0e  jarl 0x000a376a,lp
ram:000a2a12  ld.bu 0x1[r28],r17
ram:000a2a16  st.w r17,0x8[r29]
ram:000a2a1a  mov r29,r6
ram:000a2a1c  jarl 0x000a3582,lp
ram:000a2a20  jr 0x000a3014
ram:000a2a24  LAB_ram_000a2a24: mov r29,r6
ram:000a2a26  ld.bu 0x1[r28],r16
ram:000a2a2a  mov r16,r7
ram:000a2a2c  jarl 0x000a35b8,lp
ram:000a2a30  jr 0x000a3014
ram:000a2a34  LAB_ram_000a2a34: mov r29,r6
ram:000a2a36  ld.bu 0x1[r28],r15
ram:000a2a3a  mov r15,r7
ram:000a2a3c  jarl 0x000a35b8,lp
ram:000a2a40  jr 0x000a3014
ram:000a2a44  LAB_ram_000a2a44: ld.bu 0x2[r28],r14
ram:000a2a48  ld.w 0x8[r29],r13
ram:000a2a4c  cmp r13,r14
ram:000a2a4e  bne 0x000a2a6e
ram:000a2a50  ld.w 0x8[r29],r6
ram:000a2a54  ld.bu 0x1[r28],r12
ram:000a2a58  mov r12,r7
ram:000a2a5a  ld.bu 0x0[r29],r11
ram:000a2a5e  mov r11,r8
ram:000a2a60  jarl 0x000a376a,lp
ram:000a2a64  mov r29,r6
ram:000a2a66  jarl 0x000a3582,lp
ram:000a2a6a  jr 0x000a3014
ram:000a2a6e  LAB_ram_000a2a6e: mov r29,r6
ram:000a2a70  ld.bu 0x2[r28],r10
ram:000a2a74  mov r10,r7
ram:000a2a76  jarl 0x000a35b8,lp
ram:000a2a7a  jr 0x000a3014
ram:000a2a7e  LAB_ram_000a2a7e: ld.w 0x4[r29],r17
ram:000a2a82  cmp 0x6,r17
ram:000a2a84  bne 0x000a2ade
ram:000a2a86  ld.bu 0x2[r28],r16
ram:000a2a8a  cmp r0,r16
ram:000a2a8c  bne 0x000a2ab8
ram:000a2a8e  ld.w 0x8[r29],r6
ram:000a2a92  ld.w 0xc[r29],r7
ram:000a2a96  ld.bu 0x0[r29],r15
ram:000a2a9a  mov r15,r8
ram:000a2a9c  jarl 0x000a376a,lp
ram:000a2aa0  ld.w 0xc[r29],r14
ram:000a2aa4  st.w r14,0x8[r29]
ram:000a2aa8  mov r29,r6
ram:000a2aaa  ld.bu 0x1[r28],r13
ram:000a2aae  mov r13,r7
ram:000a2ab0  jarl 0x000a360c,lp
ram:000a2ab4  jr 0x000a3014
ram:000a2ab8  LAB_ram_000a2ab8: ld.bu 0x0[r29],r12
ram:000a2abc  st.b r12,0xc[sp]
ram:000a2ac0  ld.bu 0x0[r28],r11
ram:000a2ac4  st.w r11,0x10[sp]
ram:000a2ac8  st.w r0,0x14[sp]
ram:000a2acc  ld.bu 0x2[r28],r10
ram:000a2ad0  mov r10,r7
ram:000a2ad2  movea 0xc,sp,r6
ram:000a2ad6  jarl 0x000a3640,lp
ram:000a2ada  jr 0x000a3014
ram:000a2ade  LAB_ram_000a2ade: ld.bu 0x1[r28],r17
ram:000a2ae2  cmp r0,r17
ram:000a2ae4  bne 0x000a2b38
ram:000a2ae6  ld.bu 0x2[r28],r16
ram:000a2aea  mov r16,r6
ram:000a2aec  ld.bu 0x4[r28],r15
ram:000a2af0  mov r15,r7
ram:000a2af2  jarl 0x000a38cc,lp
ram:000a2af6  cmp r0,r10
ram:000a2af8  be 0x000a2b28
ram:000a2afa  ld.bu 0x1[r28],r14
ram:000a2afe  mov r14,r6
ram:000a2b00  ld.bu 0x2[r28],r13
ram:000a2b04  mov r13,r7
ram:000a2b06  ld.bu 0x4[r28],r12
ram:000a2b0a  mov r12,r8
ram:000a2b0c  jarl 0x000a376a,lp
ram:000a2b10  ld.bu 0x2[r28],r11
ram:000a2b14  st.w r11,0x8[r29]
ram:000a2b18  mov r29,r6
ram:000a2b1a  ld.bu 0x2[r28],r10
ram:000a2b1e  mov r10,r7
ram:000a2b20  jarl 0x000a360c,lp
ram:000a2b24  jr 0x000a3014
ram:000a2b28  LAB_ram_000a2b28: mov r29,r6
ram:000a2b2a  ld.bu 0x2[r28],r17
ram:000a2b2e  mov r17,r7
ram:000a2b30  jarl 0x000a3640,lp
ram:000a2b34  jr 0x000a3014
ram:000a2b38  LAB_ram_000a2b38: ld.bu 0x0[r29],r16
ram:000a2b3c  st.b r16,0xc[sp]
ram:000a2b40  mov 0x6,r15
ram:000a2b42  st.w r15,0x10[sp]
ram:000a2b46  ld.bu 0x2[r28],r14
ram:000a2b4a  st.w r14,0x14[sp]
ram:000a2b4e  ld.bu 0x1[r28],r13
ram:000a2b52  mov r13,r7
ram:000a2b54  movea 0xc,sp,r6
ram:000a2b58  jarl 0x000a3640,lp
ram:000a2b5c  jr 0x000a3014
ram:000a2b60  LAB_ram_000a2b60: ld.w 0x14[r29],r12
ram:000a2b64  cmp r0,r12
ram:000a2b66  bne 0x000a2b6c
ram:000a2b68  jr 0x000a2f00
ram:000a2b6c  LAB_ram_000a2b6c: ld.w 0x24[r29],r6
ram:000a2b70  mov 0xd,r7
ram:000a2b72  jarl 0x0003ac94,lp
ram:000a2b76  ld.w 0x4[r29],r11
ram:000a2b7a  cmp 0x6,r11
ram:000a2b7c  be 0x000a2b82
ram:000a2b7e  jr 0x000a2d38
ram:000a2b82  LAB_ram_000a2b82: ld.bu 0x3[r28],r10
ram:000a2b86  movea 0x92,r0,r18
ram:000a2b8a  cmp r18,r10
ram:000a2b8c  bnc 0x000a2b92
ram:000a2b8e  jr 0x000a2d0a
ram:000a2b92  LAB_ram_000a2b92: be 0x000a2bce
ram:000a2b94  movea 0x94,r0,r18
ram:000a2b98  cmp r18,r10
ram:000a2b9a  bc 0x000a2baa
ram:000a2b9c  be 0x000a2c18
ram:000a2b9e  movea 0x95,r0,r18
ram:000a2ba2  cmp r18,r10
ram:000a2ba4  be 0x000a2c6a
ram:000a2ba6  jr 0x000a2d0a
ram:000a2baa  LAB_ram_000a2baa: movhi 0x104,r0,r6
ram:000a2bae  ld.w 0x14e0[r6],r6
ram:000a2bb2  mov 0x1,r7
ram:000a2bb4  jarl 0x0002ed06,lp
ram:000a2bb8  ld.bu 0x0[r29],r10
ram:000a2bbc  mov r10,r7
ram:000a2bbe  ld.bu 0x1[r28],r17
ram:000a2bc2  mov r17,r8
ram:000a2bc4  mov 0xdb2b8,r6
ram:000a2bca  jarl 0x0002ed62,lp
ram:000a2bce  LAB_ram_000a2bce: ld.w 0x14[r29],r16
ram:000a2bd2  cmp 0x1,r16
ram:000a2bd4  bne 0x000a2c10
ram:000a2bd6  ld.w 0x18[r29],r15
ram:000a2bda  st.w r15,0x8[r29]
ram:000a2bde  ld.bu 0x1d[r29],r14
ram:000a2be2  st.b r14,0x10[r29]
ram:000a2be6  ld.w 0x18[r29],r6
ram:000a2bea  ld.bu 0x0[r29],r13
ram:000a2bee  mov r13,r7
ram:000a2bf0  ld.bu 0x1d[r29],r12
ram:000a2bf4  mov r12,r9
ram:000a2bf6  mov 0x1,r8
ram:000a2bf8  jarl 0x000a37d6,lp
ram:000a2bfc  ld.bu 0x1[r28],r11
ram:000a2c00  mov r11,r6
ram:000a2c02  ld.w 0x8[r29],r7
ram:000a2c06  ld.bu 0x0[r29],r10
ram:000a2c0a  mov r10,r8
ram:000a2c0c  jarl 0x000a376a,lp
ram:000a2c10  LAB_ram_000a2c10: st.w r0,0x14[r29]
ram:000a2c14  jr 0x000a3014
ram:000a2c18  LAB_ram_000a2c18: ld.w 0x14[r29],r17
ram:000a2c1c  cmp 0x2,r17
ram:000a2c1e  bne 0x000a2c3e
ram:000a2c20  ld.w 0x1c[r29],r16
ram:000a2c24  st.w r16,0x8[r29]
ram:000a2c28  st.b r0,0x10[r29]
ram:000a2c2c  ld.w 0x18[r29],r6
ram:000a2c30  ld.bu 0x0[r29],r15
ram:000a2c34  mov r15,r7
ram:000a2c36  mov 0x1,r8
ram:000a2c38  jarl 0x000a385c,lp
ram:000a2c3c  br 0x000a2c62
ram:000a2c3e  LAB_ram_000a2c3e: movhi 0x104,r0,r6
ram:000a2c42  ld.w 0x14e0[r6],r6
ram:000a2c46  mov 0x1,r7
ram:000a2c48  jarl 0x0002ed06,lp
ram:000a2c4c  ld.bu 0x0[r29],r14
ram:000a2c50  mov r14,r7
ram:000a2c52  ld.bu 0x1[r28],r13
ram:000a2c56  mov r13,r8
ram:000a2c58  mov 0xdb33c,r6
ram:000a2c5e  jarl 0x0002ed62,lp
ram:000a2c62  LAB_ram_000a2c62: st.w r0,0x14[r29]
ram:000a2c66  jr 0x000a3014
ram:000a2c6a  LAB_ram_000a2c6a: ld.w 0x14[r29],r12
ram:000a2c6e  cmp 0x2,r12
ram:000a2c70  bne 0x000a2ce2
ram:000a2c72  ld.bu 0x28[r29],r11
ram:000a2c76  cmp r0,r11
ram:000a2c78  bnh 0x000a2cca
ram:000a2c7a  ld.bu 0x28[r29],r10
ram:000a2c7e  add -0x1,r10
ram:000a2c80  st.b r10,0x28[r29]
ram:000a2c84  movhi 0x104,r0,r6
ram:000a2c88  ld.w 0x14e0[r6],r6
ram:000a2c8c  mov 0x2,r7
ram:000a2c8e  jarl 0x0002ed06,lp
ram:000a2c92  ld.bu 0x0[r29],r17
ram:000a2c96  mov r17,r7
ram:000a2c98  ld.w 0x14[r29],r8
ram:000a2c9c  ld.bu 0x28[r29],r16
ram:000a2ca0  mov r16,r9
ram:000a2ca2  mov 0xdb3b4,r6
ram:000a2ca8  jarl 0x0002ed62,lp
ram:000a2cac  mov r29,r6
ram:000a2cae  jarl 0x000a35d6,lp
ram:000a2cb2  mov 0x2,r15
ram:000a2cb4  st.w r15,0x14[r29]
ram:000a2cb8  ld.w 0x24[r29],r6
ram:000a2cbc  movea 0xfa,r0,r7
ram:000a2cc0  mov 0xd,r8
ram:000a2cc2  jarl 0x0003aa74,lp
ram:000a2cc6  jr 0x000a3014
ram:000a2cca  LAB_ram_000a2cca: ld.w 0x18[r29],r6
ram:000a2cce  ld.bu 0x0[r29],r14
ram:000a2cd2  mov r14,r7
ram:000a2cd4  mov 0x0,r8
ram:000a2cd6  jarl 0x000a385c,lp
ram:000a2cda  st.w r0,0x14[r29]
ram:000a2cde  jr 0x000a3014
ram:000a2ce2  LAB_ram_000a2ce2: movhi 0x104,r0,r6
ram:000a2ce6  ld.w 0x14e0[r6],r6
ram:000a2cea  mov 0x1,r7
ram:000a2cec  jarl 0x0002ed06,lp
ram:000a2cf0  ld.bu 0x0[r29],r13
ram:000a2cf4  mov r13,r7
ram:000a2cf6  ld.bu 0x1[r28],r12
ram:000a2cfa  mov r12,r8
ram:000a2cfc  mov 0xdb420,r6
ram:000a2d02  jarl 0x0002ed62,lp
ram:000a2d06  jr 0x000a3014
ram:000a2d0a  LAB_ram_000a2d0a: movhi 0x104,r0,r6
ram:000a2d0e  ld.w 0x14e0[r6],r6
ram:000a2d12  mov 0x1,r7
ram:000a2d14  jarl 0x0002ed06,lp
ram:000a2d18  ld.bu 0x3[r28],r11
ram:000a2d1c  mov r11,r7
ram:000a2d1e  ld.bu 0x1[r28],r10
ram:000a2d22  mov r10,r8
ram:000a2d24  ld.bu 0x0[r29],r17
ram:000a2d28  mov r17,r9
ram:000a2d2a  mov 0xdb498,r6
ram:000a2d30  jarl 0x0002ed62,lp
ram:000a2d34  jr 0x000a3014
ram:000a2d38  LAB_ram_000a2d38: st.w r0,0x14[r29]
ram:000a2d3c  ld.bu 0x0[r29],r16
ram:000a2d40  cmp r0,r16
ram:000a2d42  be 0x000a2d50
ram:000a2d44  ld.bu 0x1[r28],r15
ram:000a2d48  cmp r0,r15
ram:000a2d4a  be 0x000a2d50
ram:000a2d4c  jr 0x000a2ed2
ram:000a2d50  LAB_ram_000a2d50: ld.bu 0x3[r28],r10
ram:000a2d54  movea 0x92,r0,r18
ram:000a2d58  cmp r18,r10
ram:000a2d5a  bnc 0x000a2d60
ram:000a2d5c  jr 0x000a2ea4
ram:000a2d60  LAB_ram_000a2d60: be 0x000a2d78
ram:000a2d62  movea 0x94,r0,r18
ram:000a2d66  cmp r18,r10
ram:000a2d68  bc 0x000a2d96
ram:000a2d6a  be 0x000a2e08
ram:000a2d6c  movea 0x95,r0,r18
ram:000a2d70  cmp r18,r10
ram:000a2d72  be 0x000a2e24
ram:000a2d74  jr 0x000a2ea4
ram:000a2d78  LAB_ram_000a2d78: ld.w 0x18[r29],r6
ram:000a2d7c  ld.bu 0x0[r29],r14
ram:000a2d80  mov r14,r7
ram:000a2d82  mov 0x1,r8
ram:000a2d84  mov 0x0,r9
ram:000a2d86  jarl 0x000a37d6,lp
ram:000a2d8a  ld.w 0x18[r29],r13
ram:000a2d8e  st.w r13,0x8[r29]
ram:000a2d92  jr 0x000a3014
ram:000a2d96  LAB_ram_000a2d96: ld.bu 0x28[r29],r12
ram:000a2d9a  cmp r0,r12
ram:000a2d9c  bnh 0x000a2dee
ram:000a2d9e  ld.bu 0x28[r29],r11
ram:000a2da2  add -0x1,r11
ram:000a2da4  st.b r11,0x28[r29]
ram:000a2da8  movhi 0x104,r0,r6
ram:000a2dac  ld.w 0x14e0[r6],r6
ram:000a2db0  mov 0x2,r7
ram:000a2db2  jarl 0x0002ed06,lp
ram:000a2db6  ld.bu 0x0[r29],r10
ram:000a2dba  mov r10,r7
ram:000a2dbc  ld.w 0x14[r29],r8
ram:000a2dc0  ld.bu 0x28[r29],r17
ram:000a2dc4  mov r17,r9
ram:000a2dc6  mov 0xdb500,r6
ram:000a2dcc  jarl 0x0002ed62,lp
ram:000a2dd0  mov r29,r6
ram:000a2dd2  jarl 0x000a354c,lp
ram:000a2dd6  mov 0x1,r16
ram:000a2dd8  st.w r16,0x14[r29]
ram:000a2ddc  ld.w 0x24[r29],r6
ram:000a2de0  movea 0xfa,r0,r7
ram:000a2de4  mov 0xd,r8
ram:000a2de6  jarl 0x0003aa74,lp
ram:000a2dea  jr 0x000a3014
ram:000a2dee  LAB_ram_000a2dee: ld.w 0x18[r29],r6
ram:000a2df2  ld.bu 0x0[r29],r15
ram:000a2df6  mov r15,r7
ram:000a2df8  mov 0x0,r8
ram:000a2dfa  mov 0x0,r9
ram:000a2dfc  jarl 0x000a37d6,lp
ram:000a2e00  st.w r0,0x8[r29]
ram:000a2e04  jr 0x000a3014
ram:000a2e08  LAB_ram_000a2e08: st.w r0,0x8[r29]
ram:000a2e0c  ld.bu 0x2[r28],r14
ram:000a2e10  mov r14,r6
ram:000a2e12  ld.w 0x8[r29],r7
ram:000a2e16  ld.bu 0x0[r29],r13
ram:000a2e1a  mov r13,r8
ram:000a2e1c  jarl 0x000a376a,lp
ram:000a2e20  jr 0x000a3014
ram:000a2e24  LAB_ram_000a2e24: ld.bu 0x28[r29],r12
ram:000a2e28  cmp r0,r12
ram:000a2e2a  bnh 0x000a2e7c
ram:000a2e2c  ld.bu 0x28[r29],r11
ram:000a2e30  add -0x1,r11
ram:000a2e32  st.b r11,0x28[r29]
ram:000a2e36  movhi 0x104,r0,r6
ram:000a2e3a  ld.w 0x14e0[r6],r6
ram:000a2e3e  mov 0x2,r7
ram:000a2e40  jarl 0x0002ed06,lp
ram:000a2e44  ld.bu 0x0[r29],r10
ram:000a2e48  mov r10,r7
ram:000a2e4a  ld.w 0x14[r29],r8
ram:000a2e4e  ld.bu 0x28[r29],r17
ram:000a2e52  mov r17,r9
ram:000a2e54  mov 0xdb56c,r6
ram:000a2e5a  jarl 0x0002ed62,lp
ram:000a2e5e  mov r29,r6
ram:000a2e60  jarl 0x000a35d6,lp
ram:000a2e64  mov 0x3,r16
ram:000a2e66  st.w r16,0x14[r29]
ram:000a2e6a  ld.w 0x24[r29],r6
ram:000a2e6e  movea 0xfa,r0,r7
ram:000a2e72  mov 0xd,r8
ram:000a2e74  jarl 0x0003aa74,lp
ram:000a2e78  jr 0x000a3014
ram:000a2e7c  LAB_ram_000a2e7c: movhi 0x104,r0,r6
ram:000a2e80  ld.w 0x14e0[r6],r6
ram:000a2e84  mov 0x1,r7
ram:000a2e86  jarl 0x0002ed06,lp
ram:000a2e8a  ld.bu 0x0[r29],r15
ram:000a2e8e  mov r15,r7
ram:000a2e90  ld.bu 0x0[r28],r14
ram:000a2e94  mov r14,r8
ram:000a2e96  mov 0xdb5e0,r6
ram:000a2e9c  jarl 0x0002ed62,lp
ram:000a2ea0  jr 0x000a3014
ram:000a2ea4  LAB_ram_000a2ea4: movhi 0x104,r0,r6
ram:000a2ea8  ld.w 0x14e0[r6],r6
ram:000a2eac  mov 0x1,r7
ram:000a2eae  jarl 0x0002ed06,lp
ram:000a2eb2  ld.bu 0x3[r28],r13
ram:000a2eb6  mov r13,r7
ram:000a2eb8  ld.bu 0x0[r28],r12
ram:000a2ebc  mov r12,r8
ram:000a2ebe  ld.bu 0x0[r29],r11
ram:000a2ec2  mov r11,r9
ram:000a2ec4  mov 0xdb668,r6
ram:000a2eca  jarl 0x0002ed62,lp
ram:000a2ece  jr 0x000a3014
ram:000a2ed2  LAB_ram_000a2ed2: movhi 0x104,r0,r6
ram:000a2ed6  ld.w 0x14e0[r6],r6
ram:000a2eda  mov 0x1,r7
ram:000a2edc  jarl 0x0002ed06,lp
ram:000a2ee0  ld.bu 0x0[r29],r10
ram:000a2ee4  mov r10,r7
ram:000a2ee6  ld.bu 0x0[r28],r17
ram:000a2eea  mov r17,r8
ram:000a2eec  ld.bu 0x1[r28],r16
ram:000a2ef0  mov r16,r9
ram:000a2ef2  mov 0xdb6d0,r6
ram:000a2ef8  jarl 0x0002ed62,lp
ram:000a2efc  jr 0x000a3014
ram:000a2f00  LAB_ram_000a2f00: movhi 0x104,r0,r6
ram:000a2f04  ld.w 0x14e0[r6],r6
ram:000a2f08  mov 0x1,r7
ram:000a2f0a  jarl 0x0002ed06,lp
ram:000a2f0e  ld.bu 0x0[r29],r15
ram:000a2f12  mov r15,r7
ram:000a2f14  ld.bu 0x0[r28],r14
ram:000a2f18  mov r14,r8
ram:000a2f1a  mov 0xdb734,r6
ram:000a2f20  jarl 0x0002ed62,lp
ram:000a2f24  br 0x000a3014
ram:000a2f26  LAB_ram_000a2f26: movhi 0x104,r0,r6
ram:000a2f2a  ld.w 0x14e0[r6],r6
ram:000a2f2e  mov 0x1,r7
ram:000a2f30  jarl 0x0002ed06,lp
ram:000a2f34  ld.bu 0x3[r28],r13
ram:000a2f38  mov r13,r7
ram:000a2f3a  ld.bu 0x0[r28],r12
ram:000a2f3e  mov r12,r8
ram:000a2f40  mov 0xdb7a4,r6
ram:000a2f46  jarl 0x0002ed62,lp
ram:000a2f4a  br 0x000a3014
ram:000a2f4c  LAB_ram_000a2f4c: ld.bu 0x4[r28],r11
ram:000a2f50  st.b r11,0xc[sp]
ram:000a2f54  ld.bu 0x2[r28],r10
ram:000a2f58  cmp r0,r10
ram:000a2f5a  bne 0x000a2f68
ram:000a2f5c  mov 0x6,r17
ram:000a2f5e  st.w r17,0x10[sp]
ram:000a2f62  ld.bu 0x1[r28],r10
ram:000a2f66  br 0x000a2f74
ram:000a2f68  LAB_ram_000a2f68: ld.bu 0x0[r28],r16
ram:000a2f6c  st.w r16,0x10[sp]
ram:000a2f70  ld.bu 0x2[r28],r10
ram:000a2f74  LAB_ram_000a2f74: ld.bu 0x3[r28],r11
ram:000a2f78  movea 0x90,r0,r18
ram:000a2f7c  cmp r18,r11
ram:000a2f7e  be 0x000a2f8a
ram:000a2f80  movea 0x91,r0,r18
ram:000a2f84  cmp r18,r11
ram:000a2f86  be 0x000a2fba
ram:000a2f88  br 0x000a2fea
ram:000a2f8a  LAB_ram_000a2f8a: mov r10,r7
ram:000a2f8c  movea 0xc,sp,r6
ram:000a2f90  jarl 0x000a35b8,lp
ram:000a2f94  movhi 0x104,r0,r6
ram:000a2f98  ld.w 0x14e0[r6],r6
ram:000a2f9c  mov 0x1,r7
ram:000a2f9e  jarl 0x0002ed06,lp
ram:000a2fa2  ld.bu 0x4[r28],r15
ram:000a2fa6  mov r15,r7
ram:000a2fa8  ld.bu 0x0[r28],r14
ram:000a2fac  mov r14,r8
ram:000a2fae  mov 0xdb7e8,r6
ram:000a2fb4  jarl 0x0002ed62,lp
ram:000a2fb8  br 0x000a3014
ram:000a2fba  LAB_ram_000a2fba: mov r10,r7
ram:000a2fbc  movea 0xc,sp,r6
ram:000a2fc0  jarl 0x000a3640,lp
ram:000a2fc4  movhi 0x104,r0,r6
ram:000a2fc8  ld.w 0x14e0[r6],r6
ram:000a2fcc  mov 0x1,r7
ram:000a2fce  jarl 0x0002ed06,lp
ram:000a2fd2  ld.bu 0x4[r28],r13
ram:000a2fd6  mov r13,r7
ram:000a2fd8  ld.bu 0x0[r28],r12
ram:000a2fdc  mov r12,r8
ram:000a2fde  mov 0xdb848,r6
ram:000a2fe4  jarl 0x0002ed62,lp
ram:000a2fe8  br 0x000a3014
ram:000a2fea  LAB_ram_000a2fea: movhi 0x104,r0,r6
ram:000a2fee  ld.w 0x14e0[r6],r6
ram:000a2ff2  mov 0x1,r7
ram:000a2ff4  jarl 0x0002ed06,lp
ram:000a2ff8  ld.bu 0x3[r28],r11
ram:000a2ffc  mov r11,r7
ram:000a2ffe  ld.bu 0x4[r28],r10
ram:000a3002  mov r10,r8
ram:000a3004  ld.bu 0x0[r28],r17
ram:000a3008  mov r17,r9
ram:000a300a  mov 0xdb8a8,r6
ram:000a3010  jarl 0x0002ed62,lp
ram:000a3014  LAB_ram_000a3014: movea 0x8,sp,r7
ram:000a3018  movea 0x74,r0,r6
ram:000a301c  mov 0x4,r8
ram:000a301e  jarl 0x0003a4e6,lp
ram:000a3022  LAB_ram_000a3022: ld.w 0x40[sp],lp
ram:000a3026  ld.w 0x38[sp],r29
ram:000a302a  ld.w 0x3c[sp],r28
ram:000a302e  addi 0x44,sp,sp
ram:000a3032  jmp [lp]
*/
