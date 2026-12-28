// CMenuCtrlPanel_HandleWOD @ ram:00055e08  (1052 bytes)

/* 10 new menu, 11 change: layout word: bits 0-2 number of outer levels, 3-5 active panel, 6-7
   picture, 8-9 visible form (0 narrow, 1 wide, 2 hidden), 10-12 layout family (0, 400, 800, 1000,
   1400), 13 no Main, 14 no Return */

undefined4 CMenuCtrlPanel_HandleWOD(int param_1,undefined1 *param_2,uint param_3,int param_4)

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
    TimerObj_stop(param_1 + 0x6a0);
  }
  if (2 < (uint)((int)(uVar12 & 0xc0) >> 6)) {
    uVar12 = uVar12 & 0xff3f;
  }
  uVar11 = (ushort)uVar12;
  *(ushort *)(param_1 + 0x69e) = uVar11 & 0x1c00;
  uVar8 = (uVar12 & 0x300) >> 8;
  uVar3 = CDisplayManager_GetLog();
  log_begin_module(uVar3,8);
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
  }
  else if (uVar7 < 0x1401) {
    uVar9 = 0;
    if (uVar8 != 2) {
      uVar9 = uVar7;
    }
    uVar11 = uVar11 & 0xfc38;
    *(undefined1 *)(param_1 + 0x180) = 1;
    *(undefined1 *)(param_1 + 0x181) = 1;
  }
  else {
    uVar9 = 0xffff;
  }
  uVar3 = CDisplayManager_GetLog();
  log_begin_module(uVar3,8);
  log_printf("CMenuCtrlPanel::HandleWOD - Menu Template id 0x04%x",uVar9);
  iVar4 = Tpl_MenuLayout(&g_template_db,uVar9);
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
    DAT_ram_0108987a = *(char *)(param_1 + 0x181) == '\0';
    DAT_ram_0108979a = *(char *)(param_1 + 0x180) == '\0';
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
      iVar4 = Wod_ItemLength(&DAT_ram_010aa24c,pbVar10);
      if (iVar4 == 0) break;
    }
    uVar12 = 1;
    do {
      if (param_4 == 0x10) {
        iVar4 = CCtrlPanel_Item(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0xf0) + iVar4);
        *(undefined2 *)(param_1 + 0x17e) = 0xffff;
      }
      pbVar10 = (byte *)auStack_48[uVar12];
      if ((pbVar10 == (byte *)0x0) || (param_2 + (param_3 & 0xffff) <= pbVar10)) {
        auStack_48[0] = 0;
        uStack_4c = 3;
        if (uVar12 <= *(ushort *)(*(int *)(param_1 + 0x184) + 0x10)) {
          auStack_48[0] = Tpl_MenuItemN(&g_template_db,*(int *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        }
        pbVar10 = (byte *)0x0;
        uVar3 = 0;
      }
      else if (uVar12 == *pbVar10) {
        uVar3 = Wod_ItemLength(&DAT_ram_010aa24c,pbVar10);
        auStack_48[0] =
             Tpl_MenuItemN(&g_template_db,*(undefined4 *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        pbVar10 = pbVar10 + 1;
      }
      else {
        auStack_48[0] =
             Tpl_MenuItemN(&g_template_db,*(undefined4 *)(param_1 + 0x184),uVar12 - 1 & 0xff);
        pbVar10 = (byte *)0x0;
        uVar3 = 0;
      }
      uStack_4c = 3;
      uVar6 = CCtrlPanel_Item(param_1,uVar12);
      CCtrl_HandleItem(uVar6,pbVar10,uVar3,param_4,uVar12);
      uVar3 = CCtrlPanel_Item(param_1,uVar12);
      CCtrl_ApplyTemplate(uVar3,&uStack_4c);
      if (*(ushort *)(*(int *)(param_1 + 0x184) + 0x10) < uVar12) {
        iVar4 = CCtrlPanel_Item(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0x1c))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0x18) + iVar4);
      }
      else {
        iVar4 = CCtrlPanel_Item(param_1,uVar12);
        (**(code **)(*(int *)(iVar4 + 0x2c) + 0x14))
                  (*(short *)(*(int *)(iVar4 + 0x2c) + 0x10) + iVar4);
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < 7);
    uVar3 = CDisplayManager_GetLog();
    log_begin_module(uVar3,8);
    log_printf("CMenuCtrlPanel::HandleWOD - Cursor at %d",param_2[3]);
    CCtrlPanel_SetCursor(param_1,param_2[3],param_4 == 0x10);
    CMenuCtrlPanel_SetMarks(param_1);
    CMenuCtrlPanel_UpdatePage(param_1);
    if (uVar8 == 2) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
      if (*(char *)(param_1 + 0x69c) == '\0') {
        CMenuCtrlPanel_StartCollapse(param_1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00055e08  addi -0x50,sp,sp
ram:00055e0c  st.w lp,0x4c[sp]
ram:00055e10  st.w r21,0x44[sp]
ram:00055e14  mov r8,r21
ram:00055e16  st.w r26,0x30[sp]
ram:00055e1a  mov r7,r26
ram:00055e1c  st.w r20,0x48[sp]
ram:00055e20  st.w r22,0x40[sp]
ram:00055e24  st.w r23,0x3c[sp]
ram:00055e28  st.w r24,0x38[sp]
ram:00055e2c  st.w r25,0x34[sp]
ram:00055e30  st.w r27,0x2c[sp]
ram:00055e34  st.w r28,0x28[sp]
ram:00055e38  st.w r29,0x24[sp]
ram:00055e3c  mov r6,r29
ram:00055e3e  st.b r0,0x69c[r29]
ram:00055e42  ld.bu 0x1[r26],r17
ram:00055e46  ld.bu 0x2[r26],r28
ram:00055e4a  zxh r21
ram:00055e4c  ld.bu 0x0[r26],r23
ram:00055e50  shl 0x8,r17
ram:00055e52  or r17,r28
ram:00055e54  zxh r28
ram:00055e56  mov r9,r24
ram:00055e58  addi -0x11,r24,r0
ram:00055e5c  bne 0x00055e70
ram:00055e5e  ld.hu 0x18a[r29],r13
ram:00055e62  andi 0xe3f8,r28,r28
ram:00055e66  andi 0x1c07,r13,r13
ram:00055e6a  or r13,r28
ram:00055e6c  zxh r28
ram:00055e6e  br 0x00055e78
ram:00055e70  LAB_ram_00055e70: movea 0x6a0,r29,r6
ram:00055e74  jarl 0x0003858c,lp
ram:00055e78  LAB_ram_00055e78: andi 0xc0,r28,r15
ram:00055e7c  sar 0x6,r15
ram:00055e7e  cmp 0x2,r15
ram:00055e80  ble 0x00055e86
ram:00055e82  andi 0xff3f,r28,r28
ram:00055e86  LAB_ram_00055e86: andi 0x1c00,r28,r12
ram:00055e8a  st.h r12,0x69e[r29]
ram:00055e8e  andi 0x300,r28,r25
ram:00055e92  shr 0x8,r25
ram:00055e94  zxb r25
ram:00055e96  jarl 0x0004e25e,lp
ram:00055e9a  mov r10,r6
ram:00055e9c  mov 0x8,r7
ram:00055e9e  jarl 0x0002e1c2,lp
ram:00055ea2  ld.hu 0x69e[r29],r7
ram:00055ea6  mov 0xc8634,r6
ram:00055eac  mov r25,r8
ram:00055eae  jarl 0x0002e21e,lp
ram:00055eb2  ld.hu 0x69e[r29],r13
ram:00055eb6  addi -0x401,r13,r0
ram:00055eba  bc 0x00055f08
ram:00055ebc  cmp 0x2,r25
ram:00055ebe  bne 0x00055ec4
ram:00055ec0  mov 0x0,r27
ram:00055ec2  br 0x00055ee4
ram:00055ec4  LAB_ram_00055ec4: cmp 0x1,r25
ram:00055ec6  bne 0x00055ed2
ram:00055ec8  andi 0x3c0,r28,r16
ram:00055ecc  mov r16,r27
ram:00055ece  zxh r27
ram:00055ed0  br 0x00055ee4
ram:00055ed2  LAB_ram_00055ed2: andi 0xfcff,r28,r28
ram:00055ed6  andi 0x300,r28,r12
ram:00055eda  mov r12,r27
ram:00055edc  zxh r27
ram:00055ede  mov 0x1,r10
ram:00055ee0  st.b r10,0x69c[r29]
ram:00055ee4  LAB_ram_00055ee4: andi 0x7,r28,r16
ram:00055ee8  be 0x00055eee
ram:00055eea  add 0x1,r27
ram:00055eec  zxh r27
ram:00055eee  LAB_ram_00055eee: andi 0x4000,r28,r11
ram:00055ef2  setfne r13
ram:00055ef6  st.b r13,0x180[r29]
ram:00055efa  andi 0x2000,r28,r14
ram:00055efe  setfne r16
ram:00055f02  st.b r16,0x181[r29]
ram:00055f06  br 0x00055f2c
ram:00055f08  LAB_ram_00055f08: addi -0x1401,r13,r0
ram:00055f0c  bc 0x00055f26
ram:00055f0e  mov 0x0,r27
ram:00055f10  cmp 0x2,r25
ram:00055f12  be 0x00055f16
ram:00055f14  mov r13,r27
ram:00055f16  LAB_ram_00055f16: andi 0xfc38,r28,r28
ram:00055f1a  mov 0x1,r13
ram:00055f1c  st.b r13,0x180[r29]
ram:00055f20  st.b r13,0x181[r29]
ram:00055f24  br 0x00055f2c
ram:00055f26  LAB_ram_00055f26: ori 0xffff,r0,r27
ram:00055f2a  and r27,r27
ram:00055f2c  LAB_ram_00055f2c: mov 0x10a9004,r22
ram:00055f32  jarl 0x0004e25e,lp
ram:00055f36  mov r10,r6
ram:00055f38  mov 0x8,r7
ram:00055f3a  jarl 0x0002e1c2,lp
ram:00055f3e  mov r27,r7
ram:00055f40  mov 0xc85d4,r6
ram:00055f46  jarl 0x0002e21e,lp
ram:00055f4a  mov r22,r6
ram:00055f4c  mov r27,r7
ram:00055f4e  jarl 0x0005d6b4,lp
ram:00055f52  mov r10,r12
ram:00055f54  cmp r0,r12
ram:00055f56  bne 0x00055f5c
ram:00055f58  jr 0x000561ec
ram:00055f5c  LAB_ram_00055f5c: ld.w 0x2c[r29],r17
ram:00055f60  st.h r28,0x18a[r29]
ram:00055f64  st.b r23,0x188[r29]
ram:00055f68  ld.h 0x18[r17],r11
ram:00055f6c  st.w r12,0x184[r29]
ram:00055f70  ld.w 0x1c[r17],r10
ram:00055f74  mov 0x55f80,lp
ram:00055f7a  mov r11,r6
ram:00055f7c  add r29,r6
ram:00055f7e  jmp [r10]
ram:00055f80  ld.w 0x2c[r29],r17
ram:00055f84  ld.w 0x184[r29],r10
ram:00055f88  mov 0x55fb6,lp
ram:00055f8e  ld.h 0x38[r17],r16
ram:00055f92  ld.hu 0x6[r10],r12
ram:00055f96  mov r16,r6
ram:00055f98  ld.h 0x0[r10],r15
ram:00055f9c  ld.hu 0x4[r10],r13
ram:00055fa0  ld.h 0x2[r10],r14
ram:00055fa4  st.w r12,0x0[sp]
ram:00055fa8  ld.w 0x3c[r17],r11
ram:00055fac  add r29,r6
ram:00055fae  mov r15,r7
ram:00055fb0  mov r13,r9
ram:00055fb2  mov r14,r8
ram:00055fb4  jmp [r11]
ram:00055fb6  ld.bu 0x181[r29],r10
ram:00055fba  movhi 0x109,r0,r1
ram:00055fbe  cmp r0,r10
ram:00055fc0  setfe r10
ram:00055fc4  st.b r10,-0x6786[r1]
ram:00055fc8  ld.bu 0x180[r29],r17
ram:00055fcc  movhi 0x109,r0,r1
ram:00055fd0  cmp r0,r17
ram:00055fd2  setfe r10
ram:00055fd6  st.b r10,-0x6866[r1]
ram:00055fda  addi 0x4,r26,r27
ram:00055fde  mov 0x0,r10
ram:00055fe0  LAB_ram_00055fe0: mov r10,r16
ram:00055fe2  shl 0x2,r16
ram:00055fe4  add sp,r16
ram:00055fe6  st.w r0,0xc[r16]
ram:00055fea  add 0x1,r10
ram:00055fec  cmp 0x6,r10
ram:00055fee  blt 0x00055fe0
ram:00055ff0  br 0x0005601a
ram:00055ff2  LAB_ram_00055ff2: ld.bu 0x0[r27],r17
ram:00055ff6  addi -0x1,r17,r12
ram:00055ffa  cmp 0x6,r12
ram:00055ffc  bnc 0x00056006
ram:00055ffe  shl 0x2,r17
ram:00056000  add sp,r17
ram:00056002  st.w r27,0x8[r17]
ram:00056006  LAB_ram_00056006: mov r27,r7
ram:00056008  mov 0x10aa24c,r6
ram:0005600e  jarl 0x00064d6a,lp
ram:00056012  mov r10,r13
ram:00056014  cmp r0,r13
ram:00056016  be 0x00056022
ram:00056018  add r13,r27
ram:0005601a  LAB_ram_0005601a: mov r21,r23
ram:0005601c  add r26,r23
ram:0005601e  cmp r23,r27
ram:00056020  bc 0x00055ff2
ram:00056022  LAB_ram_00056022: mov 0x1,r28
ram:00056024  LAB_ram_00056024: addi -0x10,r24,r0
ram:00056028  bne 0x00056052
ram:0005602a  mov r29,r6
ram:0005602c  mov r28,r7
ram:0005602e  jarl 0x0004c010,lp
ram:00056032  mov r10,r12
ram:00056034  ld.w 0x2c[r12],r11
ram:00056038  ld.h 0xf0[r11],r10
ram:0005603c  ld.w 0xf4[r11],r17
ram:00056040  mov 0x5604c,lp
ram:00056046  mov r10,r6
ram:00056048  add r12,r6
ram:0005604a  jmp [r17]
ram:0005604c  mov -0x1,r16
ram:0005604e  st.h r16,0x17e[r29]
ram:00056052  LAB_ram_00056052: mov r28,r13
ram:00056054  shl 0x2,r13
ram:00056056  add sp,r13
ram:00056058  ld.w 0x8[r13],r27
ram:0005605c  cmp r0,r27
ram:0005605e  be 0x000560b8
ram:00056060  cmp r23,r27
ram:00056062  bnc 0x000560b8
ram:00056064  ld.bu 0x0[r27],r17
ram:00056068  cmp r17,r28
ram:0005606a  bne 0x00056098
ram:0005606c  mov r27,r7
ram:0005606e  mov 0x10aa24c,r6
ram:00056074  jarl 0x00064d6a,lp
ram:00056078  mov r10,r21
ram:0005607a  ld.w 0x184[r29],r7
ram:0005607e  mov r22,r6
ram:00056080  addi -0x1,r28,r8
ram:00056084  zxb r8
ram:00056086  jarl 0x0005d8d2,lp
ram:0005608a  mov 0x3,r12
ram:0005608c  st.w r12,0x4[sp]
ram:00056090  st.w r10,0x8[sp]
ram:00056094  add 0x1,r27
ram:00056096  br 0x000560e8
ram:00056098  LAB_ram_00056098: ld.w 0x184[r29],r7
ram:0005609c  mov r22,r6
ram:0005609e  addi -0x1,r28,r8
ram:000560a2  zxb r8
ram:000560a4  jarl 0x0005d8d2,lp
ram:000560a8  mov 0x3,r14
ram:000560aa  st.w r14,0x4[sp]
ram:000560ae  st.w r10,0x8[sp]
ram:000560b2  mov 0x0,r27
ram:000560b4  mov 0x0,r21
ram:000560b6  br 0x000560e8
ram:000560b8  LAB_ram_000560b8: ld.w 0x184[r29],r7
ram:000560bc  mov 0x3,r13
ram:000560be  ld.hu 0x10[r7],r11
ram:000560c2  st.w r0,0x8[sp]
ram:000560c6  st.w r13,0x4[sp]
ram:000560ca  cmp r11,r28
ram:000560cc  bh 0x000560e4
ram:000560ce  mov r22,r6
ram:000560d0  addi -0x1,r28,r8
ram:000560d4  zxb r8
ram:000560d6  jarl 0x0005d8d2,lp
ram:000560da  mov 0x3,r14
ram:000560dc  st.w r14,0x4[sp]
ram:000560e0  st.w r10,0x8[sp]
ram:000560e4  LAB_ram_000560e4: mov 0x0,r27
ram:000560e6  mov 0x0,r21
ram:000560e8  LAB_ram_000560e8: mov r29,r6
ram:000560ea  mov r28,r7
ram:000560ec  jarl 0x0004c010,lp
ram:000560f0  mov r10,r6
ram:000560f2  mov r27,r7
ram:000560f4  mov r21,r8
ram:000560f6  mov r24,r9
ram:000560f8  st.w r28,0x0[sp]
ram:000560fc  jarl 0x0004a842,lp
ram:00056100  mov r29,r6
ram:00056102  mov r28,r7
ram:00056104  jarl 0x0004c010,lp
ram:00056108  mov r10,r6
ram:0005610a  movea 0x4,sp,r7
ram:0005610e  jarl 0x0004a8c2,lp
ram:00056112  ld.w 0x184[r29],r17
ram:00056116  ld.hu 0x10[r17],r17
ram:0005611a  mov r28,r7
ram:0005611c  mov r29,r6
ram:0005611e  cmp r17,r28
ram:00056120  bh 0x00056142
ram:00056122  jarl 0x0004c010,lp
ram:00056126  mov r10,r11
ram:00056128  ld.w 0x2c[r11],r10
ram:0005612c  ld.h 0x10[r10],r14
ram:00056130  ld.w 0x14[r10],r13
ram:00056134  mov 0x56140,lp
ram:0005613a  mov r14,r6
ram:0005613c  add r11,r6
ram:0005613e  jmp [r13]
ram:00056140  br 0x00056160
ram:00056142  LAB_ram_00056142: jarl 0x0004c010,lp
ram:00056146  mov r10,r12
ram:00056148  ld.w 0x2c[r12],r11
ram:0005614c  ld.h 0x18[r11],r10
ram:00056150  ld.w 0x1c[r11],r17
ram:00056154  mov 0x56160,lp
ram:0005615a  mov r10,r6
ram:0005615c  add r12,r6
ram:0005615e  jmp [r17]
ram:00056160  LAB_ram_00056160: add 0x1,r28
ram:00056162  zxb r28
ram:00056164  cmp 0x6,r28
ram:00056166  bh 0x0005616c
ram:00056168  jr 0x00056024
ram:0005616c  LAB_ram_0005616c: jarl 0x0004e25e,lp
ram:00056170  mov r10,r6
ram:00056172  mov 0x8,r7
ram:00056174  jarl 0x0002e1c2,lp
ram:00056178  ld.bu 0x3[r26],r7
ram:0005617c  mov 0xc8608,r6
ram:00056182  jarl 0x0002e21e,lp
ram:00056186  ld.bu 0x3[r26],r7
ram:0005618a  mov r29,r6
ram:0005618c  addi -0x10,r24,r0
ram:00056190  setfe r8
ram:00056194  jarl 0x0004c2f0,lp
ram:00056198  mov r29,r6
ram:0005619a  jarl 0x00055362,lp
ram:0005619e  mov r29,r6
ram:000561a0  jarl 0x0005531e,lp
ram:000561a4  cmp 0x2,r25
ram:000561a6  bne 0x000561c2
ram:000561a8  ld.w 0x2c[r29],r11
ram:000561ac  ld.h 0x18[r11],r10
ram:000561b0  ld.w 0x1c[r11],r17
ram:000561b4  mov 0x561c0,lp
ram:000561ba  mov r10,r6
ram:000561bc  add r29,r6
ram:000561be  jmp [r17]
ram:000561c0  br 0x000561e8
ram:000561c2  LAB_ram_000561c2: ld.w 0x2c[r29],r10
ram:000561c6  ld.h 0x10[r10],r15
ram:000561ca  ld.w 0x14[r10],r14
ram:000561ce  mov 0x561da,lp
ram:000561d4  mov r15,r6
ram:000561d6  add r29,r6
ram:000561d8  jmp [r14]
ram:000561da  ld.bu 0x69c[r29],r13
ram:000561de  cmp r0,r13
ram:000561e0  bne 0x000561e8
ram:000561e2  mov r29,r6
ram:000561e4  jarl 0x00055526,lp
ram:000561e8  LAB_ram_000561e8: mov 0x1,r12
ram:000561ea  br 0x000561ee
ram:000561ec  LAB_ram_000561ec: zxb r12
ram:000561ee  LAB_ram_000561ee: ld.w 0x44[sp],r21
ram:000561f2  ld.w 0x40[sp],r22
ram:000561f6  ld.w 0x4c[sp],lp
ram:000561fa  ld.w 0x24[sp],r29
ram:000561fe  ld.w 0x28[sp],r28
ram:00056202  ld.w 0x2c[sp],r27
ram:00056206  ld.w 0x30[sp],r26
ram:0005620a  ld.w 0x34[sp],r25
ram:0005620e  ld.w 0x38[sp],r24
ram:00056212  ld.w 0x3c[sp],r23
ram:00056216  ld.w 0x48[sp],r20
ram:0005621a  mov r12,r10
ram:0005621c  zxb r10
ram:0005621e  addi 0x50,sp,sp
ram:00056222  jmp [lp]
*/
