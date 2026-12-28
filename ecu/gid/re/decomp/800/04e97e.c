// FUN_ram_0004e97e @ ram:0004e97e  (1214 bytes)

void FUN_ram_0004e97e(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  undefined *puVar5;
  uint auStack_38 [2];
  undefined4 uStack_30;
  short *psStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = 0;
  do {
    if (*(ushort *)(param_2 + 8) <= uVar4) {
      return;
    }
    uStack_30 = 0;
    psStack_2c = (short *)0x0;
    uVar2 = FUN_ram_0005efca(&DAT_ram_010289b4,param_2,uVar4);
    switch(uVar2) {
    default:
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)(iVar3 + 0x15b48);
      if (puVar5 == (undefined *)0x0) goto LAB_ram_0004edb4;
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0xf4))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0xf0));
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0x1c))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0x18));
      FUN_ram_0004e918(param_1,puVar5);
      goto LAB_ram_0004ed24;
    case 1:
      psStack_2c = (short *)FUN_ram_0005f2e0(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004dc7c(iVar3 + 4,param_1);
      break;
    case 2:
      psStack_2c = (short *)FUN_ram_0005f3ac(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 1;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004deee(iVar3 + 4,param_1);
      break;
    case 3:
      psStack_2c = (short *)FUN_ram_0005f318(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004de9c(iVar3 + 4,param_1);
      break;
    case 4:
      psStack_2c = (short *)FUN_ram_0005f27a(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 0xc;
      puVar5 = (undefined *)FUN_ram_000596f2();
      break;
    case 5:
      psStack_2c = (short *)FUN_ram_0005f248(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 6;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004ddf8(iVar3 + 4,param_1);
      break;
    case 6:
      psStack_2c = (short *)FUN_ram_0005f1ea(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 3;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004df40(iVar3 + 4,param_1);
      break;
    case 7:
      psStack_2c = (short *)FUN_ram_0005f348(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 2;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004dfdc(iVar3 + 4,param_1);
      break;
    case 8:
      psStack_2c = (short *)FUN_ram_0005f030(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 0xb;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004dd20(iVar3 + 4,param_1);
      break;
    case 9:
      psStack_2c = (short *)FUN_ram_0005f062(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 10;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004dd72(iVar3 + 4,param_1);
      break;
    case 10:
      psStack_2c = (short *)FUN_ram_0005f108(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 8;
      puVar5 = &DAT_ram_01028e58;
      break;
    case 0xb:
      psStack_2c = (short *)FUN_ram_0005f094(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 9;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004dcce(iVar3 + 4,param_1);
      break;
    case 0xc:
      psStack_2c = (short *)FUN_ram_0005f2e4(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004de4a(iVar3 + 4,param_1);
      break;
    case 0xd:
      psStack_2c = (short *)FUN_ram_0005f244(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 7;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004ddf8(iVar3 + 4,param_1);
      break;
    case 0x13:
      psStack_2c = (short *)FUN_ram_0005f1c2(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 4;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004f75c(iVar3 + 0x15c14);
      *(undefined4 *)(puVar5 + 0x78) = param_1;
      (**(code **)(*(int *)(puVar5 + 0x2c) + 0xfc))
                (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0xf8),param_1);
      bVar1 = *param_2;
      iVar3 = FUN_ram_0005073e();
      if (bVar1 < 0xa1) {
LAB_ram_0004ecc0:
        uVar2 = FUN_ram_0004f75c(iVar3 + 0x15c14);
        FUN_ram_00062e32(uVar2,1);
      }
      else if (bVar1 == 0xa1) {
        uVar2 = FUN_ram_0004f75c(iVar3 + 0x15c14);
        FUN_ram_00062e32(uVar2,2);
      }
      else if (bVar1 < 0xa3) {
        uVar2 = FUN_ram_0004f75c(iVar3 + 0x15c14);
        FUN_ram_00062e32(uVar2,4);
      }
      else {
        if (bVar1 != 0xa3) goto LAB_ram_0004ecc0;
        uVar2 = FUN_ram_0004f75c(iVar3 + 0x15c14);
        FUN_ram_00062e32(uVar2,8);
      }
      break;
    case 0x19:
      psStack_2c = (short *)FUN_ram_0005f2ac(&DAT_ram_010289b4,param_2,uVar4);
      uStack_30 = 0xd;
      iVar3 = FUN_ram_0005073e();
      puVar5 = (undefined *)FUN_ram_0004dc2a(iVar3 + 4,param_1);
    }
    if (puVar5 == (undefined *)0x0) {
LAB_ram_0004edb4:
      iVar3 = FUN_ram_0005efca(&DAT_ram_010289b4,param_2,uVar4);
      if (iVar3 != 0x14) goto LAB_ram_0004edc4;
    }
    else {
LAB_ram_0004ed24:
      if (psStack_2c == (short *)0x0) {
LAB_ram_0004edc4:
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
        uVar2 = FUN_ram_0005efca(&DAT_ram_010289b4,param_2,uVar4);
        log_printf("CCtrlPanel::BuildItemsFromTemplate - Control %d could not be created, item type: %d."
                   ,uVar4 + 1,uVar2);
      }
      else {
        *(undefined4 *)(puVar5 + 0x78) = param_1;
        (**(code **)(*(int *)(puVar5 + 0x2c) + 0xfc))
                  (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0xf8),param_1);
        (**(code **)(*(int *)(puVar5 + 0x2c) + 0x54))
                  (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0x50),(int)*psStack_2c,
                   (int)psStack_2c[1],psStack_2c[2],psStack_2c[3],0,param_3);
        (**(code **)(*(int *)(puVar5 + 0x2c) + 0xf4))
                  (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0xf0));
        FUN_ram_0004ce14(puVar5,&uStack_30);
        FUN_ram_0004e918(param_1,puVar5);
      }
    }
    FUN_ram_00039014(&uStack_28);
    FUN_ram_0003908e(auStack_38,DAT_ram_01000494,DAT_ram_01000498,uStack_28,uStack_24);
    if (4 < auStack_38[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000494 = uStack_28;
      DAT_ram_01000498 = uStack_24;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0004e97e  addi -0x44,sp,sp
ram:0004e982  st.w lp,0x40[sp]
ram:0004e986  st.w r23,0x3c[sp]
ram:0004e98a  st.w r24,0x38[sp]
ram:0004e98e  st.w r25,0x34[sp]
ram:0004e992  st.w r26,0x30[sp]
ram:0004e996  st.w r27,0x2c[sp]
ram:0004e99a  st.w r28,0x28[sp]
ram:0004e99e  st.w r29,0x24[sp]
ram:0004e9a2  mov r6,r25
ram:0004e9a4  mov r7,r27
ram:0004e9a6  mov r8,r23
ram:0004e9a8  mov 0x0,r28
ram:0004e9aa  jr 0x0004ee3e
ram:0004e9ae  LAB_ram_0004e9ae: mov 0x0,r29
ram:0004e9b0  st.w r0,0x14[sp]
ram:0004e9b4  st.w r0,0x18[sp]
ram:0004e9b8  mov 0x10289b4,r26
ram:0004e9be  mov r26,r6
ram:0004e9c0  mov r27,r7
ram:0004e9c2  mov r28,r8
ram:0004e9c4  jarl 0x0005efca,lp
ram:0004e9c8  addi -0x1a,r10,r0
ram:0004e9cc  bnc 0x0004e9d2
ram:0004e9ce  jr 0x0004ecd6
ram:0004e9d2  switchD: switch r10
ram:0004ea08  caseD_6: mov r26,r6
ram:0004ea0a  mov r27,r7
ram:0004ea0c  mov r28,r8
ram:0004ea0e  jarl 0x0005f1ea,lp
ram:0004ea12  mov 0x3,r14
ram:0004ea14  st.w r14,0x14[sp]
ram:0004ea18  st.w r10,0x18[sp]
ram:0004ea1c  jarl 0x0005073e,lp
ram:0004ea20  movea 0x4,r10,r6
ram:0004ea24  mov r25,r7
ram:0004ea26  jarl 0x0004df40,lp
ram:0004ea2a  mov r10,r29
ram:0004ea2c  jr 0x0004ed20
ram:0004ea30  caseD_2: mov r26,r6
ram:0004ea32  mov r27,r7
ram:0004ea34  mov r28,r8
ram:0004ea36  jarl 0x0005f3ac,lp
ram:0004ea3a  mov 0x1,r12
ram:0004ea3c  st.w r12,0x14[sp]
ram:0004ea40  st.w r10,0x18[sp]
ram:0004ea44  jarl 0x0005073e,lp
ram:0004ea48  movea 0x4,r10,r6
ram:0004ea4c  mov r25,r7
ram:0004ea4e  jarl 0x0004deee,lp
ram:0004ea52  mov r10,r29
ram:0004ea54  jr 0x0004ed20
ram:0004ea58  caseD_7: mov r26,r6
ram:0004ea5a  mov r27,r7
ram:0004ea5c  mov r28,r8
ram:0004ea5e  jarl 0x0005f348,lp
ram:0004ea62  mov r10,r11
ram:0004ea64  mov 0x2,r10
ram:0004ea66  st.w r10,0x14[sp]
ram:0004ea6a  st.w r11,0x18[sp]
ram:0004ea6e  jarl 0x0005073e,lp
ram:0004ea72  movea 0x4,r10,r6
ram:0004ea76  mov r25,r7
ram:0004ea78  jarl 0x0004dfdc,lp
ram:0004ea7c  mov r10,r29
ram:0004ea7e  jr 0x0004ed20
ram:0004ea82  caseD_3: mov r26,r6
ram:0004ea84  mov r27,r7
ram:0004ea86  mov r28,r8
ram:0004ea88  jarl 0x0005f318,lp
ram:0004ea8c  st.w r0,0x14[sp]
ram:0004ea90  st.w r10,0x18[sp]
ram:0004ea94  jarl 0x0005073e,lp
ram:0004ea98  movea 0x4,r10,r6
ram:0004ea9c  mov r25,r7
ram:0004ea9e  jarl 0x0004de9c,lp
ram:0004eaa2  mov r10,r29
ram:0004eaa4  jr 0x0004ed20
ram:0004eaa8  caseD_c: mov r26,r6
ram:0004eaaa  mov r27,r7
ram:0004eaac  mov r28,r8
ram:0004eaae  jarl 0x0005f2e4,lp
ram:0004eab2  st.w r0,0x14[sp]
ram:0004eab6  st.w r10,0x18[sp]
ram:0004eaba  jarl 0x0005073e,lp
ram:0004eabe  movea 0x4,r10,r6
ram:0004eac2  mov r25,r7
ram:0004eac4  jarl 0x0004de4a,lp
ram:0004eac8  mov r10,r29
ram:0004eaca  jr 0x0004ed20
ram:0004eace  caseD_5: mov r26,r6
ram:0004ead0  mov r27,r7
ram:0004ead2  mov r28,r8
ram:0004ead4  jarl 0x0005f248,lp
ram:0004ead8  mov 0x6,r14
ram:0004eada  st.w r14,0x14[sp]
ram:0004eade  st.w r10,0x18[sp]
ram:0004eae2  jarl 0x0005073e,lp
ram:0004eae6  movea 0x4,r10,r6
ram:0004eaea  mov r25,r7
ram:0004eaec  jarl 0x0004ddf8,lp
ram:0004eaf0  mov r10,r29
ram:0004eaf2  jr 0x0004ed20
ram:0004eaf6  caseD_d: mov r26,r6
ram:0004eaf8  mov r27,r7
ram:0004eafa  mov r28,r8
ram:0004eafc  jarl 0x0005f244,lp
ram:0004eb00  mov 0x7,r12
ram:0004eb02  st.w r12,0x14[sp]
ram:0004eb06  st.w r10,0x18[sp]
ram:0004eb0a  jarl 0x0005073e,lp
ram:0004eb0e  movea 0x4,r10,r6
ram:0004eb12  mov r25,r7
ram:0004eb14  jarl 0x0004ddf8,lp
ram:0004eb18  mov r10,r29
ram:0004eb1a  jr 0x0004ed20
ram:0004eb1e  caseD_1: mov r26,r6
ram:0004eb20  mov r27,r7
ram:0004eb22  mov r28,r8
ram:0004eb24  jarl 0x0005f2e0,lp
ram:0004eb28  st.w r0,0x14[sp]
ram:0004eb2c  st.w r10,0x18[sp]
ram:0004eb30  jarl 0x0005073e,lp
ram:0004eb34  movea 0x4,r10,r6
ram:0004eb38  mov r25,r7
ram:0004eb3a  jarl 0x0004dc7c,lp
ram:0004eb3e  mov r10,r29
ram:0004eb40  jr 0x0004ed20
ram:0004eb44  caseD_a: mov r26,r6
ram:0004eb46  mov r27,r7
ram:0004eb48  mov r28,r8
ram:0004eb4a  jarl 0x0005f108,lp
ram:0004eb4e  mov 0x8,r17
ram:0004eb50  st.w r17,0x14[sp]
ram:0004eb54  st.w r10,0x18[sp]
ram:0004eb58  mov 0x1028e58,r29
ram:0004eb5e  jr 0x0004ed20
ram:0004eb62  caseD_b: mov r26,r6
ram:0004eb64  mov r27,r7
ram:0004eb66  mov r28,r8
ram:0004eb68  jarl 0x0005f094,lp
ram:0004eb6c  mov 0x9,r15
ram:0004eb6e  st.w r15,0x14[sp]
ram:0004eb72  st.w r10,0x18[sp]
ram:0004eb76  jarl 0x0005073e,lp
ram:0004eb7a  movea 0x4,r10,r6
ram:0004eb7e  mov r25,r7
ram:0004eb80  jarl 0x0004dcce,lp
ram:0004eb84  mov r10,r29
ram:0004eb86  jr 0x0004ed20
ram:0004eb8a  caseD_9: mov r26,r6
ram:0004eb8c  mov r27,r7
ram:0004eb8e  mov r28,r8
ram:0004eb90  jarl 0x0005f062,lp
ram:0004eb94  mov 0xa,r13
ram:0004eb96  st.w r13,0x14[sp]
ram:0004eb9a  st.w r10,0x18[sp]
ram:0004eb9e  jarl 0x0005073e,lp
ram:0004eba2  movea 0x4,r10,r6
ram:0004eba6  mov r25,r7
ram:0004eba8  jarl 0x0004dd72,lp
ram:0004ebac  mov r10,r29
ram:0004ebae  jr 0x0004ed20
ram:0004ebb2  caseD_8: mov r26,r6
ram:0004ebb4  mov r27,r7
ram:0004ebb6  mov r28,r8
ram:0004ebb8  jarl 0x0005f030,lp
ram:0004ebbc  mov 0xb,r11
ram:0004ebbe  st.w r11,0x14[sp]
ram:0004ebc2  st.w r10,0x18[sp]
ram:0004ebc6  jarl 0x0005073e,lp
ram:0004ebca  movea 0x4,r10,r6
ram:0004ebce  mov r25,r7
ram:0004ebd0  jarl 0x0004dd20,lp
ram:0004ebd4  mov r10,r29
ram:0004ebd6  jr 0x0004ed20
ram:0004ebda  caseD_4: mov r26,r6
ram:0004ebdc  mov r27,r7
ram:0004ebde  mov r28,r8
ram:0004ebe0  jarl 0x0005f27a,lp
ram:0004ebe4  mov 0xc,r17
ram:0004ebe6  st.w r17,0x14[sp]
ram:0004ebea  st.w r10,0x18[sp]
ram:0004ebee  jarl 0x000596f2,lp
ram:0004ebf2  mov r10,r29
ram:0004ebf4  jr 0x0004ed20
ram:0004ebf8  caseD_19: mov r26,r6
ram:0004ebfa  mov r27,r7
ram:0004ebfc  mov r28,r8
ram:0004ebfe  jarl 0x0005f2ac,lp
ram:0004ec02  mov 0xd,r15
ram:0004ec04  st.w r15,0x14[sp]
ram:0004ec08  st.w r10,0x18[sp]
ram:0004ec0c  jarl 0x0005073e,lp
ram:0004ec10  movea 0x4,r10,r6
ram:0004ec14  mov r25,r7
ram:0004ec16  jarl 0x0004dc2a,lp
ram:0004ec1a  mov r10,r29
ram:0004ec1c  jr 0x0004ed20
ram:0004ec20  caseD_13: mov r26,r6
ram:0004ec22  mov r27,r7
ram:0004ec24  mov r28,r8
ram:0004ec26  jarl 0x0005f1c2,lp
ram:0004ec2a  mov 0x4,r13
ram:0004ec2c  st.w r13,0x14[sp]
ram:0004ec30  st.w r10,0x18[sp]
ram:0004ec34  jarl 0x0005073e,lp
ram:0004ec38  movhi 0x1,r10,r6
ram:0004ec3c  movea 0x5c14,r6,r6
ram:0004ec40  jarl 0x0004f75c,lp
ram:0004ec44  mov r10,r29
ram:0004ec46  ld.w 0x2c[r29],r12
ram:0004ec4a  st.w r25,0x78[r29]
ram:0004ec4e  ld.h 0xf8[r12],r11
ram:0004ec52  ld.w 0xfc[r12],r10
ram:0004ec56  mov r25,r7
ram:0004ec58  mov 0x4ec64,lp
ram:0004ec5e  mov r11,r6
ram:0004ec60  add r29,r6
ram:0004ec62  jmp [r10]
ram:0004ec64  ld.bu 0x0[r27],r24
ram:0004ec68  jarl 0x0005073e,lp
ram:0004ec6c  addi -0xa1,r24,r0
ram:0004ec70  bnc 0x0004ecc0
ram:0004ec72  be 0x0004ec7e
ram:0004ec74  addi -0xa3,r24,r0
ram:0004ec78  bnc 0x0004ec94
ram:0004ec7a  be 0x0004ecaa
ram:0004ec7c  br 0x0004ecc0
ram:0004ec7e  LAB_ram_0004ec7e: movhi 0x1,r10,r6
ram:0004ec82  movea 0x5c14,r6,r6
ram:0004ec86  jarl 0x0004f75c,lp
ram:0004ec8a  mov r10,r6
ram:0004ec8c  mov 0x2,r7
ram:0004ec8e  jarl 0x00062e32,lp
ram:0004ec92  br 0x0004ed20
ram:0004ec94  LAB_ram_0004ec94: movhi 0x1,r10,r6
ram:0004ec98  movea 0x5c14,r6,r6
ram:0004ec9c  jarl 0x0004f75c,lp
ram:0004eca0  mov r10,r6
ram:0004eca2  mov 0x4,r7
ram:0004eca4  jarl 0x00062e32,lp
ram:0004eca8  br 0x0004ed20
ram:0004ecaa  LAB_ram_0004ecaa: movhi 0x1,r10,r6
ram:0004ecae  movea 0x5c14,r6,r6
ram:0004ecb2  jarl 0x0004f75c,lp
ram:0004ecb6  mov r10,r6
ram:0004ecb8  mov 0x8,r7
ram:0004ecba  jarl 0x00062e32,lp
ram:0004ecbe  br 0x0004ed20
ram:0004ecc0  LAB_ram_0004ecc0: movhi 0x1,r10,r6
ram:0004ecc4  movea 0x5c14,r6,r6
ram:0004ecc8  jarl 0x0004f75c,lp
ram:0004eccc  mov r10,r6
ram:0004ecce  mov 0x1,r7
ram:0004ecd0  jarl 0x00062e32,lp
ram:0004ecd4  br 0x0004ed20
ram:0004ecd6  caseD_0: jarl 0x0005073e,lp
ram:0004ecda  movhi 0x1,r10,r29
ram:0004ecde  movea 0x5b48,r29,r29
ram:0004ece2  cmp r0,r29
ram:0004ece4  be 0x0004edb4
ram:0004ece6  ld.w 0x2c[r29],r10
ram:0004ecea  ld.h 0xf0[r10],r16
ram:0004ecee  ld.w 0xf4[r10],r15
ram:0004ecf2  mov 0x4ecfe,lp
ram:0004ecf8  mov r16,r6
ram:0004ecfa  add r29,r6
ram:0004ecfc  jmp [r15]
ram:0004ecfe  ld.w 0x2c[r29],r10
ram:0004ed02  ld.h 0x18[r10],r13
ram:0004ed06  ld.w 0x1c[r10],r12
ram:0004ed0a  mov 0x4ed16,lp
ram:0004ed10  mov r13,r6
ram:0004ed12  add r29,r6
ram:0004ed14  jmp [r12]
ram:0004ed16  mov r25,r6
ram:0004ed18  mov r29,r7
ram:0004ed1a  jarl 0x0004e918,lp
ram:0004ed1e  br 0x0004ed24
ram:0004ed20  LAB_ram_0004ed20: cmp r0,r29
ram:0004ed22  be 0x0004edb4
ram:0004ed24  LAB_ram_0004ed24: ld.w 0x18[sp],r11
ram:0004ed28  cmp r0,r11
ram:0004ed2a  be 0x0004edc4
ram:0004ed2c  ld.w 0x2c[r29],r10
ram:0004ed30  st.w r25,0x78[r29]
ram:0004ed34  ld.h 0xf8[r10],r17
ram:0004ed38  ld.w 0xfc[r10],r16
ram:0004ed3c  mov 0x4ed4a,lp
ram:0004ed42  mov r25,r7
ram:0004ed44  mov r17,r6
ram:0004ed46  add r29,r6
ram:0004ed48  jmp [r16]
ram:0004ed4a  ld.w 0x2c[r29],r16
ram:0004ed4e  ld.w 0x18[sp],r10
ram:0004ed52  mov 0x4ed88,lp
ram:0004ed58  ld.h 0x50[r16],r14
ram:0004ed5c  ld.h 0x0[r10],r13
ram:0004ed60  ld.h 0x2[r10],r12
ram:0004ed64  ld.hu 0x4[r10],r11
ram:0004ed68  mov r14,r6
ram:0004ed6a  ld.hu 0x6[r10],r10
ram:0004ed6e  st.w r23,0x8[sp]
ram:0004ed72  st.w r0,0x4[sp]
ram:0004ed76  add r29,r6
ram:0004ed78  st.w r10,0x0[sp]
ram:0004ed7c  ld.w 0x54[r16],r17
ram:0004ed80  mov r13,r7
ram:0004ed82  mov r12,r8
ram:0004ed84  mov r11,r9
ram:0004ed86  jmp [r17]
ram:0004ed88  ld.w 0x2c[r29],r16
ram:0004ed8c  ld.h 0xf0[r16],r15
ram:0004ed90  ld.w 0xf4[r16],r14
ram:0004ed94  mov 0x4eda0,lp
ram:0004ed9a  mov r15,r6
ram:0004ed9c  add r29,r6
ram:0004ed9e  jmp [r14]
ram:0004eda0  mov r29,r6
ram:0004eda2  movea 0x14,sp,r7
ram:0004eda6  jarl 0x0004ce14,lp
ram:0004edaa  mov r25,r6
ram:0004edac  mov r29,r7
ram:0004edae  jarl 0x0004e918,lp
ram:0004edb2  br 0x0004edea
ram:0004edb4  LAB_ram_0004edb4: mov r26,r6
ram:0004edb6  mov r27,r7
ram:0004edb8  mov r28,r8
ram:0004edba  jarl 0x0005efca,lp
ram:0004edbe  addi -0x14,r10,r0
ram:0004edc2  be 0x0004edea
ram:0004edc4  LAB_ram_0004edc4: jarl 0x00050d76,lp
ram:0004edc8  mov r10,r6
ram:0004edca  mov 0x2,r7
ram:0004edcc  jarl 0x0002ed06,lp
ram:0004edd0  mov r26,r6
ram:0004edd2  mov r27,r7
ram:0004edd4  mov r28,r8
ram:0004edd6  jarl 0x0005efca,lp
ram:0004edda  mov r10,r8
ram:0004eddc  addi 0x1,r28,r7
ram:0004ede0  mov 0xcd9ac,r6
ram:0004ede6  jarl 0x0002ed62,lp
ram:0004edea  LAB_ram_0004edea: movea 0x1c,sp,r6
ram:0004edee  jarl 0x00039014,lp
ram:0004edf2  movhi 0x100,r0,r10
ram:0004edf6  ld.w 0x494[r10],r7
ram:0004edfa  ld.w 0x20[sp],r15
ram:0004edfe  movea 0x494,r10,r10
ram:0004ee02  ld.w 0x4[r10],r8
ram:0004ee06  ld.w 0x1c[sp],r9
ram:0004ee0a  movea 0xc,sp,r6
ram:0004ee0e  st.w r15,0x0[sp]
ram:0004ee12  jarl 0x0003908e,lp
ram:0004ee16  ld.w 0xc[sp],r14
ram:0004ee1a  cmp 0x5,r14
ram:0004ee1c  bc 0x0004ee3a
ram:0004ee1e  jarl 0x00008a18,lp
ram:0004ee22  ld.w 0x1c[sp],r11
ram:0004ee26  movhi 0x100,r0,r12
ram:0004ee2a  st.w r11,0x494[r12]
ram:0004ee2e  ld.w 0x20[sp],r10
ram:0004ee32  movea 0x494,r12,r12
ram:0004ee36  st.w r10,0x4[r12]
ram:0004ee3a  LAB_ram_0004ee3a: add 0x1,r28
ram:0004ee3c  zxb r28
ram:0004ee3e  LAB_ram_0004ee3e: ld.hu 0x8[r27],r16
ram:0004ee42  cmp r16,r28
ram:0004ee44  bnc 0x0004ee4a
ram:0004ee46  jr 0x0004e9ae
ram:0004ee4a  LAB_ram_0004ee4a: ld.w 0x3c[sp],r23
ram:0004ee4e  ld.w 0x38[sp],r24
ram:0004ee52  ld.w 0x34[sp],r25
ram:0004ee56  ld.w 0x30[sp],r26
ram:0004ee5a  ld.w 0x2c[sp],r27
ram:0004ee5e  ld.w 0x28[sp],r28
ram:0004ee62  ld.w 0x24[sp],r29
ram:0004ee66  ld.w 0x40[sp],lp
ram:0004ee6a  addi 0x44,sp,sp
ram:0004ee6e  jmp [lp]
*/
