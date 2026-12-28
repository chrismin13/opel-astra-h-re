// FUN_ram_00051540 @ ram:00051540  (710 bytes)

void FUN_ram_00051540(int *param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  char cStack_12;
  undefined1 uStack_11;
  
  param_3 = param_3 & 0xff;
  cStack_12 = '\0';
  if (param_3 < 0xa5) {
    if (param_3 - 0x90 < 3) {
      iVar1 = FUN_ram_00051014(param_1,1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_00051014(param_1,2);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_00051014(param_1,4);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684b8(param_1 + 0x5be6);
      if (iVar1 != 0) {
        FUN_ram_000684f4(param_1 + 0x5be6);
        return;
      }
      (**(code **)(param_1[0x5bf1] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5bf1] + 0x10) + 0x16f98);
      return;
    }
    if (param_3 == 0xa3) {
      iVar1 = FUN_ram_00051014(param_1,8);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684b8(param_1 + 0x5caa);
      if (iVar1 != 0) {
        FUN_ram_000684f4(param_1 + 0x5caa);
        return;
      }
      (**(code **)(param_1[0x5cb5] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5cb5] + 0x10) + 0x172a8);
      return;
    }
    if (param_3 == 0xa4) {
      iVar1 = FUN_ram_00051014(param_1,0x20);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684b8(param_1 + 0x5d0c);
      if (iVar1 != 0) {
        FUN_ram_000684f4(param_1 + 0x5d0c);
        return;
      }
      (**(code **)(param_1[0x5d17] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5d17] + 0x10) + 0x17430);
      return;
    }
  }
  else {
    if (param_3 == 0xa5) {
      iVar1 = FUN_ram_00051014(param_1,0x10);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684b8(param_1 + 0x5d6e);
      if (iVar1 != 0) {
        FUN_ram_000684f4(param_1 + 0x5d6e);
        return;
      }
      (**(code **)(param_1[0x5d79] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5d79] + 0x10) + 0x175b8);
      return;
    }
    if (param_3 == 0xb0) {
      iVar1 = FUN_ram_00051014(param_1,0x40);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_00039cee();
      if (iVar1 == 0) {
        return;
      }
      FUN_ram_00052236(&DAT_ram_01025294,param_2,0xb0,&cStack_12,&uStack_11);
      cfg_bc_speed_enabled(cStack_12 != '\0');
      (**(code **)(*param_1 + 0x14))((int)*(short *)(*param_1 + 0x10) + (int)param_1,param_2,0xb0);
      return;
    }
    if (param_3 == 0xb1) {
      iVar1 = FUN_ram_00051014(param_1,0x80);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684b8(param_1 + 0x5dd0);
      if (iVar1 != 0) {
        FUN_ram_000684f4(param_1 + 0x5dd0);
        return;
      }
      (**(code **)(param_1[0x5ddb] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5ddb] + 0x10) + 0x17740);
      return;
    }
  }
  FUN_ram_0002ed06(DAT_ram_0100d97c,2);
  log_printf("CDisplayManager::NewPopupInfoString: Unknown popup infostring type %d",param_3);
  return;
}


