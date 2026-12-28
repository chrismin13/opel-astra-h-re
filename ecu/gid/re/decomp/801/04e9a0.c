// FUN_ram_0004e9a0 @ ram:0004e9a0  (1214 bytes)

void FUN_ram_0004e9a0(undefined4 param_1,byte *param_2,undefined4 param_3)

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
    uVar2 = FUN_ram_0005f004(&DAT_ram_01028ae4,param_2,uVar4);
    switch(uVar2) {
    default:
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)(iVar3 + 0x15b48);
      if (puVar5 == (undefined *)0x0) goto LAB_ram_0004edd6;
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0xf4))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0xf0));
      (**(code **)(*(int *)(iVar3 + 0x15b74) + 0x1c))
                (puVar5 + *(short *)(*(int *)(iVar3 + 0x15b74) + 0x18));
      FUN_ram_0004e93a(param_1,puVar5);
      goto LAB_ram_0004ed46;
    case 1:
      psStack_2c = (short *)FUN_ram_0005f31a(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004dc9e(iVar3 + 4,param_1);
      break;
    case 2:
      psStack_2c = (short *)FUN_ram_0005f3e6(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 1;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004df10(iVar3 + 4,param_1);
      break;
    case 3:
      psStack_2c = (short *)FUN_ram_0005f352(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004debe(iVar3 + 4,param_1);
      break;
    case 4:
      psStack_2c = (short *)FUN_ram_0005f2b4(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 0xc;
      puVar5 = (undefined *)FUN_ram_0005972c();
      break;
    case 5:
      psStack_2c = (short *)FUN_ram_0005f282(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 6;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004de1a(iVar3 + 4,param_1);
      break;
    case 6:
      psStack_2c = (short *)FUN_ram_0005f224(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 3;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004df62(iVar3 + 4,param_1);
      break;
    case 7:
      psStack_2c = (short *)FUN_ram_0005f382(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 2;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004dffe(iVar3 + 4,param_1);
      break;
    case 8:
      psStack_2c = (short *)FUN_ram_0005f06a(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 0xb;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004dd42(iVar3 + 4,param_1);
      break;
    case 9:
      psStack_2c = (short *)FUN_ram_0005f09c(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 10;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004dd94(iVar3 + 4,param_1);
      break;
    case 10:
      psStack_2c = (short *)FUN_ram_0005f142(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 8;
      puVar5 = &DAT_ram_01028f88;
      break;
    case 0xb:
      psStack_2c = (short *)FUN_ram_0005f0ce(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 9;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004dcf0(iVar3 + 4,param_1);
      break;
    case 0xc:
      psStack_2c = (short *)FUN_ram_0005f31e(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 0;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004de6c(iVar3 + 4,param_1);
      break;
    case 0xd:
      psStack_2c = (short *)FUN_ram_0005f27e(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 7;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004de1a(iVar3 + 4,param_1);
      break;
    case 0x13:
      psStack_2c = (short *)FUN_ram_0005f1fc(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 4;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004f77e(iVar3 + 0x15c14);
      *(undefined4 *)(puVar5 + 0x78) = param_1;
      (**(code **)(*(int *)(puVar5 + 0x2c) + 0xfc))
                (puVar5 + *(short *)(*(int *)(puVar5 + 0x2c) + 0xf8),param_1);
      bVar1 = *param_2;
      iVar3 = FUN_ram_00050760();
      if (bVar1 < 0xa1) {
LAB_ram_0004ece2:
        uVar2 = FUN_ram_0004f77e(iVar3 + 0x15c14);
        FUN_ram_00062e6c(uVar2,1);
      }
      else if (bVar1 == 0xa1) {
        uVar2 = FUN_ram_0004f77e(iVar3 + 0x15c14);
        FUN_ram_00062e6c(uVar2,2);
      }
      else if (bVar1 < 0xa3) {
        uVar2 = FUN_ram_0004f77e(iVar3 + 0x15c14);
        FUN_ram_00062e6c(uVar2,4);
      }
      else {
        if (bVar1 != 0xa3) goto LAB_ram_0004ece2;
        uVar2 = FUN_ram_0004f77e(iVar3 + 0x15c14);
        FUN_ram_00062e6c(uVar2,8);
      }
      break;
    case 0x19:
      psStack_2c = (short *)FUN_ram_0005f2e6(&DAT_ram_01028ae4,param_2,uVar4);
      uStack_30 = 0xd;
      iVar3 = FUN_ram_00050760();
      puVar5 = (undefined *)FUN_ram_0004dc4c(iVar3 + 4,param_1);
    }
    if (puVar5 == (undefined *)0x0) {
LAB_ram_0004edd6:
      iVar3 = FUN_ram_0005f004(&DAT_ram_01028ae4,param_2,uVar4);
      if (iVar3 != 0x14) goto LAB_ram_0004ede6;
    }
    else {
LAB_ram_0004ed46:
      if (psStack_2c == (short *)0x0) {
LAB_ram_0004ede6:
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        uVar2 = FUN_ram_0005f004(&DAT_ram_01028ae4,param_2,uVar4);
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
        FUN_ram_0004ce36(puVar5,&uStack_30);
        FUN_ram_0004e93a(param_1,puVar5);
      }
    }
    FUN_ram_00038d72(&uStack_28);
    FUN_ram_00038dec(auStack_38,DAT_ram_01000498,DAT_ram_0100049c,uStack_28,uStack_24);
    if (4 < auStack_38[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_28;
      DAT_ram_0100049c = uStack_24;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0004e9a0  addi -0x44,sp,sp
ram:0004e9a4  st.w lp,0x40[sp]
ram:0004e9a8  st.w r23,0x3c[sp]
ram:0004e9ac  st.w r24,0x38[sp]
ram:0004e9b0  st.w r25,0x34[sp]
ram:0004e9b4  st.w r26,0x30[sp]
ram:0004e9b8  st.w r27,0x2c[sp]
ram:0004e9bc  st.w r28,0x28[sp]
ram:0004e9c0  st.w r29,0x24[sp]
ram:0004e9c4  mov r6,r25
ram:0004e9c6  mov r7,r27
ram:0004e9c8  mov r8,r23
ram:0004e9ca  mov 0x0,r28
ram:0004e9cc  jr 0x0004ee60
ram:0004e9d0  LAB_ram_0004e9d0: mov 0x0,r29
ram:0004e9d2  st.w r0,0x14[sp]
ram:0004e9d6  st.w r0,0x18[sp]
ram:0004e9da  mov 0x1028ae4,r26
ram:0004e9e0  mov r26,r6
ram:0004e9e2  mov r27,r7
ram:0004e9e4  mov r28,r8
ram:0004e9e6  jarl 0x0005f004,lp
ram:0004e9ea  addi -0x1a,r10,r0
ram:0004e9ee  bnc 0x0004e9f4
ram:0004e9f0  jr 0x0004ecf8
ram:0004e9f4  switchD: switch r10
ram:0004ea2a  caseD_6: mov r26,r6
ram:0004ea2c  mov r27,r7
ram:0004ea2e  mov r28,r8
ram:0004ea30  jarl 0x0005f224,lp
ram:0004ea34  mov 0x3,r14
ram:0004ea36  st.w r14,0x14[sp]
ram:0004ea3a  st.w r10,0x18[sp]
ram:0004ea3e  jarl 0x00050760,lp
ram:0004ea42  movea 0x4,r10,r6
ram:0004ea46  mov r25,r7
ram:0004ea48  jarl 0x0004df62,lp
ram:0004ea4c  mov r10,r29
ram:0004ea4e  jr 0x0004ed42
ram:0004ea52  caseD_2: mov r26,r6
ram:0004ea54  mov r27,r7
ram:0004ea56  mov r28,r8
ram:0004ea58  jarl 0x0005f3e6,lp
ram:0004ea5c  mov 0x1,r12
ram:0004ea5e  st.w r12,0x14[sp]
ram:0004ea62  st.w r10,0x18[sp]
ram:0004ea66  jarl 0x00050760,lp
ram:0004ea6a  movea 0x4,r10,r6
ram:0004ea6e  mov r25,r7
ram:0004ea70  jarl 0x0004df10,lp
ram:0004ea74  mov r10,r29
ram:0004ea76  jr 0x0004ed42
ram:0004ea7a  caseD_7: mov r26,r6
ram:0004ea7c  mov r27,r7
ram:0004ea7e  mov r28,r8
ram:0004ea80  jarl 0x0005f382,lp
ram:0004ea84  mov r10,r11
ram:0004ea86  mov 0x2,r10
ram:0004ea88  st.w r10,0x14[sp]
ram:0004ea8c  st.w r11,0x18[sp]
ram:0004ea90  jarl 0x00050760,lp
ram:0004ea94  movea 0x4,r10,r6
ram:0004ea98  mov r25,r7
ram:0004ea9a  jarl 0x0004dffe,lp
ram:0004ea9e  mov r10,r29
ram:0004eaa0  jr 0x0004ed42
ram:0004eaa4  caseD_3: mov r26,r6
ram:0004eaa6  mov r27,r7
ram:0004eaa8  mov r28,r8
ram:0004eaaa  jarl 0x0005f352,lp
ram:0004eaae  st.w r0,0x14[sp]
ram:0004eab2  st.w r10,0x18[sp]
ram:0004eab6  jarl 0x00050760,lp
ram:0004eaba  movea 0x4,r10,r6
ram:0004eabe  mov r25,r7
ram:0004eac0  jarl 0x0004debe,lp
ram:0004eac4  mov r10,r29
ram:0004eac6  jr 0x0004ed42
ram:0004eaca  caseD_c: mov r26,r6
ram:0004eacc  mov r27,r7
ram:0004eace  mov r28,r8
ram:0004ead0  jarl 0x0005f31e,lp
ram:0004ead4  st.w r0,0x14[sp]
ram:0004ead8  st.w r10,0x18[sp]
ram:0004eadc  jarl 0x00050760,lp
ram:0004eae0  movea 0x4,r10,r6
ram:0004eae4  mov r25,r7
ram:0004eae6  jarl 0x0004de6c,lp
ram:0004eaea  mov r10,r29
ram:0004eaec  jr 0x0004ed42
ram:0004eaf0  caseD_5: mov r26,r6
ram:0004eaf2  mov r27,r7
ram:0004eaf4  mov r28,r8
ram:0004eaf6  jarl 0x0005f282,lp
ram:0004eafa  mov 0x6,r14
ram:0004eafc  st.w r14,0x14[sp]
ram:0004eb00  st.w r10,0x18[sp]
ram:0004eb04  jarl 0x00050760,lp
ram:0004eb08  movea 0x4,r10,r6
ram:0004eb0c  mov r25,r7
ram:0004eb0e  jarl 0x0004de1a,lp
ram:0004eb12  mov r10,r29
ram:0004eb14  jr 0x0004ed42
ram:0004eb18  caseD_d: mov r26,r6
ram:0004eb1a  mov r27,r7
ram:0004eb1c  mov r28,r8
ram:0004eb1e  jarl 0x0005f27e,lp
ram:0004eb22  mov 0x7,r12
ram:0004eb24  st.w r12,0x14[sp]
ram:0004eb28  st.w r10,0x18[sp]
ram:0004eb2c  jarl 0x00050760,lp
ram:0004eb30  movea 0x4,r10,r6
ram:0004eb34  mov r25,r7
ram:0004eb36  jarl 0x0004de1a,lp
ram:0004eb3a  mov r10,r29
ram:0004eb3c  jr 0x0004ed42
ram:0004eb40  caseD_1: mov r26,r6
ram:0004eb42  mov r27,r7
ram:0004eb44  mov r28,r8
ram:0004eb46  jarl 0x0005f31a,lp
ram:0004eb4a  st.w r0,0x14[sp]
ram:0004eb4e  st.w r10,0x18[sp]
ram:0004eb52  jarl 0x00050760,lp
ram:0004eb56  movea 0x4,r10,r6
ram:0004eb5a  mov r25,r7
ram:0004eb5c  jarl 0x0004dc9e,lp
ram:0004eb60  mov r10,r29
ram:0004eb62  jr 0x0004ed42
ram:0004eb66  caseD_a: mov r26,r6
ram:0004eb68  mov r27,r7
ram:0004eb6a  mov r28,r8
ram:0004eb6c  jarl 0x0005f142,lp
ram:0004eb70  mov 0x8,r17
ram:0004eb72  st.w r17,0x14[sp]
ram:0004eb76  st.w r10,0x18[sp]
ram:0004eb7a  mov 0x1028f88,r29
ram:0004eb80  jr 0x0004ed42
ram:0004eb84  caseD_b: mov r26,r6
ram:0004eb86  mov r27,r7
ram:0004eb88  mov r28,r8
ram:0004eb8a  jarl 0x0005f0ce,lp
ram:0004eb8e  mov 0x9,r15
ram:0004eb90  st.w r15,0x14[sp]
ram:0004eb94  st.w r10,0x18[sp]
ram:0004eb98  jarl 0x00050760,lp
ram:0004eb9c  movea 0x4,r10,r6
ram:0004eba0  mov r25,r7
ram:0004eba2  jarl 0x0004dcf0,lp
ram:0004eba6  mov r10,r29
ram:0004eba8  jr 0x0004ed42
ram:0004ebac  caseD_9: mov r26,r6
ram:0004ebae  mov r27,r7
ram:0004ebb0  mov r28,r8
ram:0004ebb2  jarl 0x0005f09c,lp
ram:0004ebb6  mov 0xa,r13
ram:0004ebb8  st.w r13,0x14[sp]
ram:0004ebbc  st.w r10,0x18[sp]
ram:0004ebc0  jarl 0x00050760,lp
ram:0004ebc4  movea 0x4,r10,r6
ram:0004ebc8  mov r25,r7
ram:0004ebca  jarl 0x0004dd94,lp
ram:0004ebce  mov r10,r29
ram:0004ebd0  jr 0x0004ed42
ram:0004ebd4  caseD_8: mov r26,r6
ram:0004ebd6  mov r27,r7
ram:0004ebd8  mov r28,r8
ram:0004ebda  jarl 0x0005f06a,lp
ram:0004ebde  mov 0xb,r11
ram:0004ebe0  st.w r11,0x14[sp]
ram:0004ebe4  st.w r10,0x18[sp]
ram:0004ebe8  jarl 0x00050760,lp
ram:0004ebec  movea 0x4,r10,r6
ram:0004ebf0  mov r25,r7
ram:0004ebf2  jarl 0x0004dd42,lp
ram:0004ebf6  mov r10,r29
ram:0004ebf8  jr 0x0004ed42
ram:0004ebfc  caseD_4: mov r26,r6
ram:0004ebfe  mov r27,r7
ram:0004ec00  mov r28,r8
ram:0004ec02  jarl 0x0005f2b4,lp
ram:0004ec06  mov 0xc,r17
ram:0004ec08  st.w r17,0x14[sp]
ram:0004ec0c  st.w r10,0x18[sp]
ram:0004ec10  jarl 0x0005972c,lp
ram:0004ec14  mov r10,r29
ram:0004ec16  jr 0x0004ed42
ram:0004ec1a  caseD_19: mov r26,r6
ram:0004ec1c  mov r27,r7
ram:0004ec1e  mov r28,r8
ram:0004ec20  jarl 0x0005f2e6,lp
ram:0004ec24  mov 0xd,r15
ram:0004ec26  st.w r15,0x14[sp]
ram:0004ec2a  st.w r10,0x18[sp]
ram:0004ec2e  jarl 0x00050760,lp
ram:0004ec32  movea 0x4,r10,r6
ram:0004ec36  mov r25,r7
ram:0004ec38  jarl 0x0004dc4c,lp
ram:0004ec3c  mov r10,r29
ram:0004ec3e  jr 0x0004ed42
ram:0004ec42  caseD_13: mov r26,r6
ram:0004ec44  mov r27,r7
ram:0004ec46  mov r28,r8
ram:0004ec48  jarl 0x0005f1fc,lp
ram:0004ec4c  mov 0x4,r13
ram:0004ec4e  st.w r13,0x14[sp]
ram:0004ec52  st.w r10,0x18[sp]
ram:0004ec56  jarl 0x00050760,lp
ram:0004ec5a  movhi 0x1,r10,r6
ram:0004ec5e  movea 0x5c14,r6,r6
ram:0004ec62  jarl 0x0004f77e,lp
ram:0004ec66  mov r10,r29
ram:0004ec68  ld.w 0x2c[r29],r12
ram:0004ec6c  st.w r25,0x78[r29]
ram:0004ec70  ld.h 0xf8[r12],r11
ram:0004ec74  ld.w 0xfc[r12],r10
ram:0004ec78  mov r25,r7
ram:0004ec7a  mov 0x4ec86,lp
ram:0004ec80  mov r11,r6
ram:0004ec82  add r29,r6
ram:0004ec84  jmp [r10]
ram:0004ec86  ld.bu 0x0[r27],r24
ram:0004ec8a  jarl 0x00050760,lp
ram:0004ec8e  addi -0xa1,r24,r0
ram:0004ec92  bnc 0x0004ece2
ram:0004ec94  be 0x0004eca0
ram:0004ec96  addi -0xa3,r24,r0
ram:0004ec9a  bnc 0x0004ecb6
ram:0004ec9c  be 0x0004eccc
ram:0004ec9e  br 0x0004ece2
ram:0004eca0  LAB_ram_0004eca0: movhi 0x1,r10,r6
ram:0004eca4  movea 0x5c14,r6,r6
ram:0004eca8  jarl 0x0004f77e,lp
ram:0004ecac  mov r10,r6
ram:0004ecae  mov 0x2,r7
ram:0004ecb0  jarl 0x00062e6c,lp
ram:0004ecb4  br 0x0004ed42
ram:0004ecb6  LAB_ram_0004ecb6: movhi 0x1,r10,r6
ram:0004ecba  movea 0x5c14,r6,r6
ram:0004ecbe  jarl 0x0004f77e,lp
ram:0004ecc2  mov r10,r6
ram:0004ecc4  mov 0x4,r7
ram:0004ecc6  jarl 0x00062e6c,lp
ram:0004ecca  br 0x0004ed42
ram:0004eccc  LAB_ram_0004eccc: movhi 0x1,r10,r6
ram:0004ecd0  movea 0x5c14,r6,r6
ram:0004ecd4  jarl 0x0004f77e,lp
ram:0004ecd8  mov r10,r6
ram:0004ecda  mov 0x8,r7
ram:0004ecdc  jarl 0x00062e6c,lp
ram:0004ece0  br 0x0004ed42
ram:0004ece2  LAB_ram_0004ece2: movhi 0x1,r10,r6
ram:0004ece6  movea 0x5c14,r6,r6
ram:0004ecea  jarl 0x0004f77e,lp
ram:0004ecee  mov r10,r6
ram:0004ecf0  mov 0x1,r7
ram:0004ecf2  jarl 0x00062e6c,lp
ram:0004ecf6  br 0x0004ed42
ram:0004ecf8  caseD_0: jarl 0x00050760,lp
ram:0004ecfc  movhi 0x1,r10,r29
ram:0004ed00  movea 0x5b48,r29,r29
ram:0004ed04  cmp r0,r29
ram:0004ed06  be 0x0004edd6
ram:0004ed08  ld.w 0x2c[r29],r10
ram:0004ed0c  ld.h 0xf0[r10],r16
ram:0004ed10  ld.w 0xf4[r10],r15
ram:0004ed14  mov 0x4ed20,lp
ram:0004ed1a  mov r16,r6
ram:0004ed1c  add r29,r6
ram:0004ed1e  jmp [r15]
ram:0004ed20  ld.w 0x2c[r29],r10
ram:0004ed24  ld.h 0x18[r10],r13
ram:0004ed28  ld.w 0x1c[r10],r12
ram:0004ed2c  mov 0x4ed38,lp
ram:0004ed32  mov r13,r6
ram:0004ed34  add r29,r6
ram:0004ed36  jmp [r12]
ram:0004ed38  mov r25,r6
ram:0004ed3a  mov r29,r7
ram:0004ed3c  jarl 0x0004e93a,lp
ram:0004ed40  br 0x0004ed46
ram:0004ed42  LAB_ram_0004ed42: cmp r0,r29
ram:0004ed44  be 0x0004edd6
ram:0004ed46  LAB_ram_0004ed46: ld.w 0x18[sp],r11
ram:0004ed4a  cmp r0,r11
ram:0004ed4c  be 0x0004ede6
ram:0004ed4e  ld.w 0x2c[r29],r10
ram:0004ed52  st.w r25,0x78[r29]
ram:0004ed56  ld.h 0xf8[r10],r17
ram:0004ed5a  ld.w 0xfc[r10],r16
ram:0004ed5e  mov 0x4ed6c,lp
ram:0004ed64  mov r25,r7
ram:0004ed66  mov r17,r6
ram:0004ed68  add r29,r6
ram:0004ed6a  jmp [r16]
ram:0004ed6c  ld.w 0x2c[r29],r16
ram:0004ed70  ld.w 0x18[sp],r10
ram:0004ed74  mov 0x4edaa,lp
ram:0004ed7a  ld.h 0x50[r16],r14
ram:0004ed7e  ld.h 0x0[r10],r13
ram:0004ed82  ld.h 0x2[r10],r12
ram:0004ed86  ld.hu 0x4[r10],r11
ram:0004ed8a  mov r14,r6
ram:0004ed8c  ld.hu 0x6[r10],r10
ram:0004ed90  st.w r23,0x8[sp]
ram:0004ed94  st.w r0,0x4[sp]
ram:0004ed98  add r29,r6
ram:0004ed9a  st.w r10,0x0[sp]
ram:0004ed9e  ld.w 0x54[r16],r17
ram:0004eda2  mov r13,r7
ram:0004eda4  mov r12,r8
ram:0004eda6  mov r11,r9
ram:0004eda8  jmp [r17]
ram:0004edaa  ld.w 0x2c[r29],r16
ram:0004edae  ld.h 0xf0[r16],r15
ram:0004edb2  ld.w 0xf4[r16],r14
ram:0004edb6  mov 0x4edc2,lp
ram:0004edbc  mov r15,r6
ram:0004edbe  add r29,r6
ram:0004edc0  jmp [r14]
ram:0004edc2  mov r29,r6
ram:0004edc4  movea 0x14,sp,r7
ram:0004edc8  jarl 0x0004ce36,lp
ram:0004edcc  mov r25,r6
ram:0004edce  mov r29,r7
ram:0004edd0  jarl 0x0004e93a,lp
ram:0004edd4  br 0x0004ee0c
ram:0004edd6  LAB_ram_0004edd6: mov r26,r6
ram:0004edd8  mov r27,r7
ram:0004edda  mov r28,r8
ram:0004eddc  jarl 0x0005f004,lp
ram:0004ede0  addi -0x14,r10,r0
ram:0004ede4  be 0x0004ee0c
ram:0004ede6  LAB_ram_0004ede6: jarl 0x00050d98,lp
ram:0004edea  mov r10,r6
ram:0004edec  mov 0x2,r7
ram:0004edee  jarl 0x0002ea64,lp
ram:0004edf2  mov r26,r6
ram:0004edf4  mov r27,r7
ram:0004edf6  mov r28,r8
ram:0004edf8  jarl 0x0005f004,lp
ram:0004edfc  mov r10,r8
ram:0004edfe  addi 0x1,r28,r7
ram:0004ee02  mov 0xce9d0,r6
ram:0004ee08  jarl 0x0002eac0,lp
ram:0004ee0c  LAB_ram_0004ee0c: movea 0x1c,sp,r6
ram:0004ee10  jarl 0x00038d72,lp
ram:0004ee14  movhi 0x100,r0,r10
ram:0004ee18  ld.w 0x498[r10],r7
ram:0004ee1c  ld.w 0x20[sp],r15
ram:0004ee20  movea 0x498,r10,r10
ram:0004ee24  ld.w 0x4[r10],r8
ram:0004ee28  ld.w 0x1c[sp],r9
ram:0004ee2c  movea 0xc,sp,r6
ram:0004ee30  st.w r15,0x0[sp]
ram:0004ee34  jarl 0x00038dec,lp
ram:0004ee38  ld.w 0xc[sp],r14
ram:0004ee3c  cmp 0x5,r14
ram:0004ee3e  bc 0x0004ee5c
ram:0004ee40  jarl 0x00008a18,lp
ram:0004ee44  ld.w 0x1c[sp],r11
ram:0004ee48  movhi 0x100,r0,r12
ram:0004ee4c  st.w r11,0x498[r12]
ram:0004ee50  ld.w 0x20[sp],r10
ram:0004ee54  movea 0x498,r12,r12
ram:0004ee58  st.w r10,0x4[r12]
ram:0004ee5c  LAB_ram_0004ee5c: add 0x1,r28
ram:0004ee5e  zxb r28
ram:0004ee60  LAB_ram_0004ee60: ld.hu 0x8[r27],r16
ram:0004ee64  cmp r16,r28
ram:0004ee66  bnc 0x0004ee6c
ram:0004ee68  jr 0x0004e9d0
ram:0004ee6c  LAB_ram_0004ee6c: ld.w 0x3c[sp],r23
ram:0004ee70  ld.w 0x38[sp],r24
ram:0004ee74  ld.w 0x34[sp],r25
ram:0004ee78  ld.w 0x30[sp],r26
ram:0004ee7c  ld.w 0x2c[sp],r27
ram:0004ee80  ld.w 0x28[sp],r28
ram:0004ee84  ld.w 0x24[sp],r29
ram:0004ee88  ld.w 0x40[sp],lp
ram:0004ee8c  addi 0x44,sp,sp
ram:0004ee90  jmp [lp]
*/
