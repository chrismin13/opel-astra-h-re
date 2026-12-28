// CDisplayManager_NewPopupInfoString @ ram:0004efa2  (710 bytes)

/* new info text: shows or repaints the box of that text type if the page allows it */

void CDisplayManager_NewPopupInfoString(int *param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  char cStack_12;
  undefined1 uStack_11;
  
  param_3 = param_3 & 0xff;
  cStack_12 = '\0';
  if (param_3 < 0xa5) {
    if (param_3 - 0x90 < 3) {
      iVar1 = CDisplayManager_BoxSuppressed(param_1,1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = CDisplayManager_BoxSuppressed(param_1,2);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = CDisplayManager_BoxSuppressed(param_1,4);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5be6);
      if (iVar1 != 0) {
        CWnd_Invalidate(param_1 + 0x5be6);
        return;
      }
      (**(code **)(param_1[0x5bf1] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5bf1] + 0x10) + 0x16f98);
      return;
    }
    if (param_3 == 0xa3) {
      iVar1 = CDisplayManager_BoxSuppressed(param_1,8);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5c48);
      if (iVar1 != 0) {
        CWnd_Invalidate(param_1 + 0x5c48);
        return;
      }
      (**(code **)(param_1[0x5c53] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5c53] + 0x10) + 0x17120);
      return;
    }
    if (param_3 == 0xa4) {
      iVar1 = CDisplayManager_BoxSuppressed(param_1,0x20);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5caa);
      if (iVar1 != 0) {
        CWnd_Invalidate(param_1 + 0x5caa);
        return;
      }
      (**(code **)(param_1[0x5cb5] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5cb5] + 0x10) + 0x172a8);
      return;
    }
  }
  else {
    if (param_3 == 0xa5) {
      iVar1 = CDisplayManager_BoxSuppressed(param_1,0x10);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5d0c);
      if (iVar1 != 0) {
        CWnd_Invalidate(param_1 + 0x5d0c);
        return;
      }
      (**(code **)(param_1[0x5d17] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5d17] + 0x10) + 0x17430);
      return;
    }
    if (param_3 == 0xb0) {
      iVar1 = CDisplayManager_BoxSuppressed(param_1,0x40);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = cfg_e0_bit0();
      if (iVar1 == 0) {
        return;
      }
      InfoText_Get(&g_symbol_states,param_2,0xb0,&cStack_12,&uStack_11);
      cfg_bc_speed_enabled(cStack_12 != '\0');
      (**(code **)(*param_1 + 0x14))((int)*(short *)(*param_1 + 0x10) + (int)param_1,param_2,0xb0);
      return;
    }
    if (param_3 == 0xb1) {
      iVar1 = CDisplayManager_BoxSuppressed(param_1,0x80);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5d6e);
      if (iVar1 != 0) {
        CWnd_Invalidate(param_1 + 0x5d6e);
        return;
      }
      (**(code **)(param_1[0x5d79] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5d79] + 0x10) + 0x175b8);
      return;
    }
  }
  log_begin_module(DAT_ram_0108e154,2);
  log_printf("CDisplayManager::NewPopupInfoString: Unknown popup infostring type %d",param_3);
  return;
}