/* ---- disassembly ----
ram:00051540  addi -0x18,sp,sp
ram:00051544  st.w lp,0x14[sp]
ram:00051548  st.w r27,0x10[sp]
ram:0005154c  st.w r28,0xc[sp]
ram:00051550  st.w r29,0x8[sp]
ram:00051554  mov r6,r29
ram:00051556  mov r7,r27
ram:00051558  zxb r27
ram:0005155a  mov r8,r28
ram:0005155c  zxb r28
ram:0005155e  st.b r0,0x6[sp]
ram:00051562  mov r28,r10
ram:00051564  addi -0xa5,r10,r0
ram:00051568  bc 0x00051582
ram:0005156a  addi -0x90,r10,r10
ram:0005156e  cmp 0x2,r10
ram:00051570  bnh 0x000515a4
ram:00051572  addi -0x13,r10,r0
ram:00051576  be 0x0005161c
ram:00051578  addi -0x14,r10,r0
ram:0005157c  be 0x00051674
ram:0005157e  jr 0x000517d6
ram:00051582  LAB_ram_00051582: addi -0xa5,r10,r0
ram:00051586  bne 0x0005158c
ram:00051588  jr 0x000516ce
ram:0005158c  LAB_ram_0005158c: addi -0xb0,r10,r0
ram:00051590  bne 0x00051596
ram:00051592  jr 0x00051724
ram:00051596  LAB_ram_00051596: addi -0xb1,r10,r0
ram:0005159a  bne 0x000515a0
ram:0005159c  jr 0x00051784
ram:000515a0  LAB_ram_000515a0: jr 0x000517d6
ram:000515a4  LAB_ram_000515a4: mov r29,r6
ram:000515a6  mov 0x1,r7
ram:000515a8  jarl 0x00051014,lp
ram:000515ac  cmp r0,r10
ram:000515ae  be 0x000515b4
ram:000515b0  jr 0x000517f0
ram:000515b4  LAB_ram_000515b4: mov r29,r6
ram:000515b6  mov 0x2,r7
ram:000515b8  jarl 0x00051014,lp
ram:000515bc  cmp r0,r10
ram:000515be  be 0x000515c4
ram:000515c0  jr 0x000517f0
ram:000515c4  LAB_ram_000515c4: mov r29,r6
ram:000515c6  mov 0x4,r7
ram:000515c8  jarl 0x00051014,lp
ram:000515cc  cmp r0,r10
ram:000515ce  be 0x000515d4
ram:000515d0  jr 0x000517f0
ram:000515d4  LAB_ram_000515d4: movhi 0x1,r29,r6
ram:000515d8  movea 0x6f98,r6,r6
ram:000515dc  jarl 0x000684b8,lp
ram:000515e0  cmp r0,r10
ram:000515e2  be 0x000515f4
ram:000515e4  movhi 0x1,r29,r6
ram:000515e8  movea 0x6f98,r6,r6
ram:000515ec  jarl 0x000684f4,lp
ram:000515f0  jr 0x000517f0
ram:000515f4  LAB_ram_000515f4: movhi 0x1,r29,r18
ram:000515f8  ld.w 0x6fc4[r18],r10
ram:000515fc  movhi 0x1,r29,r15
ram:00051600  ld.h 0x10[r10],r16
ram:00051604  ld.w 0x14[r10],r14
ram:00051608  movea 0x6f98,r15,r15
ram:0005160c  mov 0x51618,lp
ram:00051612  mov r16,r6
ram:00051614  add r15,r6
ram:00051616  jmp [r14]
ram:00051618  jr 0x000517f0
ram:0005161c  LAB_ram_0005161c: mov r29,r6
ram:0005161e  mov 0x8,r7
ram:00051620  jarl 0x00051014,lp
ram:00051624  cmp r0,r10
ram:00051626  be 0x0005162c
ram:00051628  jr 0x000517f0
ram:0005162c  LAB_ram_0005162c: movhi 0x1,r29,r6
ram:00051630  movea 0x72a8,r6,r6
ram:00051634  jarl 0x000684b8,lp
ram:00051638  cmp r0,r10
ram:0005163a  be 0x0005164c
ram:0005163c  movhi 0x1,r29,r6
ram:00051640  movea 0x72a8,r6,r6
ram:00051644  jarl 0x000684f4,lp
ram:00051648  jr 0x000517f0
ram:0005164c  LAB_ram_0005164c: movhi 0x1,r29,r18
ram:00051650  ld.w 0x72d4[r18],r13
ram:00051654  movhi 0x1,r29,r11
ram:00051658  ld.h 0x10[r13],r12
ram:0005165c  ld.w 0x14[r13],r10
ram:00051660  movea 0x72a8,r11,r11
ram:00051664  mov 0x51670,lp
ram:0005166a  mov r12,r6
ram:0005166c  add r11,r6
ram:0005166e  jmp [r10]
ram:00051670  jr 0x000517f0
ram:00051674  LAB_ram_00051674: mov r29,r6
ram:00051676  movea 0x20,r0,r7
ram:0005167a  jarl 0x00051014,lp
ram:0005167e  cmp r0,r10
ram:00051680  be 0x00051686
ram:00051682  jr 0x000517f0
ram:00051686  LAB_ram_00051686: movhi 0x1,r29,r6
ram:0005168a  movea 0x7430,r6,r6
ram:0005168e  jarl 0x000684b8,lp
ram:00051692  cmp r0,r10
ram:00051694  be 0x000516a6
ram:00051696  movhi 0x1,r29,r6
ram:0005169a  movea 0x7430,r6,r6
ram:0005169e  jarl 0x000684f4,lp
ram:000516a2  jr 0x000517f0
ram:000516a6  LAB_ram_000516a6: movhi 0x1,r29,r18
ram:000516aa  ld.w 0x745c[r18],r10
ram:000516ae  movhi 0x1,r29,r15
ram:000516b2  ld.h 0x10[r10],r16
ram:000516b6  ld.w 0x14[r10],r14
ram:000516ba  movea 0x7430,r15,r15
ram:000516be  mov 0x516ca,lp
ram:000516c4  mov r16,r6
ram:000516c6  add r15,r6
ram:000516c8  jmp [r14]
ram:000516ca  jr 0x000517f0
ram:000516ce  LAB_ram_000516ce: mov r29,r6
ram:000516d0  movea 0x10,r0,r7
ram:000516d4  jarl 0x00051014,lp
ram:000516d8  cmp r0,r10
ram:000516da  be 0x000516e0
ram:000516dc  jr 0x000517f0
ram:000516e0  LAB_ram_000516e0: movhi 0x1,r29,r6
ram:000516e4  movea 0x75b8,r6,r6
ram:000516e8  jarl 0x000684b8,lp
ram:000516ec  cmp r0,r10
ram:000516ee  be 0x000516fe
ram:000516f0  movhi 0x1,r29,r6
ram:000516f4  movea 0x75b8,r6,r6
ram:000516f8  jarl 0x000684f4,lp
ram:000516fc  br 0x000517f0
ram:000516fe  LAB_ram_000516fe: movhi 0x1,r29,r18
ram:00051702  ld.w 0x75e4[r18],r13
ram:00051706  movhi 0x1,r29,r11
ram:0005170a  ld.h 0x10[r13],r12
ram:0005170e  ld.w 0x14[r13],r10
ram:00051712  movea 0x75b8,r11,r11
ram:00051716  mov 0x51722,lp
ram:0005171c  mov r12,r6
ram:0005171e  add r11,r6
ram:00051720  jmp [r10]
ram:00051722  br 0x000517f0
ram:00051724  LAB_ram_00051724: mov r29,r6
ram:00051726  movea 0x40,r0,r7
ram:0005172a  jarl 0x00051014,lp
ram:0005172e  cmp r0,r10
ram:00051730  bne 0x000517f0
ram:00051732  jarl 0x00039cee,lp
ram:00051736  cmp r0,r10
ram:00051738  be 0x000517f0
ram:0005173a  mov r27,r7
ram:0005173c  mov r28,r8
ram:0005173e  movea 0x7,sp,r15
ram:00051742  st.w r15,0x0[sp]
ram:00051746  mov 0x1025294,r6
ram:0005174c  movea 0x6,sp,r9
ram:00051750  jarl 0x00052236,lp
ram:00051754  ld.bu 0x6[sp],r14
ram:00051758  cmp r0,r14
ram:0005175a  setfne r6
ram:0005175e  jarl 0x00039dd0,lp
ram:00051762  ld.w 0x0[r29],r12
ram:00051766  mov r27,r10
ram:00051768  mov r10,r7
ram:0005176a  ld.h 0x10[r12],r11
ram:0005176e  ld.w 0x14[r12],r16
ram:00051772  mov 0x51782,lp
ram:00051778  mov r28,r17
ram:0005177a  mov r11,r6
ram:0005177c  add r29,r6
ram:0005177e  mov r17,r8
ram:00051780  jmp [r16]
ram:00051782  br 0x000517f0
ram:00051784  LAB_ram_00051784: mov r29,r6
ram:00051786  movea 0x80,r0,r7
ram:0005178a  jarl 0x00051014,lp
ram:0005178e  cmp r0,r10
ram:00051790  bne 0x000517f0
ram:00051792  movhi 0x1,r29,r6
ram:00051796  movea 0x7740,r6,r6
ram:0005179a  jarl 0x000684b8,lp
ram:0005179e  cmp r0,r10
ram:000517a0  be 0x000517b0
ram:000517a2  movhi 0x1,r29,r6
ram:000517a6  movea 0x7740,r6,r6
ram:000517aa  jarl 0x000684f4,lp
ram:000517ae  br 0x000517f0
ram:000517b0  LAB_ram_000517b0: movhi 0x1,r29,r18
ram:000517b4  ld.w 0x776c[r18],r10
ram:000517b8  movhi 0x1,r29,r13
ram:000517bc  ld.h 0x10[r10],r14
ram:000517c0  ld.w 0x14[r10],r12
ram:000517c4  movea 0x7740,r13,r13
ram:000517c8  mov 0x517d4,lp
ram:000517ce  mov r14,r6
ram:000517d0  add r13,r6
ram:000517d2  jmp [r12]
ram:000517d4  br 0x000517f0
ram:000517d6  LAB_ram_000517d6: movhi 0x101,r0,r6
ram:000517da  ld.w -0x2684[r6],r6
ram:000517de  mov 0x2,r7
ram:000517e0  jarl 0x0002ed06,lp
ram:000517e4  mov r28,r7
ram:000517e6  mov 0xcdcbc,r6
ram:000517ec  jarl 0x0002ed62,lp
ram:000517f0  LAB_ram_000517f0: ld.w 0x10[sp],r27
ram:000517f4  ld.w 0xc[sp],r28
ram:000517f8  ld.w 0x8[sp],r29
ram:000517fc  ld.w 0x14[sp],lp
ram:00051800  addi 0x18,sp,sp
ram:00051804  jmp [lp]
*/
