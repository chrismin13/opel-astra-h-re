// FUN_ram_000a36d2 @ ram:000a36d2  (1836 bytes)

void FUN_ram_000a36d2(undefined4 *param_1)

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
      FUN_ram_000a4382(abStack_38,bVar1);
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleFudeFrame: Sent keyGroupRequestRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else if (pbVar4[3] == 0x91) {
      FUN_ram_000a440a(abStack_38,bVar1);
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleFudeFrame: Sent keyGroupTransferRefused due to unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[4],*pbVar4);
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleFudeFrame: Unknown DE type 0x%x and unknown group 0x%x in frame from ECU 0x%x"
                 ,pbVar4[3],pbVar4[4],*pbVar4);
    }
    goto LAB_ram_000a3dde;
  }
  iVar3 = (uint)pbVar4[4] * 0x2c;
  pbVar5 = &DAT_ram_0104209c + iVar3;
  iVar2 = FUN_ram_00039a4c();
  if ((iVar2 != 0) && (pbVar4[4] == 4)) {
    FUN_ram_000a4382(pbVar5,pbVar4[1]);
    cs_post_message(0x74,&puStack_3c,4);
    return;
  }
  bVar1 = pbVar4[3];
  if (bVar1 < 0x90) {
LAB_ram_000a3cf0:
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("HandleFudeFrame: Unknown DE type 0x%x in FUDE frame from ECU 0x%x",pbVar4[3],*pbVar4
              );
    goto LAB_ram_000a3dde;
  }
  if (bVar1 == 0x90) {
    if (*(int *)(&DAT_ram_010420a0 + iVar3) == 6) {
      iVar2 = FUN_ram_0006e766((&DAT_ram_010420a4)[iVar3],&cStack_41,auStack_40);
      if (iVar2 == 0) {
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("HandleFudeFrame: Could not check if FU 0x%x was local",
                   *(undefined4 *)(&DAT_ram_010420a4 + iVar3));
      }
      if ((*(int *)(&DAT_ram_010420a4 + iVar3) == 0) || (cStack_41 != '\0')) {
        if ((&DAT_ram_010420ac)[iVar3] == '\0') {
          FUN_ram_000a4534(*(undefined4 *)(&DAT_ram_010420a4 + iVar3),pbVar4[1],*pbVar5);
          *(uint *)(&DAT_ram_010420a4 + iVar3) = (uint)pbVar4[1];
          FUN_ram_000a434c(pbVar5);
        }
        else {
          FUN_ram_000a4382(pbVar5,pbVar4[1]);
        }
      }
      else {
        FUN_ram_000a4382(pbVar5,pbVar4[1]);
      }
    }
    else if ((uint)pbVar4[2] == *(uint *)(&DAT_ram_010420a4 + iVar3)) {
      FUN_ram_000a4534(*(undefined4 *)(&DAT_ram_010420a4 + iVar3),pbVar4[1],*pbVar5);
      FUN_ram_000a434c(pbVar5);
    }
    else {
      FUN_ram_000a4382(pbVar5,pbVar4[2]);
    }
    goto LAB_ram_000a3dde;
  }
  if (bVar1 == 0x91) {
    if (*(int *)(&DAT_ram_010420a0 + iVar3) == 6) {
      if (pbVar4[2] == 0) {
        FUN_ram_000a4534(*(undefined4 *)(&DAT_ram_010420a4 + iVar3),
                         *(undefined4 *)(&DAT_ram_010420a8 + iVar3),*pbVar5);
        *(undefined4 *)(&DAT_ram_010420a4 + iVar3) = *(undefined4 *)(&DAT_ram_010420a8 + iVar3);
        FUN_ram_000a43d6(pbVar5,pbVar4[1]);
      }
      else {
        abStack_38[0] = *pbVar5;
        uStack_34 = (uint)*pbVar4;
        uStack_30 = 0;
        FUN_ram_000a440a(abStack_38,pbVar4[2]);
      }
    }
    else if (pbVar4[1] == 0) {
      iVar2 = FUN_ram_000a4696(pbVar4[2],pbVar4[4]);
      if (iVar2 == 0) {
        FUN_ram_000a440a(pbVar5,pbVar4[2]);
      }
      else {
        FUN_ram_000a4534(pbVar4[1],pbVar4[2],pbVar4[4]);
        *(uint *)(&DAT_ram_010420a4 + iVar3) = (uint)pbVar4[2];
        FUN_ram_000a43d6(pbVar5,pbVar4[2]);
      }
    }
    else {
      abStack_38[0] = *pbVar5;
      uStack_34 = 6;
      uStack_30 = (uint)pbVar4[2];
      FUN_ram_000a440a(abStack_38,pbVar4[1]);
    }
    goto LAB_ram_000a3dde;
  }
  if (0x95 < bVar1) goto LAB_ram_000a3cf0;
  if (*(int *)(&DAT_ram_010420b0 + iVar3) == 0) {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("HandleFudeFrame: Unexpected incoming key group response FUDE for group 0x%x from ECU 0x%x - no pending message"
               ,*pbVar5,*pbVar4);
    goto LAB_ram_000a3dde;
  }
  FUN_ram_0003a9fe(*(undefined4 *)(&DAT_ram_010420c0 + iVar3),0xd);
  if (*(int *)(&DAT_ram_010420a0 + iVar3) != 6) {
    *(undefined4 *)(&DAT_ram_010420b0 + iVar3) = 0;
    if ((*pbVar5 != 0) && (pbVar4[1] != 0)) {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleFudeFrame: Incoming FUDE frame for group 0x%x from ECU 0x%x - srcFu was 0x%x, should be NO_FU"
                 ,*pbVar5,*pbVar4,pbVar4[1]);
      goto LAB_ram_000a3dde;
    }
    bVar1 = pbVar4[3];
    if (0x91 < bVar1) {
      if (bVar1 == 0x92) {
        FUN_ram_000a45a0(*(undefined4 *)(&DAT_ram_010420b4 + iVar3),*pbVar5,1,0);
        *(undefined4 *)(&DAT_ram_010420a4 + iVar3) = *(undefined4 *)(&DAT_ram_010420b4 + iVar3);
        goto LAB_ram_000a3dde;
      }
      if (bVar1 < 0x94) {
        if ((&DAT_ram_010420c4)[iVar3] == '\0') {
          FUN_ram_000a45a0(*(undefined4 *)(&DAT_ram_010420b4 + iVar3),*pbVar5,0,0);
          *(undefined4 *)(&DAT_ram_010420a4 + iVar3) = 0;
        }
        else {
          (&DAT_ram_010420c4)[iVar3] = (&DAT_ram_010420c4)[iVar3] + -1;
          FUN_ram_0002ea64(DAT_ram_01041e08,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group request for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_010420b0 + iVar3),(&DAT_ram_010420c4)[iVar3])
          ;
          FUN_ram_000a4316(pbVar5);
          *(undefined4 *)(&DAT_ram_010420b0 + iVar3) = 1;
          FUN_ram_0003a7de(*(undefined4 *)(&DAT_ram_010420c0 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a3dde;
      }
      if (bVar1 == 0x94) {
        *(undefined4 *)(&DAT_ram_010420a4 + iVar3) = 0;
        FUN_ram_000a4534(pbVar4[2],*(undefined4 *)(&DAT_ram_010420a4 + iVar3),*pbVar5);
        goto LAB_ram_000a3dde;
      }
      if (bVar1 == 0x95) {
        if ((&DAT_ram_010420c4)[iVar3] == '\0') {
          FUN_ram_0002ea64(DAT_ram_01041e08,1);
          log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for external group 0x%x from ECU 0x%x - we have already let go of group"
                     ,*pbVar5,*pbVar4);
        }
        else {
          (&DAT_ram_010420c4)[iVar3] = (&DAT_ram_010420c4)[iVar3] + -1;
          FUN_ram_0002ea64(DAT_ram_01041e08,2);
          log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer (return) for key group 0x%x. State: 0x%x, %d retries left."
                     ,*pbVar5,*(undefined4 *)(&DAT_ram_010420b0 + iVar3),(&DAT_ram_010420c4)[iVar3])
          ;
          FUN_ram_000a43a0(pbVar5);
          *(undefined4 *)(&DAT_ram_010420b0 + iVar3) = 3;
          FUN_ram_0003a7de(*(undefined4 *)(&DAT_ram_010420c0 + iVar3),0xfa,0xd);
        }
        goto LAB_ram_000a3dde;
      }
    }
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from ECU 0x%x for external key group 0x%x - we will do nothing"
               ,pbVar4[3],*pbVar4,*pbVar5);
    goto LAB_ram_000a3dde;
  }
  bVar1 = pbVar4[3];
  if (bVar1 < 0x92) {
LAB_ram_000a3ad4:
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("HandleFudeFrame: Unhandled DE type 0x%x from FU 0x%x for internal key group 0x%x - we will do nothing"
               ,pbVar4[3],pbVar4[1],*pbVar5);
  }
  else {
    if (bVar1 != 0x92) {
      if (0x93 < bVar1) {
        if (bVar1 == 0x94) {
          if (*(int *)(&DAT_ram_010420b0 + iVar3) == 2) {
            *(undefined4 *)(&DAT_ram_010420a4 + iVar3) = *(undefined4 *)(&DAT_ram_010420b8 + iVar3);
            (&DAT_ram_010420ac)[iVar3] = 0;
            FUN_ram_000a4626(*(undefined4 *)(&DAT_ram_010420b4 + iVar3),*pbVar5,1);
          }
          else {
            FUN_ram_0002ea64(DAT_ram_01041e08,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferGrant for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          *(undefined4 *)(&DAT_ram_010420b0 + iVar3) = 0;
          goto LAB_ram_000a3dde;
        }
        if (bVar1 == 0x95) {
          if (*(int *)(&DAT_ram_010420b0 + iVar3) == 2) {
            if ((&DAT_ram_010420c4)[iVar3] == '\0') {
              FUN_ram_000a4626(*(undefined4 *)(&DAT_ram_010420b4 + iVar3),*pbVar5,0);
              *(undefined4 *)(&DAT_ram_010420b0 + iVar3) = 0;
            }
            else {
              (&DAT_ram_010420c4)[iVar3] = (&DAT_ram_010420c4)[iVar3] + -1;
              FUN_ram_0002ea64(DAT_ram_01041e08,2);
              log_printf("HandleKeyGroupAlarm: Retrying sending key group transfer for key group 0x%x. State: 0x%x, %d retries left."
                         ,*pbVar5,*(undefined4 *)(&DAT_ram_010420b0 + iVar3),
                         (&DAT_ram_010420c4)[iVar3]);
              FUN_ram_000a43a0(pbVar5);
              *(undefined4 *)(&DAT_ram_010420b0 + iVar3) = 2;
              FUN_ram_0003a7de(*(undefined4 *)(&DAT_ram_010420c0 + iVar3),0xfa,0xd);
            }
          }
          else {
            FUN_ram_0002ea64(DAT_ram_01041e08,1);
            log_printf("HandleFudeFrame: Unexpected incoming keyGroupTransferRefused for internal group 0x%x from FU 0x%x - we will do nothing"
                       ,*pbVar5,pbVar4[1]);
          }
          goto LAB_ram_000a3dde;
        }
        goto LAB_ram_000a3ad4;
      }
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleFudeFrame: Unexpected incoming keyGroupRequestRefused for internal group 0x%x from FU 0x%x - we will take back group anyway"
                 ,*pbVar5,pbVar4[1]);
    }
    if (*(int *)(&DAT_ram_010420b0 + iVar3) == 1) {
      *(undefined4 *)(&DAT_ram_010420a4 + iVar3) = *(undefined4 *)(&DAT_ram_010420b4 + iVar3);
      (&DAT_ram_010420ac)[iVar3] = (&DAT_ram_010420b9)[iVar3];
      FUN_ram_000a45a0(*(undefined4 *)(&DAT_ram_010420b4 + iVar3),*pbVar5,1,
                       (&DAT_ram_010420b9)[iVar3]);
      FUN_ram_000a4534(pbVar4[1],*(undefined4 *)(&DAT_ram_010420a4 + iVar3),*pbVar5);
    }
    *(undefined4 *)(&DAT_ram_010420b0 + iVar3) = 0;
  }
LAB_ram_000a3dde:
  cs_post_message(0x74,&puStack_3c,4);
  return;
}


