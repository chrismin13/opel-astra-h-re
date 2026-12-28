// CCtrlPanel_OnKey @ ram:0004c15c  (670 bytes)

/* turning moves the cursor (direction according to the key layout setting), reports 79/A0 for the
   old and new control; press sends 79/80 "selected" */

undefined4 CCtrlPanel_OnKey(int param_1,byte param_2,undefined1 param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  uVar7 = 0;
  uVar8 = 0;
  if (2 < param_2) {
    if (param_2 < 4) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) {
LAB_ram_0004c25c:
        iVar6 = cfg_f4_bit1();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004c28c;
      }
      if (uVar2 != 1) goto joined_r0x0004c1e8;
    }
    else {
      if (param_2 == 4) {
LAB_ram_0004c1c4:
        uVar8 = 1;
        goto LAB_ram_0004c28c;
      }
      if (param_2 != 5) {
        uVar3 = CDisplayManager_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Unknown KeyCode = 0x%x",param_2);
        goto LAB_ram_0004c28c;
      }
    }
    uVar8 = 0;
    goto LAB_ram_0004c28c;
  }
  if (param_2 == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
    if (uVar2 != 0) {
      if (uVar2 == 1) {
        uVar8 = cfg_f4_bit0();
        goto LAB_ram_0004c28c;
      }
joined_r0x0004c1e8:
      if (uVar2 < 4) {
        uVar8 = cfg_f4_bit7();
      }
      goto LAB_ram_0004c28c;
    }
LAB_ram_0004c21c:
    uVar8 = cfg_f4_bit1();
  }
  else {
    if (param_2 == 1) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004c25c;
      if (uVar2 == 1) {
        iVar6 = cfg_f4_bit0();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004c28c;
      }
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004c21c;
      if (uVar2 == 1) goto LAB_ram_0004c1c4;
    }
    if (uVar2 < 4) {
      iVar6 = cfg_f4_bit7();
      uVar8 = (uint)(iVar6 == 0);
    }
  }
