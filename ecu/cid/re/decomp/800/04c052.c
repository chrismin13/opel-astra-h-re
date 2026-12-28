// CCtrlPanel_OnKey @ ram:0004c052  (670 bytes)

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
LAB_ram_0004c152:
        iVar6 = cfg_f4_bit1();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004c182;
      }
      if (uVar2 != 1) goto joined_r0x0004c0de;
    }
    else {
      if (param_2 == 4) {
LAB_ram_0004c0ba:
        uVar8 = 1;
        goto LAB_ram_0004c182;
      }
      if (param_2 != 5) {
        uVar3 = CDisplayManager_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Unknown KeyCode = 0x%x",param_2);
        goto LAB_ram_0004c182;
      }
    }
    uVar8 = 0;
    goto LAB_ram_0004c182;
  }
  if (param_2 == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
    if (uVar2 != 0) {
      if (uVar2 == 1) {
        uVar8 = cfg_f4_bit0();
        goto LAB_ram_0004c182;
      }
joined_r0x0004c0de:
      if (uVar2 < 4) {
        uVar8 = cfg_f4_bit7();
      }
      goto LAB_ram_0004c182;
    }
LAB_ram_0004c112:
    uVar8 = cfg_f4_bit1();
  }
  else {
    if (param_2 == 1) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004c152;
      if (uVar2 == 1) {
        iVar6 = cfg_f4_bit0();
        uVar8 = (uint)(iVar6 == 0);
        goto LAB_ram_0004c182;
      }
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                        (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1);
      if (uVar2 == 0) goto LAB_ram_0004c112;
      if (uVar2 == 1) goto LAB_ram_0004c0ba;
    }
    if (uVar2 < 4) {
      iVar6 = cfg_f4_bit7();
      uVar8 = (uint)(iVar6 == 0);
    }
  }
