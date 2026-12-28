// CMenuCtrlPanel_HandleWOD @ ram:00055f2a  (1052 bytes)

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
      iVar4 = Wod_ItemLength(&DAT_ram_010aa378,pbVar10);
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
        uVar3 = Wod_ItemLength(&DAT_ram_010aa378,pbVar10);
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
ram:00055f2a  addi -0x50,sp,sp
ram:00055f2e  st.w lp,0x4c[sp]
ram:00055f32  st.w r21,0x44[sp]
ram:00055f36  mov r8,r21
ram:00055f38  st.w r26,0x30[sp]
ram:00055f3c  mov r7,r26
ram:00055f3e  st.w r20,0x48[sp]
ram:00055f42  st.w r22,0x40[sp]
ram:00055f46  st.w r23,0x3c[sp]
ram:00055f4a  st.w r24,0x38[sp]
ram:00055f4e  st.w r25,0x34[sp]
ram:00055f52  st.w r27,0x2c[sp]
ram:00055f56  st.w r28,0x28[sp]
ram:00055f5a  st.w r29,0x24[sp]
ram:00055f5e  mov r6,r29
ram:00055f60  st.b r0,0x69c[r29]
ram:00055f64  ld.bu 0x1[r26],r17
ram:00055f68  ld.bu 0x2[r26],r28
ram:00055f6c  zxh r21
ram:00055f6e  ld.bu 0x0[r26],r23
ram:00055f72  shl 0x8,r17
ram:00055f74  or r17,r28
ram:00055f76  zxh r28
ram:00055f78  mov r9,r24
ram:00055f7a  addi -0x11,r24,r0
ram:00055f7e  bne 0x00055f92
ram:00055f80  ld.hu 0x18a[r29],r13
ram:00055f84  andi 0xe3f8,r28,r28
ram:00055f88  andi 0x1c07,r13,r13
ram:00055f8c  or r13,r28
ram:00055f8e  zxh r28
ram:00055f90  br 0x00055f9a
ram:00055f92  LAB_ram_00055f92: movea 0x6a0,r29,r6
ram:00055f96  jarl 0x0003859e,lp
ram:00055f9a  LAB_ram_00055f9a: andi 0xc0,r28,r15
ram:00055f9e  sar 0x6,r15
ram:00055fa0  cmp 0x2,r15
ram:00055fa2  ble 0x00055fa8
ram:00055fa4  andi 0xff3f,r28,r28
ram:00055fa8  LAB_ram_00055fa8: andi 0x1c00,r28,r12
ram:00055fac  st.h r12,0x69e[r29]
ram:00055fb0  andi 0x300,r28,r25
ram:00055fb4  shr 0x8,r25
ram:00055fb6  zxb r25
ram:00055fb8  jarl 0x0004e368,lp
ram:00055fbc  mov r10,r6
ram:00055fbe  mov 0x8,r7
ram:00055fc0  jarl 0x0002e1d4,lp
ram:00055fc4  ld.hu 0x69e[r29],r7
ram:00055fc8  mov 0xc9570,r6
ram:00055fce  mov r25,r8
ram:00055fd0  jarl 0x0002e230,lp
ram:00055fd4  ld.hu 0x69e[r29],r13
ram:00055fd8  addi -0x401,r13,r0
ram:00055fdc  bc 0x0005602a
ram:00055fde  cmp 0x2,r25
ram:00055fe0  bne 0x00055fe6
ram:00055fe2  mov 0x0,r27
ram:00055fe4  br 0x00056006
ram:00055fe6  LAB_ram_00055fe6: cmp 0x1,r25
ram:00055fe8  bne 0x00055ff4
ram:00055fea  andi 0x3c0,r28,r16
ram:00055fee  mov r16,r27
ram:00055ff0  zxh r27
ram:00055ff2  br 0x00056006
ram:00055ff4  LAB_ram_00055ff4: andi 0xfcff,r28,r28
ram:00055ff8  andi 0x300,r28,r12
ram:00055ffc  mov r12,r27
ram:00055ffe  zxh r27
ram:00056000  mov 0x1,r10
ram:00056002  st.b r10,0x69c[r29]
ram:00056006  LAB_ram_00056006: andi 0x7,r28,r16
ram:0005600a  be 0x00056010
ram:0005600c  add 0x1,r27
ram:0005600e  zxh r27
ram:00056010  LAB_ram_00056010: andi 0x4000,r28,r11
ram:00056014  setfne r13
ram:00056018  st.b r13,0x180[r29]
ram:0005601c  andi 0x2000,r28,r14
ram:00056020  setfne r16
ram:00056024  st.b r16,0x181[r29]
ram:00056028  br 0x0005604e
ram:0005602a  LAB_ram_0005602a: addi -0x1401,r13,r0
ram:0005602e  bc 0x00056048
ram:00056030  mov 0x0,r27
ram:00056032  cmp 0x2,r25
ram:00056034  be 0x00056038
ram:00056036  mov r13,r27
ram:00056038  LAB_ram_00056038: andi 0xfc38,r28,r28
ram:0005603c  mov 0x1,r13
ram:0005603e  st.b r13,0x180[r29]
ram:00056042  st.b r13,0x181[r29]
ram:00056046  br 0x0005604e
ram:00056048  LAB_ram_00056048: ori 0xffff,r0,r27
ram:0005604c  and r27,r27
ram:0005604e  LAB_ram_0005604e: mov 0x10a9130,r22
ram:00056054  jarl 0x0004e368,lp
ram:00056058  mov r10,r6
ram:0005605a  mov 0x8,r7
ram:0005605c  jarl 0x0002e1d4,lp
ram:00056060  mov r27,r7
ram:00056062  mov 0xc9510,r6
ram:00056068  jarl 0x0002e230,lp
ram:0005606c  mov r22,r6
ram:0005606e  mov r27,r7
ram:00056070  jarl 0x0005d7d6,lp
ram:00056074  mov r10,r12
ram:00056076  cmp r0,r12
ram:00056078  bne 0x0005607e
ram:0005607a  jr 0x0005630e
ram:0005607e  LAB_ram_0005607e: ld.w 0x2c[r29],r17
ram:00056082  st.h r28,0x18a[r29]
ram:00056086  st.b r23,0x188[r29]
ram:0005608a  ld.h 0x18[r17],r11
ram:0005608e  st.w r12,0x184[r29]
ram:00056092  ld.w 0x1c[r17],r10
ram:00056096  mov 0x560a2,lp
ram:0005609c  mov r11,r6
ram:0005609e  add r29,r6
ram:000560a0  jmp [r10]
ram:000560a2  ld.w 0x2c[r29],r17
ram:000560a6  ld.w 0x184[r29],r10
ram:000560aa  mov 0x560d8,lp
ram:000560b0  ld.h 0x38[r17],r16
ram:000560b4  ld.hu 0x6[r10],r12
ram:000560b8  mov r16,r6
ram:000560ba  ld.h 0x0[r10],r15
ram:000560be  ld.hu 0x4[r10],r13
ram:000560c2  ld.h 0x2[r10],r14
ram:000560c6  st.w r12,0x0[sp]
ram:000560ca  ld.w 0x3c[r17],r11
ram:000560ce  add r29,r6
ram:000560d0  mov r15,r7
ram:000560d2  mov r13,r9
ram:000560d4  mov r14,r8
ram:000560d6  jmp [r11]
ram:000560d8  ld.bu 0x181[r29],r10
ram:000560dc  movhi 0x109,r0,r1
ram:000560e0  cmp r0,r10
ram:000560e2  setfe r10
ram:000560e6  st.b r10,-0x6786[r1]
ram:000560ea  ld.bu 0x180[r29],r17
ram:000560ee  movhi 0x109,r0,r1
ram:000560f2  cmp r0,r17
ram:000560f4  setfe r10
ram:000560f8  st.b r10,-0x6866[r1]
ram:000560fc  addi 0x4,r26,r27
ram:00056100  mov 0x0,r10
ram:00056102  LAB_ram_00056102: mov r10,r16
ram:00056104  shl 0x2,r16
ram:00056106  add sp,r16
ram:00056108  st.w r0,0xc[r16]
ram:0005610c  add 0x1,r10
ram:0005610e  cmp 0x6,r10
ram:00056110  blt 0x00056102
ram:00056112  br 0x0005613c
ram:00056114  LAB_ram_00056114: ld.bu 0x0[r27],r17
ram:00056118  addi -0x1,r17,r12
ram:0005611c  cmp 0x6,r12
ram:0005611e  bnc 0x00056128
ram:00056120  shl 0x2,r17
ram:00056122  add sp,r17
ram:00056124  st.w r27,0x8[r17]
ram:00056128  LAB_ram_00056128: mov r27,r7
ram:0005612a  mov 0x10aa378,r6
ram:00056130  jarl 0x00064e8c,lp
ram:00056134  mov r10,r13
ram:00056136  cmp r0,r13
ram:00056138  be 0x00056144
ram:0005613a  add r13,r27
ram:0005613c  LAB_ram_0005613c: mov r21,r23
ram:0005613e  add r26,r23
ram:00056140  cmp r23,r27
ram:00056142  bc 0x00056114
ram:00056144  LAB_ram_00056144: mov 0x1,r28
ram:00056146  LAB_ram_00056146: addi -0x10,r24,r0
ram:0005614a  bne 0x00056174
ram:0005614c  mov r29,r6
ram:0005614e  mov r28,r7
ram:00056150  jarl 0x0004c11a,lp
ram:00056154  mov r10,r12
ram:00056156  ld.w 0x2c[r12],r11
ram:0005615a  ld.h 0xf0[r11],r10
ram:0005615e  ld.w 0xf4[r11],r17
ram:00056162  mov 0x5616e,lp
ram:00056168  mov r10,r6
ram:0005616a  add r12,r6
ram:0005616c  jmp [r17]
ram:0005616e  mov -0x1,r16
ram:00056170  st.h r16,0x17e[r29]
ram:00056174  LAB_ram_00056174: mov r28,r13
ram:00056176  shl 0x2,r13
ram:00056178  add sp,r13
ram:0005617a  ld.w 0x8[r13],r27
ram:0005617e  cmp r0,r27
ram:00056180  be 0x000561da
ram:00056182  cmp r23,r27
ram:00056184  bnc 0x000561da
ram:00056186  ld.bu 0x0[r27],r17
ram:0005618a  cmp r17,r28
ram:0005618c  bne 0x000561ba
ram:0005618e  mov r27,r7
ram:00056190  mov 0x10aa378,r6
ram:00056196  jarl 0x00064e8c,lp
ram:0005619a  mov r10,r21
ram:0005619c  ld.w 0x184[r29],r7
ram:000561a0  mov r22,r6
ram:000561a2  addi -0x1,r28,r8
ram:000561a6  zxb r8
ram:000561a8  jarl 0x0005d9f4,lp
ram:000561ac  mov 0x3,r12
ram:000561ae  st.w r12,0x4[sp]
ram:000561b2  st.w r10,0x8[sp]
ram:000561b6  add 0x1,r27
ram:000561b8  br 0x0005620a
ram:000561ba  LAB_ram_000561ba: ld.w 0x184[r29],r7
ram:000561be  mov r22,r6
ram:000561c0  addi -0x1,r28,r8
ram:000561c4  zxb r8
ram:000561c6  jarl 0x0005d9f4,lp
ram:000561ca  mov 0x3,r14
ram:000561cc  st.w r14,0x4[sp]
ram:000561d0  st.w r10,0x8[sp]
ram:000561d4  mov 0x0,r27
ram:000561d6  mov 0x0,r21
ram:000561d8  br 0x0005620a
ram:000561da  LAB_ram_000561da: ld.w 0x184[r29],r7
ram:000561de  mov 0x3,r13
ram:000561e0  ld.hu 0x10[r7],r11
ram:000561e4  st.w r0,0x8[sp]
ram:000561e8  st.w r13,0x4[sp]
ram:000561ec  cmp r11,r28
ram:000561ee  bh 0x00056206
ram:000561f0  mov r22,r6
ram:000561f2  addi -0x1,r28,r8
ram:000561f6  zxb r8
ram:000561f8  jarl 0x0005d9f4,lp
ram:000561fc  mov 0x3,r14
ram:000561fe  st.w r14,0x4[sp]
ram:00056202  st.w r10,0x8[sp]
ram:00056206  LAB_ram_00056206: mov 0x0,r27
ram:00056208  mov 0x0,r21
ram:0005620a  LAB_ram_0005620a: mov r29,r6
ram:0005620c  mov r28,r7
ram:0005620e  jarl 0x0004c11a,lp
ram:00056212  mov r10,r6
ram:00056214  mov r27,r7
ram:00056216  mov r21,r8
ram:00056218  mov r24,r9
ram:0005621a  st.w r28,0x0[sp]
ram:0005621e  jarl 0x0004a94c,lp
ram:00056222  mov r29,r6
ram:00056224  mov r28,r7
ram:00056226  jarl 0x0004c11a,lp
ram:0005622a  mov r10,r6
ram:0005622c  movea 0x4,sp,r7
ram:00056230  jarl 0x0004a9cc,lp
ram:00056234  ld.w 0x184[r29],r17
ram:00056238  ld.hu 0x10[r17],r17
ram:0005623c  mov r28,r7
ram:0005623e  mov r29,r6
ram:00056240  cmp r17,r28
ram:00056242  bh 0x00056264
ram:00056244  jarl 0x0004c11a,lp
ram:00056248  mov r10,r11
ram:0005624a  ld.w 0x2c[r11],r10
ram:0005624e  ld.h 0x10[r10],r14
ram:00056252  ld.w 0x14[r10],r13
ram:00056256  mov 0x56262,lp
ram:0005625c  mov r14,r6
ram:0005625e  add r11,r6
ram:00056260  jmp [r13]
ram:00056262  br 0x00056282
ram:00056264  LAB_ram_00056264: jarl 0x0004c11a,lp
ram:00056268  mov r10,r12
ram:0005626a  ld.w 0x2c[r12],r11
ram:0005626e  ld.h 0x18[r11],r10
ram:00056272  ld.w 0x1c[r11],r17
ram:00056276  mov 0x56282,lp
ram:0005627c  mov r10,r6
ram:0005627e  add r12,r6
ram:00056280  jmp [r17]
ram:00056282  LAB_ram_00056282: add 0x1,r28
ram:00056284  zxb r28
ram:00056286  cmp 0x6,r28
ram:00056288  bh 0x0005628e
ram:0005628a  jr 0x00056146
ram:0005628e  LAB_ram_0005628e: jarl 0x0004e368,lp
ram:00056292  mov r10,r6
ram:00056294  mov 0x8,r7
ram:00056296  jarl 0x0002e1d4,lp
ram:0005629a  ld.bu 0x3[r26],r7
ram:0005629e  mov 0xc9544,r6
ram:000562a4  jarl 0x0002e230,lp
ram:000562a8  ld.bu 0x3[r26],r7
ram:000562ac  mov r29,r6
ram:000562ae  addi -0x10,r24,r0
ram:000562b2  setfe r8
ram:000562b6  jarl 0x0004c3fa,lp
ram:000562ba  mov r29,r6
ram:000562bc  jarl 0x00055484,lp
ram:000562c0  mov r29,r6
ram:000562c2  jarl 0x00055440,lp
ram:000562c6  cmp 0x2,r25
ram:000562c8  bne 0x000562e4
ram:000562ca  ld.w 0x2c[r29],r11
ram:000562ce  ld.h 0x18[r11],r10
ram:000562d2  ld.w 0x1c[r11],r17
ram:000562d6  mov 0x562e2,lp
ram:000562dc  mov r10,r6
ram:000562de  add r29,r6
ram:000562e0  jmp [r17]
ram:000562e2  br 0x0005630a
ram:000562e4  LAB_ram_000562e4: ld.w 0x2c[r29],r10
ram:000562e8  ld.h 0x10[r10],r15
ram:000562ec  ld.w 0x14[r10],r14
ram:000562f0  mov 0x562fc,lp
ram:000562f6  mov r15,r6
ram:000562f8  add r29,r6
ram:000562fa  jmp [r14]
ram:000562fc  ld.bu 0x69c[r29],r13
ram:00056300  cmp r0,r13
ram:00056302  bne 0x0005630a
ram:00056304  mov r29,r6
ram:00056306  jarl 0x00055648,lp
ram:0005630a  LAB_ram_0005630a: mov 0x1,r12
ram:0005630c  br 0x00056310
ram:0005630e  LAB_ram_0005630e: zxb r12
ram:00056310  LAB_ram_00056310: ld.w 0x44[sp],r21
ram:00056314  ld.w 0x40[sp],r22
ram:00056318  ld.w 0x4c[sp],lp
ram:0005631c  ld.w 0x24[sp],r29
ram:00056320  ld.w 0x28[sp],r28
ram:00056324  ld.w 0x2c[sp],r27
ram:00056328  ld.w 0x30[sp],r26
ram:0005632c  ld.w 0x34[sp],r25
ram:00056330  ld.w 0x38[sp],r24
ram:00056334  ld.w 0x3c[sp],r23
ram:00056338  ld.w 0x48[sp],r20
ram:0005633c  mov r12,r10
ram:0005633e  zxb r10
ram:00056340  addi 0x50,sp,sp
ram:00056344  jmp [lp]
*/