/* ---- disassembly ----
ram:000a36d2  addi -0x44,sp,sp
ram:000a36d6  st.w lp,0x40[sp]
ram:000a36da  st.w r28,0x3c[sp]
ram:000a36de  st.w r29,0x38[sp]
ram:000a36e2  st.w r6,0x8[sp]
ram:000a36e6  st.b r0,0x3[sp]
ram:000a36ea  ld.w 0x8[sp],r17
ram:000a36ee  ld.w 0x0[r17],r28
ram:000a36f2  ld.bu 0x0[r28],r16
ram:000a36f6  andi 0xf,r16,r16
ram:000a36fa  st.b r16,0x0[r28]
ram:000a36fe  ld.bu 0x4[r28],r15
ram:000a3702  cmp 0x7,r15
ram:000a3704  bc 0x000a370a
ram:000a3706  jr 0x000a3d16
ram:000a370a  LAB_ram_000a370a: ld.bu 0x4[r28],r13
ram:000a370e  mulhi 0x2c,r13,r14
ram:000a3712  mov 0x104209c,r12
ram:000a3718  mov r14,r29
ram:000a371a  add r12,r29
ram:000a371c  jarl 0x00039a4c,lp
ram:000a3720  cmp r0,r10
ram:000a3722  be 0x000a374a
ram:000a3724  ld.bu 0x4[r28],r11
ram:000a3728  cmp 0x4,r11
ram:000a372a  bne 0x000a374a
ram:000a372c  mov r29,r6
ram:000a372e  ld.bu 0x1[r28],r10
ram:000a3732  mov r10,r7
ram:000a3734  jarl 0x000a4382,lp
ram:000a3738  movea 0x8,sp,r7
ram:000a373c  movea 0x74,r0,r6
ram:000a3740  mov 0x4,r8
ram:000a3742  jarl 0x0003a250,lp
ram:000a3746  jr 0x000a3dec
ram:000a374a  LAB_ram_000a374a: ld.bu 0x3[r28],r10
ram:000a374e  movea 0x90,r0,r18
ram:000a3752  cmp r18,r10
ram:000a3754  bnc 0x000a375a
ram:000a3756  jr 0x000a3cf0
ram:000a375a  LAB_ram_000a375a: be 0x000a3774
ram:000a375c  movea 0x91,r0,r18
ram:000a3760  cmp r18,r10
ram:000a3762  be 0x000a3848
ram:000a3764  movea 0x95,r0,r18
ram:000a3768  cmp r18,r10
ram:000a376a  bh 0x000a3770
ram:000a376c  jr 0x000a392a
ram:000a3770  LAB_ram_000a3770: jr 0x000a3cf0
ram:000a3774  LAB_ram_000a3774: ld.w 0x4[r29],r17
ram:000a3778  cmp 0x6,r17
ram:000a377a  bne 0x000a380e
ram:000a377c  ld.bu 0x8[r29],r16
ram:000a3780  mov r16,r15
ram:000a3782  mov r15,r6
ram:000a3784  movea 0x3,sp,r7
ram:000a3788  movea 0x4,sp,r8
ram:000a378c  jarl 0x0006e766,lp
ram:000a3790  cmp r0,r10
ram:000a3792  bne 0x000a37b0
ram:000a3794  movhi 0x104,r0,r6
ram:000a3798  ld.w 0x1e08[r6],r6
ram:000a379c  mov 0x1,r7
ram:000a379e  jarl 0x0002ea64,lp
ram:000a37a2  ld.w 0x8[r29],r7
ram:000a37a6  mov 0xdc4f8,r6
ram:000a37ac  jarl 0x0002eac0,lp
ram:000a37b0  LAB_ram_000a37b0: ld.w 0x8[r29],r14
ram:000a37b4  cmp r0,r14
ram:000a37b6  be 0x000a37c0
ram:000a37b8  ld.bu 0x3[sp],r13
ram:000a37bc  cmp r0,r13
ram:000a37be  be 0x000a37fe
ram:000a37c0  LAB_ram_000a37c0: ld.bu 0x10[r29],r12
ram:000a37c4  cmp r0,r12
ram:000a37c6  bne 0x000a37ee
ram:000a37c8  ld.w 0x8[r29],r6
ram:000a37cc  ld.bu 0x1[r28],r11
ram:000a37d0  mov r11,r7
ram:000a37d2  ld.bu 0x0[r29],r10
ram:000a37d6  mov r10,r8
ram:000a37d8  jarl 0x000a4534,lp
ram:000a37dc  ld.bu 0x1[r28],r17
ram:000a37e0  st.w r17,0x8[r29]
ram:000a37e4  mov r29,r6
ram:000a37e6  jarl 0x000a434c,lp
ram:000a37ea  jr 0x000a3dde
ram:000a37ee  LAB_ram_000a37ee: mov r29,r6
ram:000a37f0  ld.bu 0x1[r28],r16
ram:000a37f4  mov r16,r7
ram:000a37f6  jarl 0x000a4382,lp
ram:000a37fa  jr 0x000a3dde
ram:000a37fe  LAB_ram_000a37fe: mov r29,r6
ram:000a3800  ld.bu 0x1[r28],r15
ram:000a3804  mov r15,r7
ram:000a3806  jarl 0x000a4382,lp
ram:000a380a  jr 0x000a3dde
ram:000a380e  LAB_ram_000a380e: ld.bu 0x2[r28],r14
ram:000a3812  ld.w 0x8[r29],r13
ram:000a3816  cmp r13,r14
ram:000a3818  bne 0x000a3838
ram:000a381a  ld.w 0x8[r29],r6
ram:000a381e  ld.bu 0x1[r28],r12
ram:000a3822  mov r12,r7
ram:000a3824  ld.bu 0x0[r29],r11
ram:000a3828  mov r11,r8
ram:000a382a  jarl 0x000a4534,lp
ram:000a382e  mov r29,r6
ram:000a3830  jarl 0x000a434c,lp
ram:000a3834  jr 0x000a3dde
ram:000a3838  LAB_ram_000a3838: mov r29,r6
ram:000a383a  ld.bu 0x2[r28],r10
ram:000a383e  mov r10,r7
ram:000a3840  jarl 0x000a4382,lp
ram:000a3844  jr 0x000a3dde
ram:000a3848  LAB_ram_000a3848: ld.w 0x4[r29],r17
ram:000a384c  cmp 0x6,r17
ram:000a384e  bne 0x000a38a8
ram:000a3850  ld.bu 0x2[r28],r16
ram:000a3854  cmp r0,r16
ram:000a3856  bne 0x000a3882
ram:000a3858  ld.w 0x8[r29],r6
ram:000a385c  ld.w 0xc[r29],r7
ram:000a3860  ld.bu 0x0[r29],r15
ram:000a3864  mov r15,r8
ram:000a3866  jarl 0x000a4534,lp
ram:000a386a  ld.w 0xc[r29],r14
ram:000a386e  st.w r14,0x8[r29]
ram:000a3872  mov r29,r6
ram:000a3874  ld.bu 0x1[r28],r13
ram:000a3878  mov r13,r7
ram:000a387a  jarl 0x000a43d6,lp
ram:000a387e  jr 0x000a3dde
ram:000a3882  LAB_ram_000a3882: ld.bu 0x0[r29],r12
ram:000a3886  st.b r12,0xc[sp]
ram:000a388a  ld.bu 0x0[r28],r11
ram:000a388e  st.w r11,0x10[sp]
ram:000a3892  st.w r0,0x14[sp]
ram:000a3896  ld.bu 0x2[r28],r10
ram:000a389a  mov r10,r7
ram:000a389c  movea 0xc,sp,r6
ram:000a38a0  jarl 0x000a440a,lp
ram:000a38a4  jr 0x000a3dde
ram:000a38a8  LAB_ram_000a38a8: ld.bu 0x1[r28],r17
ram:000a38ac  cmp r0,r17
ram:000a38ae  bne 0x000a3902
ram:000a38b0  ld.bu 0x2[r28],r16
ram:000a38b4  mov r16,r6
ram:000a38b6  ld.bu 0x4[r28],r15
ram:000a38ba  mov r15,r7
ram:000a38bc  jarl 0x000a4696,lp
ram:000a38c0  cmp r0,r10
ram:000a38c2  be 0x000a38f2
ram:000a38c4  ld.bu 0x1[r28],r14
ram:000a38c8  mov r14,r6
ram:000a38ca  ld.bu 0x2[r28],r13
ram:000a38ce  mov r13,r7
ram:000a38d0  ld.bu 0x4[r28],r12
ram:000a38d4  mov r12,r8
ram:000a38d6  jarl 0x000a4534,lp
ram:000a38da  ld.bu 0x2[r28],r11
ram:000a38de  st.w r11,0x8[r29]
ram:000a38e2  mov r29,r6
ram:000a38e4  ld.bu 0x2[r28],r10
ram:000a38e8  mov r10,r7
ram:000a38ea  jarl 0x000a43d6,lp
ram:000a38ee  jr 0x000a3dde
ram:000a38f2  LAB_ram_000a38f2: mov r29,r6
ram:000a38f4  ld.bu 0x2[r28],r17
ram:000a38f8  mov r17,r7
ram:000a38fa  jarl 0x000a440a,lp
ram:000a38fe  jr 0x000a3dde
ram:000a3902  LAB_ram_000a3902: ld.bu 0x0[r29],r16
ram:000a3906  st.b r16,0xc[sp]
ram:000a390a  mov 0x6,r15
ram:000a390c  st.w r15,0x10[sp]
ram:000a3910  ld.bu 0x2[r28],r14
ram:000a3914  st.w r14,0x14[sp]
ram:000a3918  ld.bu 0x1[r28],r13
ram:000a391c  mov r13,r7
ram:000a391e  movea 0xc,sp,r6
ram:000a3922  jarl 0x000a440a,lp
ram:000a3926  jr 0x000a3dde
ram:000a392a  LAB_ram_000a392a: ld.w 0x14[r29],r12
ram:000a392e  cmp r0,r12
ram:000a3930  bne 0x000a3936
ram:000a3932  jr 0x000a3cca
ram:000a3936  LAB_ram_000a3936: ld.w 0x24[r29],r6
ram:000a393a  mov 0xd,r7
ram:000a393c  jarl 0x0003a9fe,lp
ram:000a3940  ld.w 0x4[r29],r11
ram:000a3944  cmp 0x6,r11
ram:000a3946  be 0x000a394c
ram:000a3948  jr 0x000a3b02
ram:000a394c  LAB_ram_000a394c: ld.bu 0x3[r28],r10
ram:000a3950  movea 0x92,r0,r18
ram:000a3954  cmp r18,r10
ram:000a3956  bnc 0x000a395c
ram:000a3958  jr 0x000a3ad4
ram:000a395c  LAB_ram_000a395c: be 0x000a3998
ram:000a395e  movea 0x94,r0,r18
ram:000a3962  cmp r18,r10
ram:000a3964  bc 0x000a3974
ram:000a3966  be 0x000a39e2
ram:000a3968  movea 0x95,r0,r18
ram:000a396c  cmp r18,r10
ram:000a396e  be 0x000a3a34
ram:000a3970  jr 0x000a3ad4
ram:000a3974  LAB_ram_000a3974: movhi 0x104,r0,r6
ram:000a3978  ld.w 0x1e08[r6],r6
ram:000a397c  mov 0x1,r7
ram:000a397e  jarl 0x0002ea64,lp
ram:000a3982  ld.bu 0x0[r29],r10
ram:000a3986  mov r10,r7
ram:000a3988  ld.bu 0x1[r28],r17
ram:000a398c  mov r17,r8
ram:000a398e  mov 0xdc530,r6
ram:000a3994  jarl 0x0002eac0,lp
ram:000a3998  LAB_ram_000a3998: ld.w 0x14[r29],r16
ram:000a399c  cmp 0x1,r16
ram:000a399e  bne 0x000a39da
ram:000a39a0  ld.w 0x18[r29],r15
ram:000a39a4  st.w r15,0x8[r29]
ram:000a39a8  ld.bu 0x1d[r29],r14
ram:000a39ac  st.b r14,0x10[r29]
ram:000a39b0  ld.w 0x18[r29],r6
ram:000a39b4  ld.bu 0x0[r29],r13
ram:000a39b8  mov r13,r7
ram:000a39ba  ld.bu 0x1d[r29],r12
ram:000a39be  mov r12,r9
ram:000a39c0  mov 0x1,r8
ram:000a39c2  jarl 0x000a45a0,lp
ram:000a39c6  ld.bu 0x1[r28],r11
ram:000a39ca  mov r11,r6
ram:000a39cc  ld.w 0x8[r29],r7
ram:000a39d0  ld.bu 0x0[r29],r10
ram:000a39d4  mov r10,r8
ram:000a39d6  jarl 0x000a4534,lp
ram:000a39da  LAB_ram_000a39da: st.w r0,0x14[r29]
ram:000a39de  jr 0x000a3dde
ram:000a39e2  LAB_ram_000a39e2: ld.w 0x14[r29],r17
ram:000a39e6  cmp 0x2,r17
ram:000a39e8  bne 0x000a3a08
ram:000a39ea  ld.w 0x1c[r29],r16
ram:000a39ee  st.w r16,0x8[r29]
ram:000a39f2  st.b r0,0x10[r29]
ram:000a39f6  ld.w 0x18[r29],r6
ram:000a39fa  ld.bu 0x0[r29],r15
ram:000a39fe  mov r15,r7
ram:000a3a00  mov 0x1,r8
ram:000a3a02  jarl 0x000a4626,lp
ram:000a3a06  br 0x000a3a2c
ram:000a3a08  LAB_ram_000a3a08: movhi 0x104,r0,r6
ram:000a3a0c  ld.w 0x1e08[r6],r6
ram:000a3a10  mov 0x1,r7
ram:000a3a12  jarl 0x0002ea64,lp
ram:000a3a16  ld.bu 0x0[r29],r14
ram:000a3a1a  mov r14,r7
ram:000a3a1c  ld.bu 0x1[r28],r13
ram:000a3a20  mov r13,r8
ram:000a3a22  mov 0xdc5b4,r6
ram:000a3a28  jarl 0x0002eac0,lp
ram:000a3a2c  LAB_ram_000a3a2c: st.w r0,0x14[r29]
ram:000a3a30  jr 0x000a3dde
ram:000a3a34  LAB_ram_000a3a34: ld.w 0x14[r29],r12
ram:000a3a38  cmp 0x2,r12
ram:000a3a3a  bne 0x000a3aac
ram:000a3a3c  ld.bu 0x28[r29],r11
ram:000a3a40  cmp r0,r11
ram:000a3a42  bnh 0x000a3a94
ram:000a3a44  ld.bu 0x28[r29],r10
ram:000a3a48  add -0x1,r10
ram:000a3a4a  st.b r10,0x28[r29]
ram:000a3a4e  movhi 0x104,r0,r6
ram:000a3a52  ld.w 0x1e08[r6],r6
ram:000a3a56  mov 0x2,r7
ram:000a3a58  jarl 0x0002ea64,lp
ram:000a3a5c  ld.bu 0x0[r29],r17
ram:000a3a60  mov r17,r7
ram:000a3a62  ld.w 0x14[r29],r8
ram:000a3a66  ld.bu 0x28[r29],r16
ram:000a3a6a  mov r16,r9
ram:000a3a6c  mov 0xdc62c,r6
ram:000a3a72  jarl 0x0002eac0,lp
ram:000a3a76  mov r29,r6
ram:000a3a78  jarl 0x000a43a0,lp
ram:000a3a7c  mov 0x2,r15
ram:000a3a7e  st.w r15,0x14[r29]
ram:000a3a82  ld.w 0x24[r29],r6
ram:000a3a86  movea 0xfa,r0,r7
ram:000a3a8a  mov 0xd,r8
ram:000a3a8c  jarl 0x0003a7de,lp
ram:000a3a90  jr 0x000a3dde
ram:000a3a94  LAB_ram_000a3a94: ld.w 0x18[r29],r6
ram:000a3a98  ld.bu 0x0[r29],r14
ram:000a3a9c  mov r14,r7
ram:000a3a9e  mov 0x0,r8
ram:000a3aa0  jarl 0x000a4626,lp
ram:000a3aa4  st.w r0,0x14[r29]
ram:000a3aa8  jr 0x000a3dde
ram:000a3aac  LAB_ram_000a3aac: movhi 0x104,r0,r6
ram:000a3ab0  ld.w 0x1e08[r6],r6
ram:000a3ab4  mov 0x1,r7
ram:000a3ab6  jarl 0x0002ea64,lp
ram:000a3aba  ld.bu 0x0[r29],r13
ram:000a3abe  mov r13,r7
ram:000a3ac0  ld.bu 0x1[r28],r12
ram:000a3ac4  mov r12,r8
ram:000a3ac6  mov 0xdc698,r6
ram:000a3acc  jarl 0x0002eac0,lp
ram:000a3ad0  jr 0x000a3dde
ram:000a3ad4  LAB_ram_000a3ad4: movhi 0x104,r0,r6
ram:000a3ad8  ld.w 0x1e08[r6],r6
ram:000a3adc  mov 0x1,r7
ram:000a3ade  jarl 0x0002ea64,lp
ram:000a3ae2  ld.bu 0x3[r28],r11
ram:000a3ae6  mov r11,r7
ram:000a3ae8  ld.bu 0x1[r28],r10
ram:000a3aec  mov r10,r8
ram:000a3aee  ld.bu 0x0[r29],r17
ram:000a3af2  mov r17,r9
ram:000a3af4  mov 0xdc710,r6
ram:000a3afa  jarl 0x0002eac0,lp
ram:000a3afe  jr 0x000a3dde
ram:000a3b02  LAB_ram_000a3b02: st.w r0,0x14[r29]
ram:000a3b06  ld.bu 0x0[r29],r16
ram:000a3b0a  cmp r0,r16
ram:000a3b0c  be 0x000a3b1a
ram:000a3b0e  ld.bu 0x1[r28],r15
ram:000a3b12  cmp r0,r15
ram:000a3b14  be 0x000a3b1a
ram:000a3b16  jr 0x000a3c9c
ram:000a3b1a  LAB_ram_000a3b1a: ld.bu 0x3[r28],r10
ram:000a3b1e  movea 0x92,r0,r18
ram:000a3b22  cmp r18,r10
ram:000a3b24  bnc 0x000a3b2a
ram:000a3b26  jr 0x000a3c6e
ram:000a3b2a  LAB_ram_000a3b2a: be 0x000a3b42
ram:000a3b2c  movea 0x94,r0,r18
ram:000a3b30  cmp r18,r10
ram:000a3b32  bc 0x000a3b60
ram:000a3b34  be 0x000a3bd2
ram:000a3b36  movea 0x95,r0,r18
ram:000a3b3a  cmp r18,r10
ram:000a3b3c  be 0x000a3bee
ram:000a3b3e  jr 0x000a3c6e
ram:000a3b42  LAB_ram_000a3b42: ld.w 0x18[r29],r6
ram:000a3b46  ld.bu 0x0[r29],r14
ram:000a3b4a  mov r14,r7
ram:000a3b4c  mov 0x1,r8
ram:000a3b4e  mov 0x0,r9
ram:000a3b50  jarl 0x000a45a0,lp
ram:000a3b54  ld.w 0x18[r29],r13
ram:000a3b58  st.w r13,0x8[r29]
ram:000a3b5c  jr 0x000a3dde
ram:000a3b60  LAB_ram_000a3b60: ld.bu 0x28[r29],r12
ram:000a3b64  cmp r0,r12
ram:000a3b66  bnh 0x000a3bb8
ram:000a3b68  ld.bu 0x28[r29],r11
ram:000a3b6c  add -0x1,r11
ram:000a3b6e  st.b r11,0x28[r29]
ram:000a3b72  movhi 0x104,r0,r6
ram:000a3b76  ld.w 0x1e08[r6],r6
ram:000a3b7a  mov 0x2,r7
ram:000a3b7c  jarl 0x0002ea64,lp
ram:000a3b80  ld.bu 0x0[r29],r10
ram:000a3b84  mov r10,r7
ram:000a3b86  ld.w 0x14[r29],r8
ram:000a3b8a  ld.bu 0x28[r29],r17
ram:000a3b8e  mov r17,r9
ram:000a3b90  mov 0xdc778,r6
ram:000a3b96  jarl 0x0002eac0,lp
ram:000a3b9a  mov r29,r6
ram:000a3b9c  jarl 0x000a4316,lp
ram:000a3ba0  mov 0x1,r16
ram:000a3ba2  st.w r16,0x14[r29]
ram:000a3ba6  ld.w 0x24[r29],r6
ram:000a3baa  movea 0xfa,r0,r7
ram:000a3bae  mov 0xd,r8
ram:000a3bb0  jarl 0x0003a7de,lp
ram:000a3bb4  jr 0x000a3dde
ram:000a3bb8  LAB_ram_000a3bb8: ld.w 0x18[r29],r6
ram:000a3bbc  ld.bu 0x0[r29],r15
ram:000a3bc0  mov r15,r7
ram:000a3bc2  mov 0x0,r8
ram:000a3bc4  mov 0x0,r9
ram:000a3bc6  jarl 0x000a45a0,lp
ram:000a3bca  st.w r0,0x8[r29]
ram:000a3bce  jr 0x000a3dde
ram:000a3bd2  LAB_ram_000a3bd2: st.w r0,0x8[r29]
ram:000a3bd6  ld.bu 0x2[r28],r14
ram:000a3bda  mov r14,r6
ram:000a3bdc  ld.w 0x8[r29],r7
ram:000a3be0  ld.bu 0x0[r29],r13
ram:000a3be4  mov r13,r8
ram:000a3be6  jarl 0x000a4534,lp
ram:000a3bea  jr 0x000a3dde
ram:000a3bee  LAB_ram_000a3bee: ld.bu 0x28[r29],r12
ram:000a3bf2  cmp r0,r12
ram:000a3bf4  bnh 0x000a3c46
ram:000a3bf6  ld.bu 0x28[r29],r11
ram:000a3bfa  add -0x1,r11
ram:000a3bfc  st.b r11,0x28[r29]
ram:000a3c00  movhi 0x104,r0,r6
ram:000a3c04  ld.w 0x1e08[r6],r6
ram:000a3c08  mov 0x2,r7
ram:000a3c0a  jarl 0x0002ea64,lp
ram:000a3c0e  ld.bu 0x0[r29],r10
ram:000a3c12  mov r10,r7
ram:000a3c14  ld.w 0x14[r29],r8
ram:000a3c18  ld.bu 0x28[r29],r17
ram:000a3c1c  mov r17,r9
ram:000a3c1e  mov 0xdc7e4,r6
ram:000a3c24  jarl 0x0002eac0,lp
ram:000a3c28  mov r29,r6
ram:000a3c2a  jarl 0x000a43a0,lp
ram:000a3c2e  mov 0x3,r16
ram:000a3c30  st.w r16,0x14[r29]
ram:000a3c34  ld.w 0x24[r29],r6
ram:000a3c38  movea 0xfa,r0,r7
ram:000a3c3c  mov 0xd,r8
ram:000a3c3e  jarl 0x0003a7de,lp
ram:000a3c42  jr 0x000a3dde
ram:000a3c46  LAB_ram_000a3c46: movhi 0x104,r0,r6
ram:000a3c4a  ld.w 0x1e08[r6],r6
ram:000a3c4e  mov 0x1,r7
ram:000a3c50  jarl 0x0002ea64,lp
ram:000a3c54  ld.bu 0x0[r29],r15
ram:000a3c58  mov r15,r7
ram:000a3c5a  ld.bu 0x0[r28],r14
ram:000a3c5e  mov r14,r8
ram:000a3c60  mov 0xdc858,r6
ram:000a3c66  jarl 0x0002eac0,lp
ram:000a3c6a  jr 0x000a3dde
ram:000a3c6e  LAB_ram_000a3c6e: movhi 0x104,r0,r6
ram:000a3c72  ld.w 0x1e08[r6],r6
ram:000a3c76  mov 0x1,r7
ram:000a3c78  jarl 0x0002ea64,lp
ram:000a3c7c  ld.bu 0x3[r28],r13
ram:000a3c80  mov r13,r7
ram:000a3c82  ld.bu 0x0[r28],r12
ram:000a3c86  mov r12,r8
ram:000a3c88  ld.bu 0x0[r29],r11
ram:000a3c8c  mov r11,r9
ram:000a3c8e  mov 0xdc8e0,r6
ram:000a3c94  jarl 0x0002eac0,lp
ram:000a3c98  jr 0x000a3dde
ram:000a3c9c  LAB_ram_000a3c9c: movhi 0x104,r0,r6
ram:000a3ca0  ld.w 0x1e08[r6],r6
ram:000a3ca4  mov 0x1,r7
ram:000a3ca6  jarl 0x0002ea64,lp
ram:000a3caa  ld.bu 0x0[r29],r10
ram:000a3cae  mov r10,r7
ram:000a3cb0  ld.bu 0x0[r28],r17
ram:000a3cb4  mov r17,r8
ram:000a3cb6  ld.bu 0x1[r28],r16
ram:000a3cba  mov r16,r9
ram:000a3cbc  mov 0xdc948,r6
ram:000a3cc2  jarl 0x0002eac0,lp
ram:000a3cc6  jr 0x000a3dde
ram:000a3cca  LAB_ram_000a3cca: movhi 0x104,r0,r6
ram:000a3cce  ld.w 0x1e08[r6],r6
ram:000a3cd2  mov 0x1,r7
ram:000a3cd4  jarl 0x0002ea64,lp
ram:000a3cd8  ld.bu 0x0[r29],r15
ram:000a3cdc  mov r15,r7
ram:000a3cde  ld.bu 0x0[r28],r14
ram:000a3ce2  mov r14,r8
ram:000a3ce4  mov 0xdc9ac,r6
ram:000a3cea  jarl 0x0002eac0,lp
ram:000a3cee  br 0x000a3dde
ram:000a3cf0  LAB_ram_000a3cf0: movhi 0x104,r0,r6
ram:000a3cf4  ld.w 0x1e08[r6],r6
ram:000a3cf8  mov 0x1,r7
ram:000a3cfa  jarl 0x0002ea64,lp
ram:000a3cfe  ld.bu 0x3[r28],r13
ram:000a3d02  mov r13,r7
ram:000a3d04  ld.bu 0x0[r28],r12
ram:000a3d08  mov r12,r8
ram:000a3d0a  mov 0xdca1c,r6
ram:000a3d10  jarl 0x0002eac0,lp
ram:000a3d14  br 0x000a3dde
ram:000a3d16  LAB_ram_000a3d16: ld.bu 0x4[r28],r11
ram:000a3d1a  st.b r11,0xc[sp]
ram:000a3d1e  ld.bu 0x2[r28],r10
ram:000a3d22  cmp r0,r10
ram:000a3d24  bne 0x000a3d32
ram:000a3d26  mov 0x6,r17
ram:000a3d28  st.w r17,0x10[sp]
ram:000a3d2c  ld.bu 0x1[r28],r10
ram:000a3d30  br 0x000a3d3e
ram:000a3d32  LAB_ram_000a3d32: ld.bu 0x0[r28],r16
ram:000a3d36  st.w r16,0x10[sp]
ram:000a3d3a  ld.bu 0x2[r28],r10
ram:000a3d3e  LAB_ram_000a3d3e: ld.bu 0x3[r28],r11
ram:000a3d42  movea 0x90,r0,r18
ram:000a3d46  cmp r18,r11
ram:000a3d48  be 0x000a3d54
ram:000a3d4a  movea 0x91,r0,r18
ram:000a3d4e  cmp r18,r11
ram:000a3d50  be 0x000a3d84
ram:000a3d52  br 0x000a3db4
ram:000a3d54  LAB_ram_000a3d54: mov r10,r7
ram:000a3d56  movea 0xc,sp,r6
ram:000a3d5a  jarl 0x000a4382,lp
ram:000a3d5e  movhi 0x104,r0,r6
ram:000a3d62  ld.w 0x1e08[r6],r6
ram:000a3d66  mov 0x1,r7
ram:000a3d68  jarl 0x0002ea64,lp
ram:000a3d6c  ld.bu 0x4[r28],r15
ram:000a3d70  mov r15,r7
ram:000a3d72  ld.bu 0x0[r28],r14
ram:000a3d76  mov r14,r8
ram:000a3d78  mov 0xdca60,r6
ram:000a3d7e  jarl 0x0002eac0,lp
ram:000a3d82  br 0x000a3dde
ram:000a3d84  LAB_ram_000a3d84: mov r10,r7
ram:000a3d86  movea 0xc,sp,r6
ram:000a3d8a  jarl 0x000a440a,lp
ram:000a3d8e  movhi 0x104,r0,r6
ram:000a3d92  ld.w 0x1e08[r6],r6
ram:000a3d96  mov 0x1,r7
ram:000a3d98  jarl 0x0002ea64,lp
ram:000a3d9c  ld.bu 0x4[r28],r13
ram:000a3da0  mov r13,r7
ram:000a3da2  ld.bu 0x0[r28],r12
ram:000a3da6  mov r12,r8
ram:000a3da8  mov 0xdcac0,r6
ram:000a3dae  jarl 0x0002eac0,lp
ram:000a3db2  br 0x000a3dde
ram:000a3db4  LAB_ram_000a3db4: movhi 0x104,r0,r6
ram:000a3db8  ld.w 0x1e08[r6],r6
ram:000a3dbc  mov 0x1,r7
ram:000a3dbe  jarl 0x0002ea64,lp
ram:000a3dc2  ld.bu 0x3[r28],r11
ram:000a3dc6  mov r11,r7
ram:000a3dc8  ld.bu 0x4[r28],r10
ram:000a3dcc  mov r10,r8
ram:000a3dce  ld.bu 0x0[r28],r17
ram:000a3dd2  mov r17,r9
ram:000a3dd4  mov 0xdcb20,r6
ram:000a3dda  jarl 0x0002eac0,lp
ram:000a3dde  LAB_ram_000a3dde: movea 0x8,sp,r7
ram:000a3de2  movea 0x74,r0,r6
ram:000a3de6  mov 0x4,r8
ram:000a3de8  jarl 0x0003a250,lp
ram:000a3dec  LAB_ram_000a3dec: ld.w 0x40[sp],lp
ram:000a3df0  ld.w 0x38[sp],r29
ram:000a3df4  ld.w 0x3c[sp],r28
ram:000a3df8  addi 0x44,sp,sp
ram:000a3dfc  jmp [lp]
*/
