// FUN_ram_000581c4 @ ram:000581c4  (1066 bytes)

undefined4 FUN_ram_000581c4(int param_1,undefined1 *param_2,uint param_3,int param_4)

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
    FUN_ram_00038d40(param_1 + 0x6a0);
  }
  if (2 < (uint)((int)(uVar12 & 0xc0) >> 6)) {
    uVar12 = uVar12 & 0xff3f;
  }
  uVar11 = (ushort)uVar12;
  *(ushort *)(param_1 + 0x69e) = uVar11 & 0x1c00;
  uVar8 = (uVar12 & 0x300) >> 8;
  uVar3 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar3,8);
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
    FUN_ram_00057a30(param_1,0);
  }
  else if (uVar7 < 0x1401) {
    uVar9 = 0;
    if (uVar8 != 2) {
      uVar9 = uVar7;
    }
    uVar11 = uVar11 & 0xfc38;
    *(undefined1 *)(param_1 + 0x180) = 1;
    *(undefined1 *)(param_1 + 0x181) = 1;
    FUN_ram_00057a30(param_1);
  }
  else {
    uVar9 = 0xffff;
  }
  uVar3 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar3,8);
  log_printf("CMenuCtrlPanel::HandleWOD - Menu Template id 0x04%x",uVar9);
  iVar4 = FUN_ram_0005efac(&DAT_ram_01028ae4,uVar9);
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
    DAT_ram_010090a6 = *(char *)(param_1 + 0x181) == '\0';
    DAT_ram_01008fc6 = *(char *)(param_1 + 0x180) == '\0';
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
      iVar4 = FUN_ram_000664b6(&DAT_ram_01029d10,pbVar10);
      if (iVar4 == 0) break;
    }
    uVar12 = 1;
    do {
      if (param_4 == 0x10) {
        iVar4 = FUN_ram_0004e584(param_1,uVar12);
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
               FUN_ram_0005f1ca(&DAT_ram_01028ae4,*(int *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        }
        pbVar10 = (byte *)0x0;
        uVar3 = 0;
      }
      else if (uVar12 == *pbVar10) {
        uVar3 = FUN_ram_000664b6(&DAT_ram_01029d10,pbVar10);
        auStack_48[0] =
             FUN_ram_0005f1ca(&DAT_ram_01028ae4,*(undefined4 *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        pbVar10 = pbVar10 + 1;
      }
      else {
        auStack_48[0] =
             FUN_ram_0005f1ca(&DAT_ram_01028ae4,*(undefined4 *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        pbVar10 = (byte *)0x0;
        uVar3 = 0;
      }
      uStack_4c = 3;
      uVar6 = FUN_ram_0004e584(param_1,uVar12);
      FUN_ram_0004cdb6(uVar6,pbVar10,uVar3,param_4,uVar12);
      uVar3 = FUN_ram_0004e584(param_1,uVar12);
      FUN_ram_0004ce36(uVar3,&uStack_4c);
      if (*(ushort *)(*(int *)(param_1 + 0x184) + 0x10) < uVar12) {
        iVar4 = FUN_ram_0004e584(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0x1c))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0x18) + iVar4);
      }
      else {
        iVar4 = FUN_ram_0004e584(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0x14))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0x10) + iVar4);
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < 7);
    uVar3 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar3,8);
    log_printf("CMenuCtrlPanel::HandleWOD - Cursor at %d",param_2[3]);
    FUN_ram_0004e864(param_1,param_2[3],param_4 == 0x10);
    FUN_ram_000577dc(param_1);
    FUN_ram_00057798(param_1);
    if (uVar8 == 2) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
      if (*(char *)(param_1 + 0x69c) == '\0') {
        FUN_ram_000579a0(param_1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000581c4  addi -0x50,sp,sp
ram:000581c8  st.w lp,0x4c[sp]
ram:000581cc  st.w r21,0x44[sp]
ram:000581d0  mov r8,r21
ram:000581d2  st.w r26,0x30[sp]
ram:000581d6  mov r7,r26
ram:000581d8  st.w r20,0x48[sp]
ram:000581dc  st.w r22,0x40[sp]
ram:000581e0  st.w r23,0x3c[sp]
ram:000581e4  st.w r24,0x38[sp]
ram:000581e8  st.w r25,0x34[sp]
ram:000581ec  st.w r27,0x2c[sp]
ram:000581f0  st.w r28,0x28[sp]
ram:000581f4  st.w r29,0x24[sp]
ram:000581f8  mov r6,r29
ram:000581fa  st.b r0,0x69c[r29]
ram:000581fe  ld.bu 0x1[r26],r17
ram:00058202  ld.bu 0x2[r26],r28
ram:00058206  zxh r21
ram:00058208  ld.bu 0x0[r26],r23
ram:0005820c  shl 0x8,r17
ram:0005820e  or r17,r28
ram:00058210  zxh r28
ram:00058212  mov r9,r24
ram:00058214  addi -0x11,r24,r0
ram:00058218  bne 0x0005822c
ram:0005821a  ld.hu 0x18a[r29],r13
ram:0005821e  andi 0xe3f8,r28,r28
ram:00058222  andi 0x1c07,r13,r13
ram:00058226  or r13,r28
ram:00058228  zxh r28
ram:0005822a  br 0x00058234
ram:0005822c  LAB_ram_0005822c: movea 0x6a0,r29,r6
ram:00058230  jarl 0x00038d40,lp
ram:00058234  LAB_ram_00058234: andi 0xc0,r28,r15
ram:00058238  sar 0x6,r15
ram:0005823a  cmp 0x2,r15
ram:0005823c  ble 0x00058242
ram:0005823e  andi 0xff3f,r28,r28
ram:00058242  LAB_ram_00058242: andi 0x1c00,r28,r12
ram:00058246  st.h r12,0x69e[r29]
ram:0005824a  andi 0x300,r28,r25
ram:0005824e  shr 0x8,r25
ram:00058250  zxb r25
ram:00058252  jarl 0x00050d98,lp
ram:00058256  mov r10,r6
ram:00058258  mov 0x8,r7
ram:0005825a  jarl 0x0002ea64,lp
ram:0005825e  ld.hu 0x69e[r29],r7
ram:00058262  mov 0xcfbcc,r6
ram:00058268  mov r25,r8
ram:0005826a  jarl 0x0002eac0,lp
ram:0005826e  ld.hu 0x69e[r29],r13
ram:00058272  addi -0x401,r13,r0
ram:00058276  bc 0x000582cc
ram:00058278  cmp 0x2,r25
ram:0005827a  bne 0x00058280
ram:0005827c  mov 0x0,r27
ram:0005827e  br 0x000582a0
ram:00058280  LAB_ram_00058280: cmp 0x1,r25
ram:00058282  bne 0x0005828e
ram:00058284  andi 0x3c0,r28,r16
ram:00058288  mov r16,r27
ram:0005828a  zxh r27
ram:0005828c  br 0x000582a0
ram:0005828e  LAB_ram_0005828e: andi 0xfcff,r28,r28
ram:00058292  andi 0x300,r28,r12
ram:00058296  mov r12,r27
ram:00058298  zxh r27
ram:0005829a  mov 0x1,r10
ram:0005829c  st.b r10,0x69c[r29]
ram:000582a0  LAB_ram_000582a0: andi 0x7,r28,r16
ram:000582a4  be 0x000582aa
ram:000582a6  add 0x1,r27
ram:000582a8  zxh r27
ram:000582aa  LAB_ram_000582aa: andi 0x4000,r28,r11
ram:000582ae  setfne r13
ram:000582b2  st.b r13,0x180[r29]
ram:000582b6  andi 0x2000,r28,r14
ram:000582ba  setfne r16
ram:000582be  st.b r16,0x181[r29]
ram:000582c2  mov r29,r6
ram:000582c4  mov 0x0,r7
ram:000582c6  jarl 0x00057a30,lp
ram:000582ca  br 0x000582f6
ram:000582cc  LAB_ram_000582cc: addi -0x1401,r13,r0
ram:000582d0  bc 0x000582f0
ram:000582d2  mov 0x0,r27
ram:000582d4  cmp 0x2,r25
ram:000582d6  be 0x000582da
ram:000582d8  mov r13,r27
ram:000582da  LAB_ram_000582da: andi 0xfc38,r28,r28
ram:000582de  mov 0x1,r7
ram:000582e0  st.b r7,0x180[r29]
ram:000582e4  st.b r7,0x181[r29]
ram:000582e8  mov r29,r6
ram:000582ea  jarl 0x00057a30,lp
ram:000582ee  br 0x000582f6
ram:000582f0  LAB_ram_000582f0: ori 0xffff,r0,r27
ram:000582f4  and r27,r27
ram:000582f6  LAB_ram_000582f6: mov 0x1028ae4,r22
ram:000582fc  jarl 0x00050d98,lp
ram:00058300  mov r10,r6
ram:00058302  mov 0x8,r7
ram:00058304  jarl 0x0002ea64,lp
ram:00058308  mov r27,r7
ram:0005830a  mov 0xcfb6c,r6
ram:00058310  jarl 0x0002eac0,lp
ram:00058314  mov r22,r6
ram:00058316  mov r27,r7
ram:00058318  jarl 0x0005efac,lp
ram:0005831c  mov r10,r12
ram:0005831e  cmp r0,r12
ram:00058320  bne 0x00058326
ram:00058322  jr 0x000585b6
ram:00058326  LAB_ram_00058326: ld.w 0x2c[r29],r17
ram:0005832a  st.h r28,0x18a[r29]
ram:0005832e  st.b r23,0x188[r29]
ram:00058332  ld.h 0x18[r17],r11
ram:00058336  st.w r12,0x184[r29]
ram:0005833a  ld.w 0x1c[r17],r10
ram:0005833e  mov 0x5834a,lp
ram:00058344  mov r11,r6
ram:00058346  add r29,r6
ram:00058348  jmp [r10]
ram:0005834a  ld.w 0x2c[r29],r17
ram:0005834e  ld.w 0x184[r29],r10
ram:00058352  mov 0x58380,lp
ram:00058358  ld.h 0x38[r17],r16
ram:0005835c  ld.hu 0x6[r10],r12
ram:00058360  mov r16,r6
ram:00058362  ld.h 0x0[r10],r15
ram:00058366  ld.hu 0x4[r10],r13
ram:0005836a  ld.h 0x2[r10],r14
ram:0005836e  st.w r12,0x0[sp]
ram:00058372  ld.w 0x3c[r17],r11
ram:00058376  add r29,r6
ram:00058378  mov r15,r7
ram:0005837a  mov r13,r9
ram:0005837c  mov r14,r8
ram:0005837e  jmp [r11]
ram:00058380  ld.bu 0x181[r29],r10
ram:00058384  movhi 0x101,r0,r1
ram:00058388  cmp r0,r10
ram:0005838a  setfe r10
ram:0005838e  st.b r10,-0x6f5a[r1]
ram:00058392  ld.bu 0x180[r29],r17
ram:00058396  movhi 0x101,r0,r1
ram:0005839a  cmp r0,r17
ram:0005839c  setfe r10
ram:000583a0  st.b r10,-0x703a[r1]
ram:000583a4  addi 0x4,r26,r27
ram:000583a8  mov 0x0,r10
ram:000583aa  LAB_ram_000583aa: mov r10,r16
ram:000583ac  shl 0x2,r16
ram:000583ae  add sp,r16
ram:000583b0  st.w r0,0xc[r16]
ram:000583b4  add 0x1,r10
ram:000583b6  cmp 0x6,r10
ram:000583b8  blt 0x000583aa
ram:000583ba  br 0x000583e4
ram:000583bc  LAB_ram_000583bc: ld.bu 0x0[r27],r17
ram:000583c0  addi -0x1,r17,r12
ram:000583c4  cmp 0x6,r12
ram:000583c6  bnc 0x000583d0
ram:000583c8  shl 0x2,r17
ram:000583ca  add sp,r17
ram:000583cc  st.w r27,0x8[r17]
ram:000583d0  LAB_ram_000583d0: mov r27,r7
ram:000583d2  mov 0x1029d10,r6
ram:000583d8  jarl 0x000664b6,lp
ram:000583dc  mov r10,r13
ram:000583de  cmp r0,r13
ram:000583e0  be 0x000583ec
ram:000583e2  add r13,r27
ram:000583e4  LAB_ram_000583e4: mov r21,r23
ram:000583e6  add r26,r23
ram:000583e8  cmp r23,r27
ram:000583ea  bc 0x000583bc
ram:000583ec  LAB_ram_000583ec: mov 0x1,r28
ram:000583ee  LAB_ram_000583ee: addi -0x10,r24,r0
ram:000583f2  bne 0x0005841c
ram:000583f4  mov r29,r6
ram:000583f6  mov r28,r7
ram:000583f8  jarl 0x0004e584,lp
ram:000583fc  mov r10,r12
ram:000583fe  ld.w 0x2c[r12],r11
ram:00058402  ld.h 0xf0[r11],r10
ram:00058406  ld.w 0xf4[r11],r17
ram:0005840a  mov 0x58416,lp
ram:00058410  mov r10,r6
ram:00058412  add r12,r6
ram:00058414  jmp [r17]
ram:00058416  mov -0x1,r16
ram:00058418  st.h r16,0x17e[r29]
ram:0005841c  LAB_ram_0005841c: mov r28,r13
ram:0005841e  shl 0x2,r13
ram:00058420  add sp,r13
ram:00058422  ld.w 0x8[r13],r27
ram:00058426  cmp r0,r27
ram:00058428  be 0x00058482
ram:0005842a  cmp r23,r27
ram:0005842c  bnc 0x00058482
ram:0005842e  ld.bu 0x0[r27],r17
ram:00058432  cmp r17,r28
ram:00058434  bne 0x00058462
ram:00058436  mov r27,r7
ram:00058438  mov 0x1029d10,r6
ram:0005843e  jarl 0x000664b6,lp
ram:00058442  mov r10,r21
ram:00058444  ld.w 0x184[r29],r7
ram:00058448  mov r22,r6
ram:0005844a  addi -0x1,r28,r8
ram:0005844e  zxb r8
ram:00058450  jarl 0x0005f1ca,lp
ram:00058454  mov 0x3,r12
ram:00058456  st.w r12,0x4[sp]
ram:0005845a  st.w r10,0x8[sp]
ram:0005845e  add 0x1,r27
ram:00058460  br 0x000584b2
ram:00058462  LAB_ram_00058462: ld.w 0x184[r29],r7
ram:00058466  mov r22,r6
ram:00058468  addi -0x1,r28,r8
ram:0005846c  zxb r8
ram:0005846e  jarl 0x0005f1ca,lp
ram:00058472  mov 0x3,r14
ram:00058474  st.w r14,0x4[sp]
ram:00058478  st.w r10,0x8[sp]
ram:0005847c  mov 0x0,r27
ram:0005847e  mov 0x0,r21
ram:00058480  br 0x000584b2
ram:00058482  LAB_ram_00058482: ld.w 0x184[r29],r7
ram:00058486  mov 0x3,r13
ram:00058488  ld.hu 0x10[r7],r11
ram:0005848c  st.w r0,0x8[sp]
ram:00058490  st.w r13,0x4[sp]
ram:00058494  cmp r11,r28
ram:00058496  bh 0x000584ae
ram:00058498  mov r22,r6
ram:0005849a  addi -0x1,r28,r8
ram:0005849e  zxb r8
ram:000584a0  jarl 0x0005f1ca,lp
ram:000584a4  mov 0x3,r14
ram:000584a6  st.w r14,0x4[sp]
ram:000584aa  st.w r10,0x8[sp]
ram:000584ae  LAB_ram_000584ae: mov 0x0,r27
ram:000584b0  mov 0x0,r21
ram:000584b2  LAB_ram_000584b2: mov r29,r6
ram:000584b4  mov r28,r7
ram:000584b6  jarl 0x0004e584,lp
ram:000584ba  mov r10,r6
ram:000584bc  mov r27,r7
ram:000584be  mov r21,r8
ram:000584c0  mov r24,r9
ram:000584c2  st.w r28,0x0[sp]
ram:000584c6  jarl 0x0004cdb6,lp
ram:000584ca  mov r29,r6
ram:000584cc  mov r28,r7
ram:000584ce  jarl 0x0004e584,lp
ram:000584d2  mov r10,r6
ram:000584d4  movea 0x4,sp,r7
ram:000584d8  jarl 0x0004ce36,lp
ram:000584dc  ld.w 0x184[r29],r17
ram:000584e0  ld.hu 0x10[r17],r17
ram:000584e4  mov r28,r7
ram:000584e6  mov r29,r6
ram:000584e8  cmp r17,r28
ram:000584ea  bh 0x0005850c
ram:000584ec  jarl 0x0004e584,lp
ram:000584f0  mov r10,r11
ram:000584f2  ld.w 0x2c[r11],r10
ram:000584f6  ld.h 0x10[r10],r14
ram:000584fa  ld.w 0x14[r10],r13
ram:000584fe  mov 0x5850a,lp
ram:00058504  mov r14,r6
ram:00058506  add r11,r6
ram:00058508  jmp [r13]
ram:0005850a  br 0x0005852a
ram:0005850c  LAB_ram_0005850c: jarl 0x0004e584,lp
ram:00058510  mov r10,r12
ram:00058512  ld.w 0x2c[r12],r11
ram:00058516  ld.h 0x18[r11],r10
ram:0005851a  ld.w 0x1c[r11],r17
ram:0005851e  mov 0x5852a,lp
ram:00058524  mov r10,r6
ram:00058526  add r12,r6
ram:00058528  jmp [r17]
ram:0005852a  LAB_ram_0005852a: add 0x1,r28
ram:0005852c  zxb r28
ram:0005852e  cmp 0x6,r28
ram:00058530  bh 0x00058536
ram:00058532  jr 0x000583ee
ram:00058536  LAB_ram_00058536: jarl 0x00050d98,lp
ram:0005853a  mov r10,r6
ram:0005853c  mov 0x8,r7
ram:0005853e  jarl 0x0002ea64,lp
ram:00058542  ld.bu 0x3[r26],r7
ram:00058546  mov 0xcfba0,r6
ram:0005854c  jarl 0x0002eac0,lp
ram:00058550  ld.bu 0x3[r26],r7
ram:00058554  mov r29,r6
ram:00058556  addi -0x10,r24,r0
ram:0005855a  setfe r8
ram:0005855e  jarl 0x0004e864,lp
ram:00058562  mov r29,r6
ram:00058564  jarl 0x000577dc,lp
ram:00058568  mov r29,r6
ram:0005856a  jarl 0x00057798,lp
ram:0005856e  cmp 0x2,r25
ram:00058570  bne 0x0005858c
ram:00058572  ld.w 0x2c[r29],r11
ram:00058576  ld.h 0x18[r11],r10
ram:0005857a  ld.w 0x1c[r11],r17
ram:0005857e  mov 0x5858a,lp
ram:00058584  mov r10,r6
ram:00058586  add r29,r6
ram:00058588  jmp [r17]
ram:0005858a  br 0x000585b2
ram:0005858c  LAB_ram_0005858c: ld.w 0x2c[r29],r10
ram:00058590  ld.h 0x10[r10],r15
ram:00058594  ld.w 0x14[r10],r14
ram:00058598  mov 0x585a4,lp
ram:0005859e  mov r15,r6
ram:000585a0  add r29,r6
ram:000585a2  jmp [r14]
ram:000585a4  ld.bu 0x69c[r29],r13
ram:000585a8  cmp r0,r13
ram:000585aa  bne 0x000585b2
ram:000585ac  mov r29,r6
ram:000585ae  jarl 0x000579a0,lp
ram:000585b2  LAB_ram_000585b2: mov 0x1,r12
ram:000585b4  br 0x000585b8
ram:000585b6  LAB_ram_000585b6: zxb r12
ram:000585b8  LAB_ram_000585b8: ld.w 0x44[sp],r21
ram:000585bc  ld.w 0x40[sp],r22
ram:000585c0  ld.w 0x4c[sp],lp
ram:000585c4  ld.w 0x24[sp],r29
ram:000585c8  ld.w 0x28[sp],r28
ram:000585cc  ld.w 0x2c[sp],r27
ram:000585d0  ld.w 0x30[sp],r26
ram:000585d4  ld.w 0x34[sp],r25
ram:000585d8  ld.w 0x38[sp],r24
ram:000585dc  ld.w 0x3c[sp],r23
ram:000585e0  ld.w 0x48[sp],r20
ram:000585e4  mov r12,r10
ram:000585e6  zxb r10
ram:000585e8  addi 0x50,sp,sp
ram:000585ec  jmp [lp]
*/
