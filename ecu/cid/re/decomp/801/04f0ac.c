// CDisplayManager_NewPopupInfoString @ ram:0004f0ac  (710 bytes)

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
ram:0004f0ac  addi -0x18,sp,sp
ram:0004f0b0  st.w lp,0x14[sp]
ram:0004f0b4  st.w r27,0x10[sp]
ram:0004f0b8  st.w r28,0xc[sp]
ram:0004f0bc  st.w r29,0x8[sp]
ram:0004f0c0  mov r6,r29
ram:0004f0c2  mov r7,r27
ram:0004f0c4  zxb r27
ram:0004f0c6  mov r8,r28
ram:0004f0c8  zxb r28
ram:0004f0ca  st.b r0,0x6[sp]
ram:0004f0ce  mov r28,r10
ram:0004f0d0  addi -0xa5,r10,r0
ram:0004f0d4  bc 0x0004f0ee
ram:0004f0d6  addi -0x90,r10,r10
ram:0004f0da  cmp 0x2,r10
ram:0004f0dc  bnh 0x0004f110
ram:0004f0de  addi -0x13,r10,r0
ram:0004f0e2  be 0x0004f188
ram:0004f0e4  addi -0x14,r10,r0
ram:0004f0e8  be 0x0004f1e0
ram:0004f0ea  jr 0x0004f342
ram:0004f0ee  LAB_ram_0004f0ee: addi -0xa5,r10,r0
ram:0004f0f2  bne 0x0004f0f8
ram:0004f0f4  jr 0x0004f23a
ram:0004f0f8  LAB_ram_0004f0f8: addi -0xb0,r10,r0
ram:0004f0fc  bne 0x0004f102
ram:0004f0fe  jr 0x0004f290
ram:0004f102  LAB_ram_0004f102: addi -0xb1,r10,r0
ram:0004f106  bne 0x0004f10c
ram:0004f108  jr 0x0004f2f0
ram:0004f10c  LAB_ram_0004f10c: jr 0x0004f342
ram:0004f110  LAB_ram_0004f110: mov r29,r6
ram:0004f112  mov 0x1,r7
ram:0004f114  jarl 0x0004ec0a,lp
ram:0004f118  cmp r0,r10
ram:0004f11a  be 0x0004f120
ram:0004f11c  jr 0x0004f35c
ram:0004f120  LAB_ram_0004f120: mov r29,r6
ram:0004f122  mov 0x2,r7
ram:0004f124  jarl 0x0004ec0a,lp
ram:0004f128  cmp r0,r10
ram:0004f12a  be 0x0004f130
ram:0004f12c  jr 0x0004f35c
ram:0004f130  LAB_ram_0004f130: mov r29,r6
ram:0004f132  mov 0x4,r7
ram:0004f134  jarl 0x0004ec0a,lp
ram:0004f138  cmp r0,r10
ram:0004f13a  be 0x0004f140
ram:0004f13c  jr 0x0004f35c
ram:0004f140  LAB_ram_0004f140: movhi 0x1,r29,r6
ram:0004f144  movea 0x6f98,r6,r6
ram:0004f148  jarl 0x00066f4e,lp
ram:0004f14c  cmp r0,r10
ram:0004f14e  be 0x0004f160
ram:0004f150  movhi 0x1,r29,r6
ram:0004f154  movea 0x6f98,r6,r6
ram:0004f158  jarl 0x00066f8a,lp
ram:0004f15c  jr 0x0004f35c
ram:0004f160  LAB_ram_0004f160: movhi 0x1,r29,r18
ram:0004f164  ld.w 0x6fc4[r18],r10
ram:0004f168  movhi 0x1,r29,r15
ram:0004f16c  ld.h 0x10[r10],r16
ram:0004f170  ld.w 0x14[r10],r14
ram:0004f174  movea 0x6f98,r15,r15
ram:0004f178  mov 0x4f184,lp
ram:0004f17e  mov r16,r6
ram:0004f180  add r15,r6
ram:0004f182  jmp [r14]
ram:0004f184  jr 0x0004f35c
ram:0004f188  LAB_ram_0004f188: mov r29,r6
ram:0004f18a  mov 0x8,r7
ram:0004f18c  jarl 0x0004ec0a,lp
ram:0004f190  cmp r0,r10
ram:0004f192  be 0x0004f198
ram:0004f194  jr 0x0004f35c
ram:0004f198  LAB_ram_0004f198: movhi 0x1,r29,r6
ram:0004f19c  movea 0x7120,r6,r6
ram:0004f1a0  jarl 0x00066f4e,lp
ram:0004f1a4  cmp r0,r10
ram:0004f1a6  be 0x0004f1b8
ram:0004f1a8  movhi 0x1,r29,r6
ram:0004f1ac  movea 0x7120,r6,r6
ram:0004f1b0  jarl 0x00066f8a,lp
ram:0004f1b4  jr 0x0004f35c
ram:0004f1b8  LAB_ram_0004f1b8: movhi 0x1,r29,r18
ram:0004f1bc  ld.w 0x714c[r18],r13
ram:0004f1c0  movhi 0x1,r29,r11
ram:0004f1c4  ld.h 0x10[r13],r12
ram:0004f1c8  ld.w 0x14[r13],r10
ram:0004f1cc  movea 0x7120,r11,r11
ram:0004f1d0  mov 0x4f1dc,lp
ram:0004f1d6  mov r12,r6
ram:0004f1d8  add r11,r6
ram:0004f1da  jmp [r10]
ram:0004f1dc  jr 0x0004f35c
ram:0004f1e0  LAB_ram_0004f1e0: mov r29,r6
ram:0004f1e2  movea 0x20,r0,r7
ram:0004f1e6  jarl 0x0004ec0a,lp
ram:0004f1ea  cmp r0,r10
ram:0004f1ec  be 0x0004f1f2
ram:0004f1ee  jr 0x0004f35c
ram:0004f1f2  LAB_ram_0004f1f2: movhi 0x1,r29,r6
ram:0004f1f6  movea 0x72a8,r6,r6
ram:0004f1fa  jarl 0x00066f4e,lp
ram:0004f1fe  cmp r0,r10
ram:0004f200  be 0x0004f212
ram:0004f202  movhi 0x1,r29,r6
ram:0004f206  movea 0x72a8,r6,r6
ram:0004f20a  jarl 0x00066f8a,lp
ram:0004f20e  jr 0x0004f35c
ram:0004f212  LAB_ram_0004f212: movhi 0x1,r29,r18
ram:0004f216  ld.w 0x72d4[r18],r10
ram:0004f21a  movhi 0x1,r29,r15
ram:0004f21e  ld.h 0x10[r10],r16
ram:0004f222  ld.w 0x14[r10],r14
ram:0004f226  movea 0x72a8,r15,r15
ram:0004f22a  mov 0x4f236,lp
ram:0004f230  mov r16,r6
ram:0004f232  add r15,r6
ram:0004f234  jmp [r14]
ram:0004f236  jr 0x0004f35c
ram:0004f23a  LAB_ram_0004f23a: mov r29,r6
ram:0004f23c  movea 0x10,r0,r7
ram:0004f240  jarl 0x0004ec0a,lp
ram:0004f244  cmp r0,r10
ram:0004f246  be 0x0004f24c
ram:0004f248  jr 0x0004f35c
ram:0004f24c  LAB_ram_0004f24c: movhi 0x1,r29,r6
ram:0004f250  movea 0x7430,r6,r6
ram:0004f254  jarl 0x00066f4e,lp
ram:0004f258  cmp r0,r10
ram:0004f25a  be 0x0004f26a
ram:0004f25c  movhi 0x1,r29,r6
ram:0004f260  movea 0x7430,r6,r6
ram:0004f264  jarl 0x00066f8a,lp
ram:0004f268  br 0x0004f35c
ram:0004f26a  LAB_ram_0004f26a: movhi 0x1,r29,r18
ram:0004f26e  ld.w 0x745c[r18],r13
ram:0004f272  movhi 0x1,r29,r11
ram:0004f276  ld.h 0x10[r13],r12
ram:0004f27a  ld.w 0x14[r13],r10
ram:0004f27e  movea 0x7430,r11,r11
ram:0004f282  mov 0x4f28e,lp
ram:0004f288  mov r12,r6
ram:0004f28a  add r11,r6
ram:0004f28c  jmp [r10]
ram:0004f28e  br 0x0004f35c
ram:0004f290  LAB_ram_0004f290: mov r29,r6
ram:0004f292  movea 0x40,r0,r7
ram:0004f296  jarl 0x0004ec0a,lp
ram:0004f29a  cmp r0,r10
ram:0004f29c  bne 0x0004f35c
ram:0004f29e  jarl 0x000392aa,lp
ram:0004f2a2  cmp r0,r10
ram:0004f2a4  be 0x0004f35c
ram:0004f2a6  mov r27,r7
ram:0004f2a8  mov r28,r8
ram:0004f2aa  movea 0x7,sp,r15
ram:0004f2ae  st.w r15,0x0[sp]
ram:0004f2b2  mov 0x10a58e4,r6
ram:0004f2b8  movea 0x6,sp,r9
ram:0004f2bc  jarl 0x0004fe3a,lp
ram:0004f2c0  ld.bu 0x6[sp],r14
ram:0004f2c4  cmp r0,r14
ram:0004f2c6  setfne r6
ram:0004f2ca  jarl 0x00039398,lp
ram:0004f2ce  ld.w 0x0[r29],r12
ram:0004f2d2  mov r27,r10
ram:0004f2d4  mov r10,r7
ram:0004f2d6  ld.h 0x10[r12],r11
ram:0004f2da  ld.w 0x14[r12],r16
ram:0004f2de  mov 0x4f2ee,lp
ram:0004f2e4  mov r28,r17
ram:0004f2e6  mov r11,r6
ram:0004f2e8  add r29,r6
ram:0004f2ea  mov r17,r8
ram:0004f2ec  jmp [r16]
ram:0004f2ee  br 0x0004f35c
ram:0004f2f0  LAB_ram_0004f2f0: mov r29,r6
ram:0004f2f2  movea 0x80,r0,r7
ram:0004f2f6  jarl 0x0004ec0a,lp
ram:0004f2fa  cmp r0,r10
ram:0004f2fc  bne 0x0004f35c
ram:0004f2fe  movhi 0x1,r29,r6
ram:0004f302  movea 0x75b8,r6,r6
ram:0004f306  jarl 0x00066f4e,lp
ram:0004f30a  cmp r0,r10
ram:0004f30c  be 0x0004f31c
ram:0004f30e  movhi 0x1,r29,r6
ram:0004f312  movea 0x75b8,r6,r6
ram:0004f316  jarl 0x00066f8a,lp
ram:0004f31a  br 0x0004f35c
ram:0004f31c  LAB_ram_0004f31c: movhi 0x1,r29,r18
ram:0004f320  ld.w 0x75e4[r18],r10
ram:0004f324  movhi 0x1,r29,r13
ram:0004f328  ld.h 0x10[r10],r14
ram:0004f32c  ld.w 0x14[r10],r12
ram:0004f330  movea 0x75b8,r13,r13
ram:0004f334  mov 0x4f340,lp
ram:0004f33a  mov r14,r6
ram:0004f33c  add r13,r6
ram:0004f33e  jmp [r12]
ram:0004f340  br 0x0004f35c
ram:0004f342  LAB_ram_0004f342: movhi 0x109,r0,r6
ram:0004f346  ld.w -0x1eac[r6],r6
ram:0004f34a  mov 0x2,r7
ram:0004f34c  jarl 0x0002e1d4,lp
ram:0004f350  mov r28,r7
ram:0004f352  mov 0xc8658,r6
ram:0004f358  jarl 0x0002e230,lp
ram:0004f35c  LAB_ram_0004f35c: ld.w 0x10[sp],r27
ram:0004f360  ld.w 0xc[sp],r28
ram:0004f364  ld.w 0x8[sp],r29
ram:0004f368  ld.w 0x14[sp],lp
ram:0004f36c  addi 0x18,sp,sp
ram:0004f370  jmp [lp]
*/
