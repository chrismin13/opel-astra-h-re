// CDisplayManager_DeletePopupInfoString @ ram:0004ed4c  (598 bytes)

/* info text of a box deleted: 90/91/92 hide only when all three are gone; A3, A4, A5, B1 hide at
   once; B0 switches off the board computer speed line */

void CDisplayManager_DeletePopupInfoString(int *param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  undefined1 uStack_14;
  char cStack_13;
  char cStack_12;
  char cStack_11;
  
  param_3 = param_3 & 0xff;
  uStack_14 = 0;
  if (param_3 < 0xa5) {
    if (param_3 - 0x90 < 3) {
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5be6);
      if (iVar1 == 0) {
        return;
      }
      InfoText_Get(&g_symbol_states,param_2,0x90,&uStack_14,&cStack_13);
      InfoText_Get(&g_symbol_states,param_2,0x91,&uStack_14,&cStack_12);
      InfoText_Get(&g_symbol_states,param_2,0x92,&uStack_14,&cStack_11);
      if (((cStack_13 != '\0') && (cStack_12 != '\0')) && (cStack_11 != '\0')) {
        (**(code **)(param_1[0x5bf1] + 0x1c))
                  ((int)param_1 + *(short *)(param_1[0x5bf1] + 0x18) + 0x16f98);
        return;
      }
      CWnd_Invalidate(param_1 + 0x5be6);
      return;
    }
    if (param_3 == 0xa3) {
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5c48);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5c53] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5c53] + 0x18) + 0x17120);
      return;
    }
    if (param_3 == 0xa4) {
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5caa);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5cb5] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5cb5] + 0x18) + 0x172a8);
      return;
    }
  }
  else {
    if (param_3 == 0xa5) {
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5d0c);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5d17] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5d17] + 0x18) + 0x17430);
      return;
    }
    if (param_3 == 0xb0) {
      iVar1 = cfg_e0_bit0();
      if (iVar1 == 0) {
        return;
      }
      cfg_bc_speed_enabled(0);
      (**(code **)(*param_1 + 0x14))((int)*(short *)(*param_1 + 0x10) + (int)param_1,param_2,0xb0);
      return;
    }
    if (param_3 == 0xb1) {
      iVar1 = CWnd_IsReallyVisible(param_1 + 0x5d6e);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5d79] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5d79] + 0x18) + 0x175b8);
      return;
    }
  }
  log_begin_module(DAT_ram_0108e154,2);
  log_printf("CDisplayManager::DeletePopupInfoString: Unknown popup infostring type %d",param_3);
  return;
}