/* ---- disassembly ----
ram:0004efa2  addi -0x18,sp,sp
ram:0004efa6  st.w lp,0x14[sp]
ram:0004efaa  st.w r27,0x10[sp]
ram:0004efae  st.w r28,0xc[sp]
ram:0004efb2  st.w r29,0x8[sp]
ram:0004efb6  mov r6,r29
ram:0004efb8  mov r7,r27
ram:0004efba  zxb r27
ram:0004efbc  mov r8,r28
ram:0004efbe  zxb r28
ram:0004efc0  st.b r0,0x6[sp]
ram:0004efc4  mov r28,r10
ram:0004efc6  addi -0xa5,r10,r0
ram:0004efca  bc 0x0004efe4
ram:0004efcc  addi -0x90,r10,r10
ram:0004efd0  cmp 0x2,r10
ram:0004efd2  bnh 0x0004f006
ram:0004efd4  addi -0x13,r10,r0
ram:0004efd8  be 0x0004f07e
ram:0004efda  addi -0x14,r10,r0
ram:0004efde  be 0x0004f0d6
ram:0004efe0  jr 0x0004f238
ram:0004efe4  LAB_ram_0004efe4: addi -0xa5,r10,r0
ram:0004efe8  bne 0x0004efee
ram:0004efea  jr 0x0004f130
ram:0004efee  LAB_ram_0004efee: addi -0xb0,r10,r0
ram:0004eff2  bne 0x0004eff8
ram:0004eff4  jr 0x0004f186
ram:0004eff8  LAB_ram_0004eff8: addi -0xb1,r10,r0
ram:0004effc  bne 0x0004f002
ram:0004effe  jr 0x0004f1e6
ram:0004f002  LAB_ram_0004f002: jr 0x0004f238
ram:0004f006  LAB_ram_0004f006: mov r29,r6
ram:0004f008  mov 0x1,r7
ram:0004f00a  jarl 0x0004eb00,lp
ram:0004f00e  cmp r0,r10
ram:0004f010  be 0x0004f016
ram:0004f012  jr 0x0004f252
ram:0004f016  LAB_ram_0004f016: mov r29,r6
ram:0004f018  mov 0x2,r7
ram:0004f01a  jarl 0x0004eb00,lp
ram:0004f01e  cmp r0,r10
ram:0004f020  be 0x0004f026
ram:0004f022  jr 0x0004f252
ram:0004f026  LAB_ram_0004f026: mov r29,r6
ram:0004f028  mov 0x4,r7
ram:0004f02a  jarl 0x0004eb00,lp
ram:0004f02e  cmp r0,r10
ram:0004f030  be 0x0004f036
ram:0004f032  jr 0x0004f252
ram:0004f036  LAB_ram_0004f036: movhi 0x1,r29,r6
ram:0004f03a  movea 0x6f98,r6,r6
ram:0004f03e  jarl 0x00066e2c,lp
ram:0004f042  cmp r0,r10
ram:0004f044  be 0x0004f056
ram:0004f046  movhi 0x1,r29,r6
ram:0004f04a  movea 0x6f98,r6,r6
ram:0004f04e  jarl 0x00066e68,lp
ram:0004f052  jr 0x0004f252
ram:0004f056  LAB_ram_0004f056: movhi 0x1,r29,r18
ram:0004f05a  ld.w 0x6fc4[r18],r10
ram:0004f05e  movhi 0x1,r29,r15
ram:0004f062  ld.h 0x10[r10],r16
ram:0004f066  ld.w 0x14[r10],r14
ram:0004f06a  movea 0x6f98,r15,r15
ram:0004f06e  mov 0x4f07a,lp
ram:0004f074  mov r16,r6
ram:0004f076  add r15,r6
ram:0004f078  jmp [r14]
ram:0004f07a  jr 0x0004f252
ram:0004f07e  LAB_ram_0004f07e: mov r29,r6
ram:0004f080  mov 0x8,r7
ram:0004f082  jarl 0x0004eb00,lp
ram:0004f086  cmp r0,r10
ram:0004f088  be 0x0004f08e
ram:0004f08a  jr 0x0004f252
ram:0004f08e  LAB_ram_0004f08e: movhi 0x1,r29,r6
ram:0004f092  movea 0x7120,r6,r6
ram:0004f096  jarl 0x00066e2c,lp
ram:0004f09a  cmp r0,r10
ram:0004f09c  be 0x0004f0ae
ram:0004f09e  movhi 0x1,r29,r6
ram:0004f0a2  movea 0x7120,r6,r6
ram:0004f0a6  jarl 0x00066e68,lp
ram:0004f0aa  jr 0x0004f252
ram:0004f0ae  LAB_ram_0004f0ae: movhi 0x1,r29,r18
ram:0004f0b2  ld.w 0x714c[r18],r13
ram:0004f0b6  movhi 0x1,r29,r11
ram:0004f0ba  ld.h 0x10[r13],r12
ram:0004f0be  ld.w 0x14[r13],r10
ram:0004f0c2  movea 0x7120,r11,r11
ram:0004f0c6  mov 0x4f0d2,lp
ram:0004f0cc  mov r12,r6
ram:0004f0ce  add r11,r6
ram:0004f0d0  jmp [r10]
ram:0004f0d2  jr 0x0004f252
ram:0004f0d6  LAB_ram_0004f0d6: mov r29,r6
ram:0004f0d8  movea 0x20,r0,r7
ram:0004f0dc  jarl 0x0004eb00,lp
ram:0004f0e0  cmp r0,r10
ram:0004f0e2  be 0x0004f0e8
ram:0004f0e4  jr 0x0004f252
ram:0004f0e8  LAB_ram_0004f0e8: movhi 0x1,r29,r6
ram:0004f0ec  movea 0x72a8,r6,r6
ram:0004f0f0  jarl 0x00066e2c,lp
ram:0004f0f4  cmp r0,r10
ram:0004f0f6  be 0x0004f108
ram:0004f0f8  movhi 0x1,r29,r6
ram:0004f0fc  movea 0x72a8,r6,r6
ram:0004f100  jarl 0x00066e68,lp
ram:0004f104  jr 0x0004f252
ram:0004f108  LAB_ram_0004f108: movhi 0x1,r29,r18
ram:0004f10c  ld.w 0x72d4[r18],r10
ram:0004f110  movhi 0x1,r29,r15
ram:0004f114  ld.h 0x10[r10],r16
ram:0004f118  ld.w 0x14[r10],r14
ram:0004f11c  movea 0x72a8,r15,r15
ram:0004f120  mov 0x4f12c,lp
ram:0004f126  mov r16,r6
ram:0004f128  add r15,r6
ram:0004f12a  jmp [r14]
ram:0004f12c  jr 0x0004f252
ram:0004f130  LAB_ram_0004f130: mov r29,r6
ram:0004f132  movea 0x10,r0,r7
ram:0004f136  jarl 0x0004eb00,lp
ram:0004f13a  cmp r0,r10
ram:0004f13c  be 0x0004f142
ram:0004f13e  jr 0x0004f252
ram:0004f142  LAB_ram_0004f142: movhi 0x1,r29,r6
ram:0004f146  movea 0x7430,r6,r6
ram:0004f14a  jarl 0x00066e2c,lp
ram:0004f14e  cmp r0,r10
ram:0004f150  be 0x0004f160
ram:0004f152  movhi 0x1,r29,r6
ram:0004f156  movea 0x7430,r6,r6
ram:0004f15a  jarl 0x00066e68,lp
ram:0004f15e  br 0x0004f252
ram:0004f160  LAB_ram_0004f160: movhi 0x1,r29,r18
ram:0004f164  ld.w 0x745c[r18],r13
ram:0004f168  movhi 0x1,r29,r11
ram:0004f16c  ld.h 0x10[r13],r12
ram:0004f170  ld.w 0x14[r13],r10
ram:0004f174  movea 0x7430,r11,r11
ram:0004f178  mov 0x4f184,lp
ram:0004f17e  mov r12,r6
ram:0004f180  add r11,r6
ram:0004f182  jmp [r10]
ram:0004f184  br 0x0004f252
ram:0004f186  LAB_ram_0004f186: mov r29,r6
ram:0004f188  movea 0x40,r0,r7
ram:0004f18c  jarl 0x0004eb00,lp
ram:0004f190  cmp r0,r10
ram:0004f192  bne 0x0004f252
ram:0004f194  jarl 0x00039298,lp
ram:0004f198  cmp r0,r10
ram:0004f19a  be 0x0004f252
ram:0004f19c  mov r27,r7
ram:0004f19e  mov r28,r8
ram:0004f1a0  movea 0x7,sp,r15
ram:0004f1a4  st.w r15,0x0[sp]
ram:0004f1a8  mov 0x10a58e4,r6
ram:0004f1ae  movea 0x6,sp,r9
ram:0004f1b2  jarl 0x0004fd30,lp
ram:0004f1b6  ld.bu 0x6[sp],r14
ram:0004f1ba  cmp r0,r14
ram:0004f1bc  setfne r6
ram:0004f1c0  jarl 0x0003937a,lp
ram:0004f1c4  ld.w 0x0[r29],r12
ram:0004f1c8  mov r27,r10
ram:0004f1ca  mov r10,r7
ram:0004f1cc  ld.h 0x10[r12],r11
ram:0004f1d0  ld.w 0x14[r12],r16
ram:0004f1d4  mov 0x4f1e4,lp
ram:0004f1da  mov r28,r17
ram:0004f1dc  mov r11,r6
ram:0004f1de  add r29,r6
ram:0004f1e0  mov r17,r8
ram:0004f1e2  jmp [r16]
ram:0004f1e4  br 0x0004f252
ram:0004f1e6  LAB_ram_0004f1e6: mov r29,r6
ram:0004f1e8  movea 0x80,r0,r7
ram:0004f1ec  jarl 0x0004eb00,lp
ram:0004f1f0  cmp r0,r10
ram:0004f1f2  bne 0x0004f252
ram:0004f1f4  movhi 0x1,r29,r6
ram:0004f1f8  movea 0x75b8,r6,r6
ram:0004f1fc  jarl 0x00066e2c,lp
ram:0004f200  cmp r0,r10
ram:0004f202  be 0x0004f212
ram:0004f204  movhi 0x1,r29,r6
ram:0004f208  movea 0x75b8,r6,r6
ram:0004f20c  jarl 0x00066e68,lp
ram:0004f210  br 0x0004f252
ram:0004f212  LAB_ram_0004f212: movhi 0x1,r29,r18
ram:0004f216  ld.w 0x75e4[r18],r10
ram:0004f21a  movhi 0x1,r29,r13
ram:0004f21e  ld.h 0x10[r10],r14
ram:0004f222  ld.w 0x14[r10],r12
ram:0004f226  movea 0x75b8,r13,r13
ram:0004f22a  mov 0x4f236,lp
ram:0004f230  mov r14,r6
ram:0004f232  add r13,r6
ram:0004f234  jmp [r12]
ram:0004f236  br 0x0004f252
ram:0004f238  LAB_ram_0004f238: movhi 0x109,r0,r6
ram:0004f23c  ld.w -0x1eac[r6],r6
ram:0004f240  mov 0x2,r7
ram:0004f242  jarl 0x0002e1c2,lp
ram:0004f246  mov r28,r7
ram:0004f248  mov 0xc771c,r6
ram:0004f24e  jarl 0x0002e21e,lp
ram:0004f252  LAB_ram_0004f252: ld.w 0x10[sp],r27
ram:0004f256  ld.w 0xc[sp],r28
ram:0004f25a  ld.w 0x8[sp],r29
ram:0004f25e  ld.w 0x14[sp],lp
ram:0004f262  addi 0x18,sp,sp
ram:0004f266  jmp [lp]
*/