LAB_ram_0004c182:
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
ram:0004c052  addi -0x18,sp,sp
ram:0004c056  st.w lp,0x14[sp]
ram:0004c05a  st.w r25,0x10[sp]
ram:0004c05e  st.w r26,0xc[sp]
ram:0004c062  st.w r27,0x8[sp]
ram:0004c066  st.w r28,0x4[sp]
ram:0004c06a  st.w r29,0x0[sp]
ram:0004c06e  mov r6,r29
ram:0004c070  mov r7,r27
ram:0004c072  zxb r27
ram:0004c074  mov r8,r26
ram:0004c076  sxb r26
ram:0004c078  mov 0x0,r25
ram:0004c07a  mov 0x0,r28
ram:0004c07c  mov r27,r10
ram:0004c07e  cmp 0x3,r10
ram:0004c080  bnc 0x0004c08a
ram:0004c082  cmp 0x1,r10
ram:0004c084  bc 0x0004c0e6
ram:0004c086  be 0x0004c122
ram:0004c088  br 0x0004c096
ram:0004c08a  LAB_ram_0004c08a: cmp 0x4,r10
ram:0004c08c  bc 0x0004c0be
ram:0004c08e  be 0x0004c0ba
ram:0004c090  cmp 0x5,r10
ram:0004c092  be 0x0004c0e2
ram:0004c094  br 0x0004c16a
ram:0004c096  LAB_ram_0004c096: ld.w 0x2c[r29],r11
ram:0004c09a  ld.h 0xe8[r11],r16
ram:0004c09e  ld.w 0xec[r11],r15
ram:0004c0a2  mov 0x4c0ae,lp
ram:0004c0a8  mov r16,r6
ram:0004c0aa  add r29,r6
ram:0004c0ac  jmp [r15]
ram:0004c0ae  cmp 0x1,r10
ram:0004c0b0  bc 0x0004c112
ram:0004c0b2  be 0x0004c0ba
ram:0004c0b4  cmp 0x3,r10
ram:0004c0b6  bnh 0x0004c15e
ram:0004c0b8  br 0x0004c182
ram:0004c0ba  LAB_ram_0004c0ba: mov 0x1,r28
ram:0004c0bc  br 0x0004c182
ram:0004c0be  LAB_ram_0004c0be: ld.w 0x2c[r29],r11
ram:0004c0c2  ld.h 0xe8[r11],r13
ram:0004c0c6  ld.w 0xec[r11],r12
ram:0004c0ca  mov 0x4c0d6,lp
ram:0004c0d0  mov r13,r6
ram:0004c0d2  add r29,r6
ram:0004c0d4  jmp [r12]
ram:0004c0d6  cmp 0x1,r10
ram:0004c0d8  bc 0x0004c152
ram:0004c0da  be 0x0004c0e2
ram:0004c0dc  cmp 0x3,r10
ram:0004c0de  bnh 0x0004c11a
ram:0004c0e0  br 0x0004c182
ram:0004c0e2  LAB_ram_0004c0e2: mov 0x0,r28
ram:0004c0e4  br 0x0004c182
ram:0004c0e6  LAB_ram_0004c0e6: ld.w 0x2c[r29],r11
ram:0004c0ea  ld.h 0xe8[r11],r10
ram:0004c0ee  ld.w 0xec[r11],r17
ram:0004c0f2  mov 0x4c0fe,lp
ram:0004c0f8  mov r10,r6
ram:0004c0fa  add r29,r6
ram:0004c0fc  jmp [r17]
ram:0004c0fe  cmp 0x1,r10
ram:0004c100  bc 0x0004c112
ram:0004c102  be 0x0004c10a
ram:0004c104  cmp 0x3,r10
ram:0004c106  bnh 0x0004c11a
ram:0004c108  br 0x0004c182
ram:0004c10a  LAB_ram_0004c10a: jarl 0x00039498,lp
ram:0004c10e  mov r10,r28
ram:0004c110  br 0x0004c182
ram:0004c112  LAB_ram_0004c112: jarl 0x000394b2,lp
ram:0004c116  mov r10,r28
ram:0004c118  br 0x0004c182
ram:0004c11a  LAB_ram_0004c11a: jarl 0x0003954e,lp
ram:0004c11e  mov r10,r28
ram:0004c120  br 0x0004c182
ram:0004c122  LAB_ram_0004c122: ld.w 0x2c[r29],r11
ram:0004c126  ld.h 0xe8[r11],r15
ram:0004c12a  ld.w 0xec[r11],r14
ram:0004c12e  mov 0x4c13a,lp
ram:0004c134  mov r15,r6
ram:0004c136  add r29,r6
ram:0004c138  jmp [r14]
ram:0004c13a  cmp 0x1,r10
ram:0004c13c  bc 0x0004c152
ram:0004c13e  be 0x0004c146
ram:0004c140  cmp 0x3,r10
ram:0004c142  bnh 0x0004c15e
ram:0004c144  br 0x0004c182
ram:0004c146  LAB_ram_0004c146: jarl 0x00039498,lp
ram:0004c14a  cmp r0,r10
ram:0004c14c  setfe r28
ram:0004c150  br 0x0004c182
ram:0004c152  LAB_ram_0004c152: jarl 0x000394b2,lp
ram:0004c156  cmp r0,r10
ram:0004c158  setfe r28
ram:0004c15c  br 0x0004c182
ram:0004c15e  LAB_ram_0004c15e: jarl 0x0003954e,lp
ram:0004c162  cmp r0,r10
ram:0004c164  setfe r28
ram:0004c168  br 0x0004c182
ram:0004c16a  LAB_ram_0004c16a: jarl 0x0004e25e,lp
ram:0004c16e  mov r10,r6
ram:0004c170  mov 0x2,r7
ram:0004c172  jarl 0x0002e1c2,lp
ram:0004c176  mov r27,r7
ram:0004c178  mov 0xc720c,r6
ram:0004c17e  jarl 0x0002e21e,lp
ram:0004c182  LAB_ram_0004c182: cmp 0x6,r27
ram:0004c184  bc 0x0004c190
ram:0004c186  bne 0x0004c18c
ram:0004c188  jr 0x0004c2be
ram:0004c18c  LAB_ram_0004c18c: jr 0x0004c2ce
ram:0004c190  LAB_ram_0004c190: ld.h 0x17e[r29],r27
ram:0004c194  cmp r0,r28
ram:0004c196  be 0x0004c228
ram:0004c198  cmp r0,r27
ram:0004c19a  bgt 0x0004c1a0
ram:0004c19c  jr 0x0004c2ba
ram:0004c1a0  LAB_ram_0004c1a0: mov r29,r6
ram:0004c1a2  jarl 0x0004c026,lp
ram:0004c1a6  mov r10,r28
ram:0004c1a8  mov r29,r6
ram:0004c1aa  jarl 0x0004c040,lp
ram:0004c1ae  mov r10,r25
ram:0004c1b0  mov r29,r6
ram:0004c1b2  jarl 0x0004c046,lp
ram:0004c1b6  cmp r27,r10
ram:0004c1b8  bne 0x0004c1be
ram:0004c1ba  movea 0xfe,r0,r25
ram:0004c1be  LAB_ram_0004c1be: mov r29,r6
ram:0004c1c0  mov r26,r7
ram:0004c1c2  zxb r7
ram:0004c1c4  jarl 0x0004be48,lp
ram:0004c1c8  mov r29,r6
ram:0004c1ca  jarl 0x0004c026,lp
ram:0004c1ce  mov r10,r27
ram:0004c1d0  cmp r0,r28
ram:0004c1d2  be 0x0004c20e
ram:0004c1d4  cmp r27,r28
ram:0004c1d6  be 0x0004c20e
ram:0004c1d8  mov r28,r6
ram:0004c1da  mov r25,r7
ram:0004c1dc  mov 0x0,r8
ram:0004c1de  jarl 0x0004a610,lp
ram:0004c1e2  cmp r0,r27
ram:0004c1e4  be 0x0004c20e
ram:0004c1e6  mov r29,r6
ram:0004c1e8  jarl 0x0004c040,lp
ram:0004c1ec  zxh r10
ram:0004c1ee  mov r10,r28
ram:0004c1f0  mov r29,r6
ram:0004c1f2  jarl 0x0004c046,lp
ram:0004c1f6  ld.h 0x17e[r29],r11
ram:0004c1fa  cmp r11,r10
ram:0004c1fc  bne 0x0004c202
ram:0004c1fe  movea 0xfe,r0,r28
ram:0004c202  LAB_ram_0004c202: mov r27,r6
ram:0004c204  mov r28,r7
ram:0004c206  sxh r7
ram:0004c208  mov 0x1,r8
ram:0004c20a  jarl 0x0004a610,lp
ram:0004c20e  LAB_ram_0004c20e: ld.w 0x2c[r29],r10
ram:0004c212  ld.h 0x78[r10],r12
ram:0004c216  ld.w 0x7c[r10],r11
ram:0004c21a  mov 0x4c226,lp
ram:0004c220  mov r12,r6
ram:0004c222  add r29,r6
ram:0004c224  jmp [r11]
ram:0004c226  br 0x0004c2ba
ram:0004c228  LAB_ram_0004c228: ld.bu 0x17d[r29],r10
ram:0004c22c  add -0x1,r10
ram:0004c22e  sxh r10
ram:0004c230  cmp r10,r27
ram:0004c232  bge 0x0004c2ba
ram:0004c234  mov r29,r6
ram:0004c236  jarl 0x0004c026,lp
ram:0004c23a  mov r10,r28
ram:0004c23c  mov r29,r6
ram:0004c23e  jarl 0x0004c040,lp
ram:0004c242  mov r10,r25
ram:0004c244  mov r29,r6
ram:0004c246  jarl 0x0004c046,lp
ram:0004c24a  cmp r27,r10
ram:0004c24c  bne 0x0004c252
ram:0004c24e  movea 0xfe,r0,r25
ram:0004c252  LAB_ram_0004c252: mov r29,r6
ram:0004c254  mov r26,r7
ram:0004c256  zxb r7
ram:0004c258  jarl 0x0004bf2a,lp
ram:0004c25c  mov r29,r6
ram:0004c25e  jarl 0x0004c026,lp
ram:0004c262  mov r10,r27
ram:0004c264  cmp r0,r28
ram:0004c266  be 0x0004c2a2
ram:0004c268  cmp r27,r28
ram:0004c26a  be 0x0004c2a2
ram:0004c26c  mov r28,r6
ram:0004c26e  mov r25,r7
ram:0004c270  mov 0x0,r8
ram:0004c272  jarl 0x0004a610,lp
ram:0004c276  cmp r0,r27
ram:0004c278  be 0x0004c2a2
ram:0004c27a  mov r29,r6
ram:0004c27c  jarl 0x0004c040,lp
ram:0004c280  zxh r10
ram:0004c282  mov r10,r28
ram:0004c284  mov r29,r6
ram:0004c286  jarl 0x0004c046,lp
ram:0004c28a  ld.h 0x17e[r29],r11
ram:0004c28e  cmp r11,r10
ram:0004c290  bne 0x0004c296
ram:0004c292  movea 0xfe,r0,r28
ram:0004c296  LAB_ram_0004c296: mov r27,r6
ram:0004c298  mov r28,r7
ram:0004c29a  sxh r7
ram:0004c29c  mov 0x1,r8
ram:0004c29e  jarl 0x0004a610,lp
ram:0004c2a2  LAB_ram_0004c2a2: ld.w 0x2c[r29],r10
ram:0004c2a6  ld.h 0x78[r10],r16
ram:0004c2aa  ld.w 0x7c[r10],r15
ram:0004c2ae  mov 0x4c2ba,lp
ram:0004c2b4  mov r16,r6
ram:0004c2b6  add r29,r6
ram:0004c2b8  jmp [r15]
ram:0004c2ba  LAB_ram_0004c2ba: mov 0x1,r25
ram:0004c2bc  br 0x0004c2ce
ram:0004c2be  LAB_ram_0004c2be: jarl 0x0004e1e0,lp
ram:0004c2c2  movhi 0x1,r10,r6
ram:0004c2c6  movea 0x5c14,r6,r6
ram:0004c2ca  jarl 0x0004d2f4,lp
ram:0004c2ce  LAB_ram_0004c2ce: ld.w 0xc[sp],r26
ram:0004c2d2  ld.w 0x8[sp],r27
ram:0004c2d6  ld.w 0x14[sp],lp
ram:0004c2da  ld.w 0x0[sp],r29
ram:0004c2de  ld.w 0x4[sp],r28
ram:0004c2e2  mov r25,r10
ram:0004c2e4  ld.w 0x10[sp],r25
ram:0004c2e8  zxb r10
ram:0004c2ea  addi 0x18,sp,sp
ram:0004c2ee  jmp [lp]
*/
