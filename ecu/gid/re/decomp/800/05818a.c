// FUN_ram_0005818a @ ram:0005818a  (1066 bytes)

undefined4 FUN_ram_0005818a(int param_1,undefined1 *param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  ushort uVar11;
  uint uVar12;
  undefined4 uStack_4c;
  undefined4 auStack_48 [7];
  
  *(undefined1 *)(param_1 + 0x69c) = 0;
  uVar1 = *param_2;
  uVar12 = (uint)CONCAT11(param_2[1],param_2[2]);
  if (param_4 == 0x11) {
    uVar12 = uVar12 & 0xe3f8 | *(ushort *)(param_1 + 0x18a) & 0x1c07;
  }
  else {
    FUN_ram_00038fe2(param_1 + 0x6a0);
  }
  if (2 < (uint)((int)(uVar12 & 0xc0) >> 6)) {
    uVar12 = uVar12 & 0xff3f;
  }
  uVar11 = (ushort)uVar12;
  *(ushort *)(param_1 + 0x69e) = uVar11 & 0x1c00;
  uVar8 = (uVar12 & 0x300) >> 8;
  uVar3 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar3,8);
  log_printf("CMenuCtrlPanel::HandleWOD - Menu Layout 0x04%x, menuLevelVisibility: %d",
             *(undefined2 *)(param_1 + 0x69e),uVar8);
  uVar7 = (uint)*(ushort *)(param_1 + 0x69e);
  if (uVar7 < 0x401) {
    if (uVar8 == 2) {
      uVar9 = 0;
    }
    else if (uVar8 == 1) {
      uVar9 = uVar12 & 0x3c0;
    }
    else {
      uVar12 = uVar12 & 0xfcff;
      uVar9 = 0;
      *(undefined1 *)(param_1 + 0x69c) = 1;
    }
    uVar11 = (ushort)uVar12;
    if ((uVar12 & 7) != 0) {
      uVar9 = uVar9 + 1;
    }
    *(bool *)(param_1 + 0x180) = (uVar12 & 0x4000) != 0;
    *(bool *)(param_1 + 0x181) = (uVar12 & 0x2000) != 0;
    FUN_ram_000579f6(param_1,0);
  }
  else if (uVar7 < 0x1401) {
    uVar9 = 0;
    if (uVar8 != 2) {
      uVar9 = uVar7;
    }
    uVar11 = uVar11 & 0xfc38;
    *(undefined1 *)(param_1 + 0x180) = 1;
    *(undefined1 *)(param_1 + 0x181) = 1;
    FUN_ram_000579f6(param_1);
  }
  else {
    uVar9 = 0xffff;
  }
  uVar3 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar3,8);
  log_printf("CMenuCtrlPanel::HandleWOD - Menu Template id 0x04%x",uVar9);
  iVar4 = FUN_ram_0005ef72(&DAT_ram_010289b4,uVar9);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    *(ushort *)(param_1 + 0x18a) = uVar11;
    *(undefined1 *)(param_1 + 0x188) = uVar1;
    sVar2 = *(short *)(*(int *)(param_1 + 0x2c) + 0x18);
    *(int *)(param_1 + 0x184) = iVar4;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))(sVar2 + param_1);
    psVar5 = *(short **)(param_1 + 0x184);
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x3c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x38) + param_1,(int)*psVar5,(int)psVar5[1],
               psVar5[2],psVar5[3]);
    DAT_ram_010090a2 = *(char *)(param_1 + 0x181) == '\0';
    DAT_ram_01008fc2 = *(char *)(param_1 + 0x180) == '\0';
    pbVar10 = param_2 + 4;
    iVar4 = 0;
    do {
      auStack_48[iVar4 + 1] = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 6);
    for (; pbVar10 < param_2 + (param_3 & 0xffff); pbVar10 = pbVar10 + iVar4) {
      if (*pbVar10 - 1 < 6) {
        auStack_48[*pbVar10] = pbVar10;
      }
      iVar4 = FUN_ram_0006647c(&DAT_ram_01029be0,pbVar10);
      if (iVar4 == 0) break;
    }
    uVar12 = 1;
    do {
      if (param_4 == 0x10) {
        iVar4 = FUN_ram_0004e562(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0xf0) + iVar4);
        *(undefined2 *)(param_1 + 0x17e) = 0xffff;
      }
      pbVar10 = (byte *)auStack_48[uVar12];
      if ((pbVar10 == (byte *)0x0) || (param_2 + (param_3 & 0xffff) <= pbVar10)) {
        auStack_48[0] = 0;
        uStack_4c = 3;
        if (uVar12 <= *(ushort *)(*(int *)(param_1 + 0x184) + 0x10)) {
          auStack_48[0] =
               FUN_ram_0005f190(&DAT_ram_010289b4,*(int *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        }
        pbVar10 = (byte *)0x0;
        uVar3 = 0;
      }
      else if (uVar12 == *pbVar10) {
        uVar3 = FUN_ram_0006647c(&DAT_ram_01029be0,pbVar10);
        auStack_48[0] =
             FUN_ram_0005f190(&DAT_ram_010289b4,*(undefined4 *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        pbVar10 = pbVar10 + 1;
      }
      else {
        auStack_48[0] =
             FUN_ram_0005f190(&DAT_ram_010289b4,*(undefined4 *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        pbVar10 = (byte *)0x0;
        uVar3 = 0;
      }
      uStack_4c = 3;
      uVar6 = FUN_ram_0004e562(param_1,uVar12);
      FUN_ram_0004cd94(uVar6,pbVar10,uVar3,param_4,uVar12);
      uVar3 = FUN_ram_0004e562(param_1,uVar12);
      FUN_ram_0004ce14(uVar3,&uStack_4c);
      if (*(ushort *)(*(int *)(param_1 + 0x184) + 0x10) < uVar12) {
        iVar4 = FUN_ram_0004e562(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0x1c))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0x18) + iVar4);
      }
      else {
        iVar4 = FUN_ram_0004e562(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0x14))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0x10) + iVar4);
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < 7);
    uVar3 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar3,8);
    log_printf("CMenuCtrlPanel::HandleWOD - Cursor at %d",param_2[3]);
    FUN_ram_0004e842(param_1,param_2[3],param_4 == 0x10);
    FUN_ram_000577a2(param_1);
    FUN_ram_0005775e(param_1);
    if (uVar8 == 2) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
      if (*(char *)(param_1 + 0x69c) == '\0') {
        FUN_ram_00057966(param_1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0005818a  addi -0x50,sp,sp
ram:0005818e  st.w lp,0x4c[sp]
ram:00058192  st.w r21,0x44[sp]
ram:00058196  mov r8,r21
ram:00058198  st.w r26,0x30[sp]
ram:0005819c  mov r7,r26
ram:0005819e  st.w r20,0x48[sp]
ram:000581a2  st.w r22,0x40[sp]
ram:000581a6  st.w r23,0x3c[sp]
ram:000581aa  st.w r24,0x38[sp]
ram:000581ae  st.w r25,0x34[sp]
ram:000581b2  st.w r27,0x2c[sp]
ram:000581b6  st.w r28,0x28[sp]
ram:000581ba  st.w r29,0x24[sp]
ram:000581be  mov r6,r29
ram:000581c0  st.b r0,0x69c[r29]
ram:000581c4  ld.bu 0x1[r26],r17
ram:000581c8  ld.bu 0x2[r26],r28
ram:000581cc  zxh r21
ram:000581ce  ld.bu 0x0[r26],r23
ram:000581d2  shl 0x8,r17
ram:000581d4  or r17,r28
ram:000581d6  zxh r28
ram:000581d8  mov r9,r24
ram:000581da  addi -0x11,r24,r0
ram:000581de  bne 0x000581f2
ram:000581e0  ld.hu 0x18a[r29],r13
ram:000581e4  andi 0xe3f8,r28,r28
ram:000581e8  andi 0x1c07,r13,r13
ram:000581ec  or r13,r28
ram:000581ee  zxh r28
ram:000581f0  br 0x000581fa
ram:000581f2  LAB_ram_000581f2: movea 0x6a0,r29,r6
ram:000581f6  jarl 0x00038fe2,lp
ram:000581fa  LAB_ram_000581fa: andi 0xc0,r28,r15
ram:000581fe  sar 0x6,r15
ram:00058200  cmp 0x2,r15
ram:00058202  ble 0x00058208
ram:00058204  andi 0xff3f,r28,r28
ram:00058208  LAB_ram_00058208: andi 0x1c00,r28,r12
ram:0005820c  st.h r12,0x69e[r29]
ram:00058210  andi 0x300,r28,r25
ram:00058214  shr 0x8,r25
ram:00058216  zxb r25
ram:00058218  jarl 0x00050d76,lp
ram:0005821c  mov r10,r6
ram:0005821e  mov 0x8,r7
ram:00058220  jarl 0x0002ed06,lp
ram:00058224  ld.hu 0x69e[r29],r7
ram:00058228  mov 0xceba8,r6
ram:0005822e  mov r25,r8
ram:00058230  jarl 0x0002ed62,lp
ram:00058234  ld.hu 0x69e[r29],r13
ram:00058238  addi -0x401,r13,r0
ram:0005823c  bc 0x00058292
ram:0005823e  cmp 0x2,r25
ram:00058240  bne 0x00058246
ram:00058242  mov 0x0,r27
ram:00058244  br 0x00058266
ram:00058246  LAB_ram_00058246: cmp 0x1,r25
ram:00058248  bne 0x00058254
ram:0005824a  andi 0x3c0,r28,r16
ram:0005824e  mov r16,r27
ram:00058250  zxh r27
ram:00058252  br 0x00058266
ram:00058254  LAB_ram_00058254: andi 0xfcff,r28,r28
ram:00058258  andi 0x300,r28,r12
ram:0005825c  mov r12,r27
ram:0005825e  zxh r27
ram:00058260  mov 0x1,r10
ram:00058262  st.b r10,0x69c[r29]
ram:00058266  LAB_ram_00058266: andi 0x7,r28,r16
ram:0005826a  be 0x00058270
ram:0005826c  add 0x1,r27
ram:0005826e  zxh r27
ram:00058270  LAB_ram_00058270: andi 0x4000,r28,r11
ram:00058274  setfne r13
ram:00058278  st.b r13,0x180[r29]
ram:0005827c  andi 0x2000,r28,r14
ram:00058280  setfne r16
ram:00058284  st.b r16,0x181[r29]
ram:00058288  mov r29,r6
ram:0005828a  mov 0x0,r7
ram:0005828c  jarl 0x000579f6,lp
ram:00058290  br 0x000582bc
ram:00058292  LAB_ram_00058292: addi -0x1401,r13,r0
ram:00058296  bc 0x000582b6
ram:00058298  mov 0x0,r27
ram:0005829a  cmp 0x2,r25
ram:0005829c  be 0x000582a0
ram:0005829e  mov r13,r27
ram:000582a0  LAB_ram_000582a0: andi 0xfc38,r28,r28
ram:000582a4  mov 0x1,r7
ram:000582a6  st.b r7,0x180[r29]
ram:000582aa  st.b r7,0x181[r29]
ram:000582ae  mov r29,r6
ram:000582b0  jarl 0x000579f6,lp
ram:000582b4  br 0x000582bc
ram:000582b6  LAB_ram_000582b6: ori 0xffff,r0,r27
ram:000582ba  and r27,r27
ram:000582bc  LAB_ram_000582bc: mov 0x10289b4,r22
ram:000582c2  jarl 0x00050d76,lp
ram:000582c6  mov r10,r6
ram:000582c8  mov 0x8,r7
ram:000582ca  jarl 0x0002ed06,lp
ram:000582ce  mov r27,r7
ram:000582d0  mov 0xceb48,r6
ram:000582d6  jarl 0x0002ed62,lp
ram:000582da  mov r22,r6
ram:000582dc  mov r27,r7
ram:000582de  jarl 0x0005ef72,lp
ram:000582e2  mov r10,r12
ram:000582e4  cmp r0,r12
ram:000582e6  bne 0x000582ec
ram:000582e8  jr 0x0005857c
ram:000582ec  LAB_ram_000582ec: ld.w 0x2c[r29],r17
ram:000582f0  st.h r28,0x18a[r29]
ram:000582f4  st.b r23,0x188[r29]
ram:000582f8  ld.h 0x18[r17],r11
ram:000582fc  st.w r12,0x184[r29]
ram:00058300  ld.w 0x1c[r17],r10
ram:00058304  mov 0x58310,lp
ram:0005830a  mov r11,r6
ram:0005830c  add r29,r6
ram:0005830e  jmp [r10]
ram:00058310  ld.w 0x2c[r29],r17
ram:00058314  ld.w 0x184[r29],r10
ram:00058318  mov 0x58346,lp
ram:0005831e  ld.h 0x38[r17],r16
ram:00058322  ld.hu 0x6[r10],r12
ram:00058326  mov r16,r6
ram:00058328  ld.h 0x0[r10],r15
ram:0005832c  ld.hu 0x4[r10],r13
ram:00058330  ld.h 0x2[r10],r14
ram:00058334  st.w r12,0x0[sp]
ram:00058338  ld.w 0x3c[r17],r11
ram:0005833c  add r29,r6
ram:0005833e  mov r15,r7
ram:00058340  mov r13,r9
ram:00058342  mov r14,r8
ram:00058344  jmp [r11]
ram:00058346  ld.bu 0x181[r29],r10
ram:0005834a  movhi 0x101,r0,r1
ram:0005834e  cmp r0,r10
ram:00058350  setfe r10
ram:00058354  st.b r10,-0x6f5e[r1]
ram:00058358  ld.bu 0x180[r29],r17
ram:0005835c  movhi 0x101,r0,r1
ram:00058360  cmp r0,r17
ram:00058362  setfe r10
ram:00058366  st.b r10,-0x703e[r1]
ram:0005836a  addi 0x4,r26,r27
ram:0005836e  mov 0x0,r10
ram:00058370  LAB_ram_00058370: mov r10,r16
ram:00058372  shl 0x2,r16
ram:00058374  add sp,r16
ram:00058376  st.w r0,0xc[r16]
ram:0005837a  add 0x1,r10
ram:0005837c  cmp 0x6,r10
ram:0005837e  blt 0x00058370
ram:00058380  br 0x000583aa
ram:00058382  LAB_ram_00058382: ld.bu 0x0[r27],r17
ram:00058386  addi -0x1,r17,r12
ram:0005838a  cmp 0x6,r12
ram:0005838c  bnc 0x00058396
ram:0005838e  shl 0x2,r17
ram:00058390  add sp,r17
ram:00058392  st.w r27,0x8[r17]
ram:00058396  LAB_ram_00058396: mov r27,r7
ram:00058398  mov 0x1029be0,r6
ram:0005839e  jarl 0x0006647c,lp
ram:000583a2  mov r10,r13
ram:000583a4  cmp r0,r13
ram:000583a6  be 0x000583b2
ram:000583a8  add r13,r27
ram:000583aa  LAB_ram_000583aa: mov r21,r23
ram:000583ac  add r26,r23
ram:000583ae  cmp r23,r27
ram:000583b0  bc 0x00058382
ram:000583b2  LAB_ram_000583b2: mov 0x1,r28
ram:000583b4  LAB_ram_000583b4: addi -0x10,r24,r0
ram:000583b8  bne 0x000583e2
ram:000583ba  mov r29,r6
ram:000583bc  mov r28,r7
ram:000583be  jarl 0x0004e562,lp
ram:000583c2  mov r10,r12
ram:000583c4  ld.w 0x2c[r12],r11
ram:000583c8  ld.h 0xf0[r11],r10
ram:000583cc  ld.w 0xf4[r11],r17
ram:000583d0  mov 0x583dc,lp
ram:000583d6  mov r10,r6
ram:000583d8  add r12,r6
ram:000583da  jmp [r17]
ram:000583dc  mov -0x1,r16
ram:000583de  st.h r16,0x17e[r29]
ram:000583e2  LAB_ram_000583e2: mov r28,r13
ram:000583e4  shl 0x2,r13
ram:000583e6  add sp,r13
ram:000583e8  ld.w 0x8[r13],r27
ram:000583ec  cmp r0,r27
ram:000583ee  be 0x00058448
ram:000583f0  cmp r23,r27
ram:000583f2  bnc 0x00058448
ram:000583f4  ld.bu 0x0[r27],r17
ram:000583f8  cmp r17,r28
ram:000583fa  bne 0x00058428
ram:000583fc  mov r27,r7
ram:000583fe  mov 0x1029be0,r6
ram:00058404  jarl 0x0006647c,lp
ram:00058408  mov r10,r21
ram:0005840a  ld.w 0x184[r29],r7
ram:0005840e  mov r22,r6
ram:00058410  addi -0x1,r28,r8
ram:00058414  zxb r8
ram:00058416  jarl 0x0005f190,lp
ram:0005841a  mov 0x3,r12
ram:0005841c  st.w r12,0x4[sp]
ram:00058420  st.w r10,0x8[sp]
ram:00058424  add 0x1,r27
ram:00058426  br 0x00058478
ram:00058428  LAB_ram_00058428: ld.w 0x184[r29],r7
ram:0005842c  mov r22,r6
ram:0005842e  addi -0x1,r28,r8
ram:00058432  zxb r8
ram:00058434  jarl 0x0005f190,lp
ram:00058438  mov 0x3,r14
ram:0005843a  st.w r14,0x4[sp]
ram:0005843e  st.w r10,0x8[sp]
ram:00058442  mov 0x0,r27
ram:00058444  mov 0x0,r21
ram:00058446  br 0x00058478
ram:00058448  LAB_ram_00058448: ld.w 0x184[r29],r7
ram:0005844c  mov 0x3,r13
ram:0005844e  ld.hu 0x10[r7],r11
ram:00058452  st.w r0,0x8[sp]
ram:00058456  st.w r13,0x4[sp]
ram:0005845a  cmp r11,r28
ram:0005845c  bh 0x00058474
ram:0005845e  mov r22,r6
ram:00058460  addi -0x1,r28,r8
ram:00058464  zxb r8
ram:00058466  jarl 0x0005f190,lp
ram:0005846a  mov 0x3,r14
ram:0005846c  st.w r14,0x4[sp]
ram:00058470  st.w r10,0x8[sp]
ram:00058474  LAB_ram_00058474: mov 0x0,r27
ram:00058476  mov 0x0,r21
ram:00058478  LAB_ram_00058478: mov r29,r6
ram:0005847a  mov r28,r7
ram:0005847c  jarl 0x0004e562,lp
ram:00058480  mov r10,r6
ram:00058482  mov r27,r7
ram:00058484  mov r21,r8
ram:00058486  mov r24,r9
ram:00058488  st.w r28,0x0[sp]
ram:0005848c  jarl 0x0004cd94,lp
ram:00058490  mov r29,r6
ram:00058492  mov r28,r7
ram:00058494  jarl 0x0004e562,lp
ram:00058498  mov r10,r6
ram:0005849a  movea 0x4,sp,r7
ram:0005849e  jarl 0x0004ce14,lp
ram:000584a2  ld.w 0x184[r29],r17
ram:000584a6  ld.hu 0x10[r17],r17
ram:000584aa  mov r28,r7
ram:000584ac  mov r29,r6
ram:000584ae  cmp r17,r28
ram:000584b0  bh 0x000584d2
ram:000584b2  jarl 0x0004e562,lp
ram:000584b6  mov r10,r11
ram:000584b8  ld.w 0x2c[r11],r10
ram:000584bc  ld.h 0x10[r10],r14
ram:000584c0  ld.w 0x14[r10],r13
ram:000584c4  mov 0x584d0,lp
ram:000584ca  mov r14,r6
ram:000584cc  add r11,r6
ram:000584ce  jmp [r13]
ram:000584d0  br 0x000584f0
ram:000584d2  LAB_ram_000584d2: jarl 0x0004e562,lp
ram:000584d6  mov r10,r12
ram:000584d8  ld.w 0x2c[r12],r11
ram:000584dc  ld.h 0x18[r11],r10
ram:000584e0  ld.w 0x1c[r11],r17
ram:000584e4  mov 0x584f0,lp
ram:000584ea  mov r10,r6
ram:000584ec  add r12,r6
ram:000584ee  jmp [r17]
ram:000584f0  LAB_ram_000584f0: add 0x1,r28
ram:000584f2  zxb r28
ram:000584f4  cmp 0x6,r28
ram:000584f6  bh 0x000584fc
ram:000584f8  jr 0x000583b4
ram:000584fc  LAB_ram_000584fc: jarl 0x00050d76,lp
ram:00058500  mov r10,r6
ram:00058502  mov 0x8,r7
ram:00058504  jarl 0x0002ed06,lp
ram:00058508  ld.bu 0x3[r26],r7
ram:0005850c  mov 0xceb7c,r6
ram:00058512  jarl 0x0002ed62,lp
ram:00058516  ld.bu 0x3[r26],r7
ram:0005851a  mov r29,r6
ram:0005851c  addi -0x10,r24,r0
ram:00058520  setfe r8
ram:00058524  jarl 0x0004e842,lp
ram:00058528  mov r29,r6
ram:0005852a  jarl 0x000577a2,lp
ram:0005852e  mov r29,r6
ram:00058530  jarl 0x0005775e,lp
ram:00058534  cmp 0x2,r25
ram:00058536  bne 0x00058552
ram:00058538  ld.w 0x2c[r29],r11
ram:0005853c  ld.h 0x18[r11],r10
ram:00058540  ld.w 0x1c[r11],r17
ram:00058544  mov 0x58550,lp
ram:0005854a  mov r10,r6
ram:0005854c  add r29,r6
ram:0005854e  jmp [r17]
ram:00058550  br 0x00058578
ram:00058552  LAB_ram_00058552: ld.w 0x2c[r29],r10
ram:00058556  ld.h 0x10[r10],r15
ram:0005855a  ld.w 0x14[r10],r14
ram:0005855e  mov 0x5856a,lp
ram:00058564  mov r15,r6
ram:00058566  add r29,r6
ram:00058568  jmp [r14]
ram:0005856a  ld.bu 0x69c[r29],r13
ram:0005856e  cmp r0,r13
ram:00058570  bne 0x00058578
ram:00058572  mov r29,r6
ram:00058574  jarl 0x00057966,lp
ram:00058578  LAB_ram_00058578: mov 0x1,r12
ram:0005857a  br 0x0005857e
ram:0005857c  LAB_ram_0005857c: zxb r12
ram:0005857e  LAB_ram_0005857e: ld.w 0x44[sp],r21
ram:00058582  ld.w 0x40[sp],r22
ram:00058586  ld.w 0x4c[sp],lp
ram:0005858a  ld.w 0x24[sp],r29
ram:0005858e  ld.w 0x28[sp],r28
ram:00058592  ld.w 0x2c[sp],r27
ram:00058596  ld.w 0x30[sp],r26
ram:0005859a  ld.w 0x34[sp],r25
ram:0005859e  ld.w 0x38[sp],r24
ram:000585a2  ld.w 0x3c[sp],r23
ram:000585a6  ld.w 0x48[sp],r20
ram:000585aa  mov r12,r10
ram:000585ac  zxb r10
ram:000585ae  addi 0x50,sp,sp
ram:000585b2  jmp [lp]
*/
