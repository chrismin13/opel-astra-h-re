// CSetTimePage_OnItemSelected @ ram:0009921c  (876 bytes)

/* 5 time, 7 date, 9 automatic sync, 11 hour, 13 minute, 21 day, 23 month, 25 year */

undefined1 CSetTimePage_OnItemSelected(int param_1,byte param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uStack_12;
  undefined1 uStack_11;
  char cStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x8c) == 1) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      CSetTimePage_Close(param_1);
    }
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),1);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    CSetTimePage_Close(param_1);
    uVar1 = 1;
  }
  else {
    if (param_2 < 0xd) {
      if (param_2 == 5) {
        CWodItem_SetAttribute(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0xb);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
      if (param_2 == 7) {
        CWodItem_SetAttribute(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0x15);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 9) {
        if (DAT_ram_0108281c != '\0') {
          CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) ^ 8);
          CWodPage_SetCursor(param_1,7);
          DAT_ram_0108281c = 0;
          iVar2 = clock_cfg_auto(&clock_settings);
          clock_set_auto(&clock_settings,iVar2 == 0);
          return 1;
        }
        DAT_ram_0108281c = 1;
        CWodPage_SetCursor(param_1,9);
        return 1;
      }
      if (param_2 == 0xb) {
        CWodItem_SetAttribute(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0xd);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
    }
    else {
      if (param_2 == 0xd) {
        CSetTimePage_Open(param_1);
        CWodItem_SetAttribute(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        CWodPage_SetCursor(param_1,5);
        uStack_12 = CWodSlider_GetValue(param_1 + 0x628);
        uStack_11 = CWodSlider_GetValue(param_1 + 0x750);
        cs_post_message(0xe8,&uStack_12,3);
        return 1;
      }
      if (param_2 == 0x15) {
        CWodItem_SetAttribute(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0x17);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x17) {
        CWodItem_SetAttribute(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0x19);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x19) {
        CSetTimePage_Open(param_1);
        CWodItem_SetAttribute(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        CWodPage_SetCursor(param_1,7);
        cStack_f = CWodSlider_GetValue(param_1 + 0x9b8);
        cStack_f = cStack_f + '0';
        uStack_e = CWodSlider_GetValue(param_1 + 0x890);
        uStack_d = CWodSlider_GetValue(param_1 + 0x768);
        cs_post_message(0xe9,&cStack_f,3);
        return 1;
      }
    }
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009921c  addi -0x14,sp,sp
ram:00099220  st.w lp,0x10[sp]
ram:00099224  st.w r28,0xc[sp]
ram:00099228  st.w r29,0x8[sp]
ram:0009922c  mov r6,r29
ram:0009922e  mov r7,r11
ram:00099230  zxb r11
ram:00099232  mov 0x1,r28
ram:00099234  mov r11,r17
ram:00099236  cmp r0,r17
ram:00099238  bne 0x00099272
ram:0009923a  ld.w 0x8c[r29],r16
ram:0009923e  cmp 0x1,r16
ram:00099240  bne 0x0009924c
ram:00099242  st.w r0,0x8c[r29]
ram:00099246  mov r29,r6
ram:00099248  jarl 0x000995b2,lp
ram:0009924c  LAB_ram_0009924c: ld.w 0x4[r29],r6
ram:00099250  movea 0x140,r0,r7
ram:00099254  jarl 0x0008c4ce,lp
ram:00099258  ld.w 0x4[r29],r6
ram:0009925c  mov 0x1,r7
ram:0009925e  jarl 0x0008c4e6,lp
ram:00099262  ld.w 0x4[r29],r6
ram:00099266  mov 0x0,r7
ram:00099268  jarl 0x0008c892,lp
ram:0009926c  mov 0x1,r11
ram:0009926e  jr 0x00099574
ram:00099272  LAB_ram_00099272: mov r11,r15
ram:00099274  addi -0xfe,r15,r0
ram:00099278  bne 0x00099286
ram:0009927a  mov r29,r6
ram:0009927c  jarl 0x000995b2,lp
ram:00099280  mov 0x1,r11
ram:00099282  jr 0x00099574
ram:00099286  LAB_ram_00099286: mov r11,r10
ram:00099288  cmp 0xd,r10
ram:0009928a  bnc 0x000992a4
ram:0009928c  cmp 0x5,r10
ram:0009928e  be 0x000992d4
ram:00099290  cmp 0x7,r10
ram:00099292  be 0x00099302
ram:00099294  cmp 0x9,r10
ram:00099296  be 0x00099332
ram:00099298  cmp 0xb,r10
ram:0009929a  bne 0x000992a0
ram:0009929c  jr 0x0009939e
ram:000992a0  LAB_ram_000992a0: jr 0x00099560
ram:000992a4  LAB_ram_000992a4: cmp 0xd,r10
ram:000992a6  bne 0x000992ac
ram:000992a8  jr 0x000993e4
ram:000992ac  LAB_ram_000992ac: movea 0x15,r0,r18
ram:000992b0  cmp r18,r10
ram:000992b2  bne 0x000992b8
ram:000992b4  jr 0x0009945e
ram:000992b8  LAB_ram_000992b8: movea 0x17,r0,r18
ram:000992bc  cmp r18,r10
ram:000992be  bne 0x000992c4
ram:000992c0  jr 0x000994a4
ram:000992c4  LAB_ram_000992c4: movea 0x19,r0,r18
ram:000992c8  cmp r18,r10
ram:000992ca  bne 0x000992d0
ram:000992cc  jr 0x000994ea
ram:000992d0  LAB_ram_000992d0: jr 0x00099560
ram:000992d4  LAB_ram_000992d4: movea 0x628,r29,r6
ram:000992d8  ld.hu 0x62e[r29],r14
ram:000992dc  andi 0x1fff,r14,r13
ram:000992e0  ori 0x8000,r13,r12
ram:000992e4  mov r12,r11
ram:000992e6  zxh r11
ram:000992e8  mov r11,r10
ram:000992ea  mov r10,r7
ram:000992ec  jarl 0x00089aea,lp
ram:000992f0  mov r29,r6
ram:000992f2  mov 0xb,r7
ram:000992f4  jarl 0x0008d000,lp
ram:000992f8  mov 0x2,r17
ram:000992fa  st.w r17,0x8c[r29]
ram:000992fe  jr 0x0009956e
ram:00099302  LAB_ram_00099302: movea 0x768,r29,r6
ram:00099306  ld.hu 0x76e[r29],r16
ram:0009930a  andi 0x1fff,r16,r15
ram:0009930e  ori 0x8000,r15,r14
ram:00099312  mov r14,r13
ram:00099314  zxh r13
ram:00099316  mov r13,r12
ram:00099318  mov r12,r7
ram:0009931a  jarl 0x00089aea,lp
ram:0009931e  mov r29,r6
ram:00099320  movea 0x15,r0,r7
ram:00099324  jarl 0x0008d000,lp
ram:00099328  mov 0x3,r11
ram:0009932a  st.w r11,0x8c[r29]
ram:0009932e  jr 0x0009956e
ram:00099332  LAB_ram_00099332: movhi 0x108,r0,r10
ram:00099336  ld.bu 0x281c[r10],r10
ram:0009933a  cmp r0,r10
ram:0009933c  be 0x00099388
ram:0009933e  movea 0x518,r29,r6
ram:00099342  ld.hu 0x51e[r29],r17
ram:00099346  xori 0x8,r17,r16
ram:0009934a  mov r16,r15
ram:0009934c  zxh r15
ram:0009934e  mov r15,r14
ram:00099350  mov r14,r7
ram:00099352  jarl 0x00089aea,lp
ram:00099356  mov r29,r6
ram:00099358  mov 0x7,r7
ram:0009935a  jarl 0x0008d000,lp
ram:0009935e  mov 0x0,r19
ram:00099360  movhi 0x108,r0,r1
ram:00099364  st.b r19,0x281c[r1]
ram:00099368  mov 0x1084748,r6
ram:0009936e  jarl 0x00035e20,lp
ram:00099372  cmp r0,r10
ram:00099374  setfe r10
ram:00099378  mov r10,r7
ram:0009937a  mov 0x1084748,r6
ram:00099380  jarl 0x00035f46,lp
ram:00099384  jr 0x0009956e
ram:00099388  LAB_ram_00099388: mov 0x1,r19
ram:0009938a  movhi 0x108,r0,r1
ram:0009938e  st.b r19,0x281c[r1]
ram:00099392  mov r29,r6
ram:00099394  mov 0x9,r7
ram:00099396  jarl 0x0008d000,lp
ram:0009939a  jr 0x0009956e
ram:0009939e  LAB_ram_0009939e: movea 0x628,r29,r6
ram:000993a2  ld.hu 0x62e[r29],r13
ram:000993a6  andi 0x1fff,r13,r12
ram:000993aa  mov r12,r11
ram:000993ac  zxh r11
ram:000993ae  mov r11,r10
ram:000993b0  mov r10,r7
ram:000993b2  jarl 0x00089aea,lp
ram:000993b6  movea 0x750,r29,r6
ram:000993ba  ld.hu 0x756[r29],r17
ram:000993be  andi 0x1fff,r17,r16
ram:000993c2  ori 0x8000,r16,r15
ram:000993c6  mov r15,r14
ram:000993c8  zxh r14
ram:000993ca  mov r14,r13
ram:000993cc  mov r13,r7
ram:000993ce  jarl 0x00089aea,lp
ram:000993d2  mov r29,r6
ram:000993d4  mov 0xd,r7
ram:000993d6  jarl 0x0008d000,lp
ram:000993da  mov 0x2,r12
ram:000993dc  st.w r12,0x8c[r29]
ram:000993e0  jr 0x0009956e
ram:000993e4  LAB_ram_000993e4: mov r29,r6
ram:000993e6  jarl 0x000996be,lp
ram:000993ea  movea 0x628,r29,r6
ram:000993ee  ld.hu 0x62e[r29],r11
ram:000993f2  andi 0x1fff,r11,r10
ram:000993f6  mov r10,r17
ram:000993f8  zxh r17
ram:000993fa  mov r17,r16
ram:000993fc  mov r16,r7
ram:000993fe  jarl 0x00089aea,lp
ram:00099402  movea 0x750,r29,r6
ram:00099406  ld.hu 0x756[r29],r15
ram:0009940a  andi 0x1fff,r15,r14
ram:0009940e  mov r14,r13
ram:00099410  zxh r13
ram:00099412  mov r13,r12
ram:00099414  mov r12,r7
ram:00099416  jarl 0x00089aea,lp
ram:0009941a  mov 0x1,r11
ram:0009941c  st.w r11,0x8c[r29]
ram:00099420  mov r29,r6
ram:00099422  mov 0x5,r7
ram:00099424  jarl 0x0008d000,lp
ram:00099428  movea 0x628,r29,r6
ram:0009942c  jarl 0x0008a9f2,lp
ram:00099430  andi 0xff,r10,r10
ram:00099434  zxb r10
ram:00099436  st.b r10,0x2[sp]
ram:0009943a  movea 0x750,r29,r6
ram:0009943e  jarl 0x0008a9f2,lp
ram:00099442  andi 0xff,r10,r10
ram:00099446  zxb r10
ram:00099448  st.b r10,0x3[sp]
ram:0009944c  movea 0x2,sp,r7
ram:00099450  movea 0xe8,r0,r6
ram:00099454  mov 0x3,r8
ram:00099456  jarl 0x00039be2,lp
ram:0009945a  jr 0x0009956e
ram:0009945e  LAB_ram_0009945e: movea 0x768,r29,r6
ram:00099462  ld.hu 0x76e[r29],r10
ram:00099466  andi 0x1fff,r10,r17
ram:0009946a  mov r17,r16
ram:0009946c  zxh r16
ram:0009946e  mov r16,r15
ram:00099470  mov r15,r7
ram:00099472  jarl 0x00089aea,lp
ram:00099476  movea 0x890,r29,r6
ram:0009947a  ld.hu 0x896[r29],r14
ram:0009947e  andi 0x1fff,r14,r13
ram:00099482  ori 0x8000,r13,r12
ram:00099486  mov r12,r11
ram:00099488  zxh r11
ram:0009948a  mov r11,r10
ram:0009948c  mov r10,r7
ram:0009948e  jarl 0x00089aea,lp
ram:00099492  mov r29,r6
ram:00099494  movea 0x17,r0,r7
ram:00099498  jarl 0x0008d000,lp
ram:0009949c  mov 0x3,r17
ram:0009949e  st.w r17,0x8c[r29]
ram:000994a2  br 0x0009956e
ram:000994a4  LAB_ram_000994a4: movea 0x890,r29,r6
ram:000994a8  ld.hu 0x896[r29],r16
ram:000994ac  andi 0x1fff,r16,r15
ram:000994b0  mov r15,r14
ram:000994b2  zxh r14
ram:000994b4  mov r14,r13
ram:000994b6  mov r13,r7
ram:000994b8  jarl 0x00089aea,lp
ram:000994bc  movea 0x9b8,r29,r6
ram:000994c0  ld.hu 0x9be[r29],r12
ram:000994c4  andi 0x1fff,r12,r11
ram:000994c8  ori 0x8000,r11,r10
ram:000994cc  mov r10,r17
ram:000994ce  zxh r17
ram:000994d0  mov r17,r16
ram:000994d2  mov r16,r7
ram:000994d4  jarl 0x00089aea,lp
ram:000994d8  mov r29,r6
ram:000994da  movea 0x19,r0,r7
ram:000994de  jarl 0x0008d000,lp
ram:000994e2  mov 0x3,r15
ram:000994e4  st.w r15,0x8c[r29]
ram:000994e8  br 0x0009956e
ram:000994ea  LAB_ram_000994ea: mov r29,r6
ram:000994ec  jarl 0x000996be,lp
ram:000994f0  movea 0x9b8,r29,r6
ram:000994f4  ld.hu 0x9be[r29],r14
ram:000994f8  andi 0x1fff,r14,r13
ram:000994fc  mov r13,r12
ram:000994fe  zxh r12
ram:00099500  mov r12,r11
ram:00099502  mov r11,r7
ram:00099504  jarl 0x00089aea,lp
ram:00099508  mov 0x1,r10
ram:0009950a  st.w r10,0x8c[r29]
ram:0009950e  mov r29,r6
ram:00099510  mov 0x7,r7
ram:00099512  jarl 0x0008d000,lp
ram:00099516  movea 0x9b8,r29,r6
ram:0009951a  jarl 0x0008a9f2,lp
ram:0009951e  addi -0x7d0,r10,r10
ram:00099522  andi 0xff,r10,r10
ram:00099526  zxb r10
ram:00099528  st.b r10,0x5[sp]
ram:0009952c  movea 0x890,r29,r6
ram:00099530  jarl 0x0008a9f2,lp
ram:00099534  andi 0xff,r10,r10
ram:00099538  zxb r10
ram:0009953a  st.b r10,0x6[sp]
ram:0009953e  movea 0x768,r29,r6
ram:00099542  jarl 0x0008a9f2,lp
ram:00099546  andi 0xff,r10,r10
ram:0009954a  zxb r10
ram:0009954c  st.b r10,0x7[sp]
ram:00099550  movea 0x5,sp,r7
ram:00099554  movea 0xe9,r0,r6
ram:00099558  mov 0x3,r8
ram:0009955a  jarl 0x00039be2,lp
ram:0009955e  br 0x0009956e
ram:00099560  LAB_ram_00099560: mov r29,r6
ram:00099562  mov r11,r17
ram:00099564  mov r17,r7
ram:00099566  jarl 0x0008d2b8,lp
ram:0009956a  mov r10,r11
ram:0009956c  mov r11,r28
ram:0009956e  LAB_ram_0009956e: mov r28,r16
ram:00099570  mov r16,r11
ram:00099572  zxb r11
ram:00099574  LAB_ram_00099574: mov r11,r10
ram:00099576  ld.w 0x10[sp],lp
ram:0009957a  ld.w 0x8[sp],r29
ram:0009957e  ld.w 0xc[sp],r28
ram:00099582  addi 0x14,sp,sp
ram:00099586  jmp [lp]
*/