LAB_ram_0004c28c:
  if (param_2 < 6) {
    iVar6 = (int)*(short *)(param_1 + 0x17e);
    if (uVar8 == 0) {
      if (iVar6 < (short)(*(byte *)(param_1 + 0x17d) - 1)) {
        iVar4 = CCtrlPanel_CurrentItem(param_1);
        uVar7 = CCtrlPanel_CursorPos(param_1);
        iVar5 = CCtrlPanel_LastPos(param_1);
        if (iVar5 == iVar6) {
          uVar7 = 0xfe;
        }
        CCtrlPanel_CursorForward(param_1,param_3);
        iVar6 = CCtrlPanel_CurrentItem(param_1);
        if (((iVar4 != 0) && (iVar4 != iVar6)) && (CCtrl_ReportCursor(iVar4,uVar7,0), iVar6 != 0)) {
          sVar1 = CCtrlPanel_CursorPos(param_1);
          iVar4 = CCtrlPanel_LastPos(param_1);
          if (iVar4 == *(short *)(param_1 + 0x17e)) {
            sVar1 = 0xfe;
          }
          CCtrl_ReportCursor(iVar6,(int)sVar1,1);
        }
        (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
      }
    }
    else if (0 < iVar6) {
      iVar4 = CCtrlPanel_CurrentItem(param_1);
      uVar7 = CCtrlPanel_CursorPos(param_1);
      iVar5 = CCtrlPanel_LastPos(param_1);
      if (iVar5 == iVar6) {
        uVar7 = 0xfe;
      }
      CCtrlPanel_CursorBack(param_1,param_3);
      iVar6 = CCtrlPanel_CurrentItem(param_1);
      if (((iVar4 != 0) && (iVar4 != iVar6)) && (CCtrl_ReportCursor(iVar4,uVar7,0), iVar6 != 0)) {
        sVar1 = CCtrlPanel_CursorPos(param_1);
        iVar4 = CCtrlPanel_LastPos(param_1);
        if (iVar4 == *(short *)(param_1 + 0x17e)) {
          sVar1 = 0xfe;
        }
        CCtrl_ReportCursor(iVar6,(int)sVar1,1);
      }
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
    uVar7 = 1;
  }
  else if (param_2 == 6) {
    iVar6 = CDisplayManager_Get();
    CPanelMgr_ReportSelect(iVar6 + 0x15c14);
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0004c15c  addi -0x18,sp,sp
ram:0004c160  st.w lp,0x14[sp]
ram:0004c164  st.w r25,0x10[sp]
ram:0004c168  st.w r26,0xc[sp]
ram:0004c16c  st.w r27,0x8[sp]
ram:0004c170  st.w r28,0x4[sp]
ram:0004c174  st.w r29,0x0[sp]
ram:0004c178  mov r6,r29
ram:0004c17a  mov r7,r27
ram:0004c17c  zxb r27
ram:0004c17e  mov r8,r26
ram:0004c180  sxb r26
ram:0004c182  mov 0x0,r25
ram:0004c184  mov 0x0,r28
ram:0004c186  mov r27,r10
ram:0004c188  cmp 0x3,r10
ram:0004c18a  bnc 0x0004c194
ram:0004c18c  cmp 0x1,r10
ram:0004c18e  bc 0x0004c1f0
ram:0004c190  be 0x0004c22c
ram:0004c192  br 0x0004c1a0
ram:0004c194  LAB_ram_0004c194: cmp 0x4,r10
ram:0004c196  bc 0x0004c1c8
ram:0004c198  be 0x0004c1c4
ram:0004c19a  cmp 0x5,r10
ram:0004c19c  be 0x0004c1ec
ram:0004c19e  br 0x0004c274
ram:0004c1a0  LAB_ram_0004c1a0: ld.w 0x2c[r29],r11
ram:0004c1a4  ld.h 0xe8[r11],r16
ram:0004c1a8  ld.w 0xec[r11],r15
ram:0004c1ac  mov 0x4c1b8,lp
ram:0004c1b2  mov r16,r6
ram:0004c1b4  add r29,r6
ram:0004c1b6  jmp [r15]
ram:0004c1b8  cmp 0x1,r10
ram:0004c1ba  bc 0x0004c21c
ram:0004c1bc  be 0x0004c1c4
ram:0004c1be  cmp 0x3,r10
ram:0004c1c0  bnh 0x0004c268
ram:0004c1c2  br 0x0004c28c
ram:0004c1c4  LAB_ram_0004c1c4: mov 0x1,r28
ram:0004c1c6  br 0x0004c28c
ram:0004c1c8  LAB_ram_0004c1c8: ld.w 0x2c[r29],r11
ram:0004c1cc  ld.h 0xe8[r11],r13
ram:0004c1d0  ld.w 0xec[r11],r12
ram:0004c1d4  mov 0x4c1e0,lp
ram:0004c1da  mov r13,r6
ram:0004c1dc  add r29,r6
ram:0004c1de  jmp [r12]
ram:0004c1e0  cmp 0x1,r10
ram:0004c1e2  bc 0x0004c25c
ram:0004c1e4  be 0x0004c1ec
ram:0004c1e6  cmp 0x3,r10
ram:0004c1e8  bnh 0x0004c224
ram:0004c1ea  br 0x0004c28c
ram:0004c1ec  LAB_ram_0004c1ec: mov 0x0,r28
ram:0004c1ee  br 0x0004c28c
ram:0004c1f0  LAB_ram_0004c1f0: ld.w 0x2c[r29],r11
ram:0004c1f4  ld.h 0xe8[r11],r10
ram:0004c1f8  ld.w 0xec[r11],r17
ram:0004c1fc  mov 0x4c208,lp
ram:0004c202  mov r10,r6
ram:0004c204  add r29,r6
ram:0004c206  jmp [r17]
ram:0004c208  cmp 0x1,r10
ram:0004c20a  bc 0x0004c21c
ram:0004c20c  be 0x0004c214
ram:0004c20e  cmp 0x3,r10
ram:0004c210  bnh 0x0004c224
ram:0004c212  br 0x0004c28c
ram:0004c214  LAB_ram_0004c214: jarl 0x000394b6,lp
ram:0004c218  mov r10,r28
ram:0004c21a  br 0x0004c28c
ram:0004c21c  LAB_ram_0004c21c: jarl 0x000394d0,lp
ram:0004c220  mov r10,r28
ram:0004c222  br 0x0004c28c
ram:0004c224  LAB_ram_0004c224: jarl 0x0003956c,lp
ram:0004c228  mov r10,r28
ram:0004c22a  br 0x0004c28c
ram:0004c22c  LAB_ram_0004c22c: ld.w 0x2c[r29],r11
ram:0004c230  ld.h 0xe8[r11],r15
ram:0004c234  ld.w 0xec[r11],r14
ram:0004c238  mov 0x4c244,lp
ram:0004c23e  mov r15,r6
ram:0004c240  add r29,r6
ram:0004c242  jmp [r14]
ram:0004c244  cmp 0x1,r10
ram:0004c246  bc 0x0004c25c
ram:0004c248  be 0x0004c250
ram:0004c24a  cmp 0x3,r10
ram:0004c24c  bnh 0x0004c268
ram:0004c24e  br 0x0004c28c
ram:0004c250  LAB_ram_0004c250: jarl 0x000394b6,lp
ram:0004c254  cmp r0,r10
ram:0004c256  setfe r28
ram:0004c25a  br 0x0004c28c
ram:0004c25c  LAB_ram_0004c25c: jarl 0x000394d0,lp
ram:0004c260  cmp r0,r10
ram:0004c262  setfe r28
ram:0004c266  br 0x0004c28c
ram:0004c268  LAB_ram_0004c268: jarl 0x0003956c,lp
ram:0004c26c  cmp r0,r10
ram:0004c26e  setfe r28
ram:0004c272  br 0x0004c28c
ram:0004c274  LAB_ram_0004c274: jarl 0x0004e368,lp
ram:0004c278  mov r10,r6
ram:0004c27a  mov 0x2,r7
ram:0004c27c  jarl 0x0002e1d4,lp
ram:0004c280  mov r27,r7
ram:0004c282  mov 0xc8148,r6
ram:0004c288  jarl 0x0002e230,lp
ram:0004c28c  LAB_ram_0004c28c: cmp 0x6,r27
ram:0004c28e  bc 0x0004c29a
ram:0004c290  bne 0x0004c296
ram:0004c292  jr 0x0004c3c8
ram:0004c296  LAB_ram_0004c296: jr 0x0004c3d8
ram:0004c29a  LAB_ram_0004c29a: ld.h 0x17e[r29],r27
ram:0004c29e  cmp r0,r28
ram:0004c2a0  be 0x0004c332
ram:0004c2a2  cmp r0,r27
ram:0004c2a4  bgt 0x0004c2aa
ram:0004c2a6  jr 0x0004c3c4
ram:0004c2aa  LAB_ram_0004c2aa: mov r29,r6
ram:0004c2ac  jarl 0x0004c130,lp
ram:0004c2b0  mov r10,r28
ram:0004c2b2  mov r29,r6
ram:0004c2b4  jarl 0x0004c14a,lp
ram:0004c2b8  mov r10,r25
ram:0004c2ba  mov r29,r6
ram:0004c2bc  jarl 0x0004c150,lp
ram:0004c2c0  cmp r27,r10
ram:0004c2c2  bne 0x0004c2c8
ram:0004c2c4  movea 0xfe,r0,r25
ram:0004c2c8  LAB_ram_0004c2c8: mov r29,r6
ram:0004c2ca  mov r26,r7
ram:0004c2cc  zxb r7
ram:0004c2ce  jarl 0x0004bf52,lp
ram:0004c2d2  mov r29,r6
ram:0004c2d4  jarl 0x0004c130,lp
ram:0004c2d8  mov r10,r27
ram:0004c2da  cmp r0,r28
ram:0004c2dc  be 0x0004c318
ram:0004c2de  cmp r27,r28
ram:0004c2e0  be 0x0004c318
ram:0004c2e2  mov r28,r6
ram:0004c2e4  mov r25,r7
ram:0004c2e6  mov 0x0,r8
ram:0004c2e8  jarl 0x0004a71a,lp
ram:0004c2ec  cmp r0,r27
ram:0004c2ee  be 0x0004c318
ram:0004c2f0  mov r29,r6
ram:0004c2f2  jarl 0x0004c14a,lp
ram:0004c2f6  zxh r10
ram:0004c2f8  mov r10,r28
ram:0004c2fa  mov r29,r6
ram:0004c2fc  jarl 0x0004c150,lp
ram:0004c300  ld.h 0x17e[r29],r11
ram:0004c304  cmp r11,r10
ram:0004c306  bne 0x0004c30c
ram:0004c308  movea 0xfe,r0,r28
ram:0004c30c  LAB_ram_0004c30c: mov r27,r6
ram:0004c30e  mov r28,r7
ram:0004c310  sxh r7
ram:0004c312  mov 0x1,r8
ram:0004c314  jarl 0x0004a71a,lp
ram:0004c318  LAB_ram_0004c318: ld.w 0x2c[r29],r10
ram:0004c31c  ld.h 0x78[r10],r12
ram:0004c320  ld.w 0x7c[r10],r11
ram:0004c324  mov 0x4c330,lp
ram:0004c32a  mov r12,r6
ram:0004c32c  add r29,r6
ram:0004c32e  jmp [r11]
ram:0004c330  br 0x0004c3c4
ram:0004c332  LAB_ram_0004c332: ld.bu 0x17d[r29],r10
ram:0004c336  add -0x1,r10
ram:0004c338  sxh r10
ram:0004c33a  cmp r10,r27
ram:0004c33c  bge 0x0004c3c4
ram:0004c33e  mov r29,r6
ram:0004c340  jarl 0x0004c130,lp
ram:0004c344  mov r10,r28
ram:0004c346  mov r29,r6
ram:0004c348  jarl 0x0004c14a,lp
ram:0004c34c  mov r10,r25
ram:0004c34e  mov r29,r6
ram:0004c350  jarl 0x0004c150,lp
ram:0004c354  cmp r27,r10
ram:0004c356  bne 0x0004c35c
ram:0004c358  movea 0xfe,r0,r25
ram:0004c35c  LAB_ram_0004c35c: mov r29,r6
ram:0004c35e  mov r26,r7
ram:0004c360  zxb r7
ram:0004c362  jarl 0x0004c034,lp
ram:0004c366  mov r29,r6
ram:0004c368  jarl 0x0004c130,lp
ram:0004c36c  mov r10,r27
ram:0004c36e  cmp r0,r28
ram:0004c370  be 0x0004c3ac
ram:0004c372  cmp r27,r28
ram:0004c374  be 0x0004c3ac
ram:0004c376  mov r28,r6
ram:0004c378  mov r25,r7
ram:0004c37a  mov 0x0,r8
ram:0004c37c  jarl 0x0004a71a,lp
ram:0004c380  cmp r0,r27
ram:0004c382  be 0x0004c3ac
ram:0004c384  mov r29,r6
ram:0004c386  jarl 0x0004c14a,lp
ram:0004c38a  zxh r10
ram:0004c38c  mov r10,r28
ram:0004c38e  mov r29,r6
ram:0004c390  jarl 0x0004c150,lp
ram:0004c394  ld.h 0x17e[r29],r11
ram:0004c398  cmp r11,r10
ram:0004c39a  bne 0x0004c3a0
ram:0004c39c  movea 0xfe,r0,r28
ram:0004c3a0  LAB_ram_0004c3a0: mov r27,r6
ram:0004c3a2  mov r28,r7
ram:0004c3a4  sxh r7
ram:0004c3a6  mov 0x1,r8
ram:0004c3a8  jarl 0x0004a71a,lp
ram:0004c3ac  LAB_ram_0004c3ac: ld.w 0x2c[r29],r10
ram:0004c3b0  ld.h 0x78[r10],r16
ram:0004c3b4  ld.w 0x7c[r10],r15
ram:0004c3b8  mov 0x4c3c4,lp
ram:0004c3be  mov r16,r6
ram:0004c3c0  add r29,r6
ram:0004c3c2  jmp [r15]
ram:0004c3c4  LAB_ram_0004c3c4: mov 0x1,r25
ram:0004c3c6  br 0x0004c3d8
ram:0004c3c8  LAB_ram_0004c3c8: jarl 0x0004e2ea,lp
ram:0004c3cc  movhi 0x1,r10,r6
ram:0004c3d0  movea 0x5c14,r6,r6
ram:0004c3d4  jarl 0x0004d3fe,lp
ram:0004c3d8  LAB_ram_0004c3d8: ld.w 0xc[sp],r26
ram:0004c3dc  ld.w 0x8[sp],r27
ram:0004c3e0  ld.w 0x14[sp],lp
ram:0004c3e4  ld.w 0x0[sp],r29
ram:0004c3e8  ld.w 0x4[sp],r28
ram:0004c3ec  mov r25,r10
ram:0004c3ee  ld.w 0x10[sp],r25
ram:0004c3f2  zxb r10
ram:0004c3f4  addi 0x18,sp,sp
ram:0004c3f8  jmp [lp]
*/