/* ---- disassembly ----
ram:0004ed4c  addi -0x18,sp,sp
ram:0004ed50  st.w lp,0x14[sp]
ram:0004ed54  st.w r27,0x10[sp]
ram:0004ed58  st.w r28,0xc[sp]
ram:0004ed5c  st.w r29,0x8[sp]
ram:0004ed60  mov r6,r29
ram:0004ed62  mov r7,r28
ram:0004ed64  zxb r28
ram:0004ed66  mov r8,r27
ram:0004ed68  zxb r27
ram:0004ed6a  st.b r0,0x4[sp]
ram:0004ed6e  mov r27,r10
ram:0004ed70  addi -0xa5,r10,r0
ram:0004ed74  bc 0x0004ed92
ram:0004ed76  addi -0x90,r10,r10
ram:0004ed7a  cmp 0x2,r10
ram:0004ed7c  bnh 0x0004edb4
ram:0004ed7e  addi -0x13,r10,r0
ram:0004ed82  be 0x0004ee66
ram:0004ed84  addi -0x14,r10,r0
ram:0004ed88  bne 0x0004ed8e
ram:0004ed8a  jr 0x0004eea0
ram:0004ed8e  LAB_ram_0004ed8e: jr 0x0004ef72
ram:0004ed92  LAB_ram_0004ed92: addi -0xa5,r10,r0
ram:0004ed96  bne 0x0004ed9c
ram:0004ed98  jr 0x0004eed6
ram:0004ed9c  LAB_ram_0004ed9c: addi -0xb0,r10,r0
ram:0004eda0  bne 0x0004eda6
ram:0004eda2  jr 0x0004ef0c
ram:0004eda6  LAB_ram_0004eda6: addi -0xb1,r10,r0
ram:0004edaa  bne 0x0004edb0
ram:0004edac  jr 0x0004ef3c
ram:0004edb0  LAB_ram_0004edb0: jr 0x0004ef72
ram:0004edb4  LAB_ram_0004edb4: movhi 0x1,r29,r6
ram:0004edb8  movea 0x6f98,r6,r6
ram:0004edbc  jarl 0x00066e2c,lp
ram:0004edc0  cmp r0,r10
ram:0004edc2  bne 0x0004edc8
ram:0004edc4  jr 0x0004ef8c
ram:0004edc8  LAB_ram_0004edc8: mov 0x10a58e4,r27
ram:0004edce  mov r27,r6
ram:0004edd0  mov r28,r7
ram:0004edd2  movea 0x5,sp,r16
ram:0004edd6  st.w r16,0x0[sp]
ram:0004edda  movea 0x90,r0,r8
ram:0004edde  movea 0x4,sp,r9
ram:0004ede2  jarl 0x0004fd30,lp
ram:0004ede6  mov r27,r6
ram:0004ede8  mov r28,r7
ram:0004edea  movea 0x6,sp,r14
ram:0004edee  st.w r14,0x0[sp]
ram:0004edf2  movea 0x91,r0,r8
ram:0004edf6  movea 0x4,sp,r9
ram:0004edfa  jarl 0x0004fd30,lp
ram:0004edfe  mov r27,r6
ram:0004ee00  mov r28,r7
ram:0004ee02  movea 0x7,sp,r12
ram:0004ee06  st.w r12,0x0[sp]
ram:0004ee0a  movea 0x92,r0,r8
ram:0004ee0e  movea 0x4,sp,r9
ram:0004ee12  jarl 0x0004fd30,lp
ram:0004ee16  ld.bu 0x5[sp],r11
ram:0004ee1a  cmp r0,r11
ram:0004ee1c  be 0x0004ee56
ram:0004ee1e  ld.bu 0x6[sp],r10
ram:0004ee22  cmp r0,r10
ram:0004ee24  be 0x0004ee56
ram:0004ee26  ld.bu 0x7[sp],r17
ram:0004ee2a  cmp r0,r17
ram:0004ee2c  be 0x0004ee56
ram:0004ee2e  movhi 0x1,r29,r18
ram:0004ee32  ld.w 0x6fc4[r18],r10
ram:0004ee36  movhi 0x1,r29,r14
ram:0004ee3a  ld.h 0x18[r10],r15
ram:0004ee3e  ld.w 0x1c[r10],r13
ram:0004ee42  movea 0x6f98,r14,r14
ram:0004ee46  mov 0x4ee52,lp
ram:0004ee4c  mov r15,r6
ram:0004ee4e  add r14,r6
ram:0004ee50  jmp [r13]
ram:0004ee52  jr 0x0004ef8c
ram:0004ee56  LAB_ram_0004ee56: movhi 0x1,r29,r6
ram:0004ee5a  movea 0x6f98,r6,r6
ram:0004ee5e  jarl 0x00066e68,lp
ram:0004ee62  jr 0x0004ef8c
ram:0004ee66  LAB_ram_0004ee66: movhi 0x1,r29,r6
ram:0004ee6a  movea 0x7120,r6,r6
ram:0004ee6e  jarl 0x00066e2c,lp
ram:0004ee72  cmp r0,r10
ram:0004ee74  bne 0x0004ee7a
ram:0004ee76  jr 0x0004ef8c
ram:0004ee7a  LAB_ram_0004ee7a: movhi 0x1,r29,r18
ram:0004ee7e  ld.w 0x714c[r18],r12
ram:0004ee82  movhi 0x1,r29,r10
ram:0004ee86  ld.h 0x18[r12],r11
ram:0004ee8a  ld.w 0x1c[r12],r17
ram:0004ee8e  movea 0x7120,r10,r10
ram:0004ee92  mov 0x4ee9e,lp
ram:0004ee98  mov r11,r6
ram:0004ee9a  add r10,r6
ram:0004ee9c  jmp [r17]
ram:0004ee9e  br 0x0004ef8c
ram:0004eea0  LAB_ram_0004eea0: movhi 0x1,r29,r6
ram:0004eea4  movea 0x72a8,r6,r6
ram:0004eea8  jarl 0x00066e2c,lp
ram:0004eeac  cmp r0,r10
ram:0004eeae  be 0x0004ef8c
ram:0004eeb0  movhi 0x1,r29,r18
ram:0004eeb4  ld.w 0x72d4[r18],r10
ram:0004eeb8  movhi 0x1,r29,r14
ram:0004eebc  ld.h 0x18[r10],r15
ram:0004eec0  ld.w 0x1c[r10],r13
ram:0004eec4  movea 0x72a8,r14,r14
ram:0004eec8  mov 0x4eed4,lp
ram:0004eece  mov r15,r6
ram:0004eed0  add r14,r6
ram:0004eed2  jmp [r13]
ram:0004eed4  br 0x0004ef8c
ram:0004eed6  LAB_ram_0004eed6: movhi 0x1,r29,r6
ram:0004eeda  movea 0x7430,r6,r6
ram:0004eede  jarl 0x00066e2c,lp
ram:0004eee2  cmp r0,r10
ram:0004eee4  be 0x0004ef8c
ram:0004eee6  movhi 0x1,r29,r18
ram:0004eeea  ld.w 0x745c[r18],r12
ram:0004eeee  movhi 0x1,r29,r10
ram:0004eef2  ld.h 0x18[r12],r11
ram:0004eef6  ld.w 0x1c[r12],r17
ram:0004eefa  movea 0x7430,r10,r10
ram:0004eefe  mov 0x4ef0a,lp
ram:0004ef04  mov r11,r6
ram:0004ef06  add r10,r6
ram:0004ef08  jmp [r17]
ram:0004ef0a  br 0x0004ef8c
ram:0004ef0c  LAB_ram_0004ef0c: jarl 0x00039298,lp
ram:0004ef10  cmp r0,r10
ram:0004ef12  be 0x0004ef8c
ram:0004ef14  mov 0x0,r6
ram:0004ef16  jarl 0x0003937a,lp
ram:0004ef1a  ld.w 0x0[r29],r10
ram:0004ef1e  mov r28,r14
ram:0004ef20  mov r14,r7
ram:0004ef22  ld.h 0x10[r10],r15
ram:0004ef26  ld.w 0x14[r10],r12
ram:0004ef2a  mov 0x4ef3a,lp
ram:0004ef30  mov r27,r13
ram:0004ef32  mov r15,r6
ram:0004ef34  add r29,r6
ram:0004ef36  mov r13,r8
ram:0004ef38  jmp [r12]
ram:0004ef3a  br 0x0004ef8c
ram:0004ef3c  LAB_ram_0004ef3c: movhi 0x1,r29,r6
ram:0004ef40  movea 0x75b8,r6,r6
ram:0004ef44  jarl 0x00066e2c,lp
ram:0004ef48  cmp r0,r10
ram:0004ef4a  be 0x0004ef8c
ram:0004ef4c  movhi 0x1,r29,r18
ram:0004ef50  ld.w 0x75e4[r18],r11
ram:0004ef54  movhi 0x1,r29,r17
ram:0004ef58  ld.h 0x18[r11],r10
ram:0004ef5c  ld.w 0x1c[r11],r16
ram:0004ef60  movea 0x75b8,r17,r17
ram:0004ef64  mov 0x4ef70,lp
ram:0004ef6a  mov r10,r6
ram:0004ef6c  add r17,r6
ram:0004ef6e  jmp [r16]
ram:0004ef70  br 0x0004ef8c
ram:0004ef72  LAB_ram_0004ef72: movhi 0x109,r0,r6
ram:0004ef76  ld.w -0x1eac[r6],r6
ram:0004ef7a  mov 0x2,r7
ram:0004ef7c  jarl 0x0002e1c2,lp
ram:0004ef80  mov r27,r7
ram:0004ef82  mov 0xc76d0,r6
ram:0004ef88  jarl 0x0002e21e,lp
ram:0004ef8c  LAB_ram_0004ef8c: ld.w 0x10[sp],r27
ram:0004ef90  ld.w 0xc[sp],r28
ram:0004ef94  ld.w 0x8[sp],r29
ram:0004ef98  ld.w 0x14[sp],lp
ram:0004ef9c  addi 0x18,sp,sp
ram:0004efa0  jmp [lp]
*/
