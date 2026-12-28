// CDisplayManager_DeletePopupInfoString @ ram:0004ee56  (598 bytes)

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
ram:0004ee56  addi -0x18,sp,sp
ram:0004ee5a  st.w lp,0x14[sp]
ram:0004ee5e  st.w r27,0x10[sp]
ram:0004ee62  st.w r28,0xc[sp]
ram:0004ee66  st.w r29,0x8[sp]
ram:0004ee6a  mov r6,r29
ram:0004ee6c  mov r7,r28
ram:0004ee6e  zxb r28
ram:0004ee70  mov r8,r27
ram:0004ee72  zxb r27
ram:0004ee74  st.b r0,0x4[sp]
ram:0004ee78  mov r27,r10
ram:0004ee7a  addi -0xa5,r10,r0
ram:0004ee7e  bc 0x0004ee9c
ram:0004ee80  addi -0x90,r10,r10
ram:0004ee84  cmp 0x2,r10
ram:0004ee86  bnh 0x0004eebe
ram:0004ee88  addi -0x13,r10,r0
ram:0004ee8c  be 0x0004ef70
ram:0004ee8e  addi -0x14,r10,r0
ram:0004ee92  bne 0x0004ee98
ram:0004ee94  jr 0x0004efaa
ram:0004ee98  LAB_ram_0004ee98: jr 0x0004f07c
ram:0004ee9c  LAB_ram_0004ee9c: addi -0xa5,r10,r0
ram:0004eea0  bne 0x0004eea6
ram:0004eea2  jr 0x0004efe0
ram:0004eea6  LAB_ram_0004eea6: addi -0xb0,r10,r0
ram:0004eeaa  bne 0x0004eeb0
ram:0004eeac  jr 0x0004f016
ram:0004eeb0  LAB_ram_0004eeb0: addi -0xb1,r10,r0
ram:0004eeb4  bne 0x0004eeba
ram:0004eeb6  jr 0x0004f046
ram:0004eeba  LAB_ram_0004eeba: jr 0x0004f07c
ram:0004eebe  LAB_ram_0004eebe: movhi 0x1,r29,r6
ram:0004eec2  movea 0x6f98,r6,r6
ram:0004eec6  jarl 0x00066f4e,lp
ram:0004eeca  cmp r0,r10
ram:0004eecc  bne 0x0004eed2
ram:0004eece  jr 0x0004f096
ram:0004eed2  LAB_ram_0004eed2: mov 0x10a58e4,r27
ram:0004eed8  mov r27,r6
ram:0004eeda  mov r28,r7
ram:0004eedc  movea 0x5,sp,r16
ram:0004eee0  st.w r16,0x0[sp]
ram:0004eee4  movea 0x90,r0,r8
ram:0004eee8  movea 0x4,sp,r9
ram:0004eeec  jarl 0x0004fe3a,lp
ram:0004eef0  mov r27,r6
ram:0004eef2  mov r28,r7
ram:0004eef4  movea 0x6,sp,r14
ram:0004eef8  st.w r14,0x0[sp]
ram:0004eefc  movea 0x91,r0,r8
ram:0004ef00  movea 0x4,sp,r9
ram:0004ef04  jarl 0x0004fe3a,lp
ram:0004ef08  mov r27,r6
ram:0004ef0a  mov r28,r7
ram:0004ef0c  movea 0x7,sp,r12
ram:0004ef10  st.w r12,0x0[sp]
ram:0004ef14  movea 0x92,r0,r8
ram:0004ef18  movea 0x4,sp,r9
ram:0004ef1c  jarl 0x0004fe3a,lp
ram:0004ef20  ld.bu 0x5[sp],r11
ram:0004ef24  cmp r0,r11
ram:0004ef26  be 0x0004ef60
ram:0004ef28  ld.bu 0x6[sp],r10
ram:0004ef2c  cmp r0,r10
ram:0004ef2e  be 0x0004ef60
ram:0004ef30  ld.bu 0x7[sp],r17
ram:0004ef34  cmp r0,r17
ram:0004ef36  be 0x0004ef60
ram:0004ef38  movhi 0x1,r29,r18
ram:0004ef3c  ld.w 0x6fc4[r18],r10
ram:0004ef40  movhi 0x1,r29,r14
ram:0004ef44  ld.h 0x18[r10],r15
ram:0004ef48  ld.w 0x1c[r10],r13
ram:0004ef4c  movea 0x6f98,r14,r14
ram:0004ef50  mov 0x4ef5c,lp
ram:0004ef56  mov r15,r6
ram:0004ef58  add r14,r6
ram:0004ef5a  jmp [r13]
ram:0004ef5c  jr 0x0004f096
ram:0004ef60  LAB_ram_0004ef60: movhi 0x1,r29,r6
ram:0004ef64  movea 0x6f98,r6,r6
ram:0004ef68  jarl 0x00066f8a,lp
ram:0004ef6c  jr 0x0004f096
ram:0004ef70  LAB_ram_0004ef70: movhi 0x1,r29,r6
ram:0004ef74  movea 0x7120,r6,r6
ram:0004ef78  jarl 0x00066f4e,lp
ram:0004ef7c  cmp r0,r10
ram:0004ef7e  bne 0x0004ef84
ram:0004ef80  jr 0x0004f096
ram:0004ef84  LAB_ram_0004ef84: movhi 0x1,r29,r18
ram:0004ef88  ld.w 0x714c[r18],r12
ram:0004ef8c  movhi 0x1,r29,r10
ram:0004ef90  ld.h 0x18[r12],r11
ram:0004ef94  ld.w 0x1c[r12],r17
ram:0004ef98  movea 0x7120,r10,r10
ram:0004ef9c  mov 0x4efa8,lp
ram:0004efa2  mov r11,r6
ram:0004efa4  add r10,r6
ram:0004efa6  jmp [r17]
ram:0004efa8  br 0x0004f096
ram:0004efaa  LAB_ram_0004efaa: movhi 0x1,r29,r6
ram:0004efae  movea 0x72a8,r6,r6
ram:0004efb2  jarl 0x00066f4e,lp
ram:0004efb6  cmp r0,r10
ram:0004efb8  be 0x0004f096
ram:0004efba  movhi 0x1,r29,r18
ram:0004efbe  ld.w 0x72d4[r18],r10
ram:0004efc2  movhi 0x1,r29,r14
ram:0004efc6  ld.h 0x18[r10],r15
ram:0004efca  ld.w 0x1c[r10],r13
ram:0004efce  movea 0x72a8,r14,r14
ram:0004efd2  mov 0x4efde,lp
ram:0004efd8  mov r15,r6
ram:0004efda  add r14,r6
ram:0004efdc  jmp [r13]
ram:0004efde  br 0x0004f096
ram:0004efe0  LAB_ram_0004efe0: movhi 0x1,r29,r6
ram:0004efe4  movea 0x7430,r6,r6
ram:0004efe8  jarl 0x00066f4e,lp
ram:0004efec  cmp r0,r10
ram:0004efee  be 0x0004f096
ram:0004eff0  movhi 0x1,r29,r18
ram:0004eff4  ld.w 0x745c[r18],r12
ram:0004eff8  movhi 0x1,r29,r10
ram:0004effc  ld.h 0x18[r12],r11
ram:0004f000  ld.w 0x1c[r12],r17
ram:0004f004  movea 0x7430,r10,r10
ram:0004f008  mov 0x4f014,lp
ram:0004f00e  mov r11,r6
ram:0004f010  add r10,r6
ram:0004f012  jmp [r17]
ram:0004f014  br 0x0004f096
ram:0004f016  LAB_ram_0004f016: jarl 0x000392aa,lp
ram:0004f01a  cmp r0,r10
ram:0004f01c  be 0x0004f096
ram:0004f01e  mov 0x0,r6
ram:0004f020  jarl 0x00039398,lp
ram:0004f024  ld.w 0x0[r29],r10
ram:0004f028  mov r28,r14
ram:0004f02a  mov r14,r7
ram:0004f02c  ld.h 0x10[r10],r15
ram:0004f030  ld.w 0x14[r10],r12
ram:0004f034  mov 0x4f044,lp
ram:0004f03a  mov r27,r13
ram:0004f03c  mov r15,r6
ram:0004f03e  add r29,r6
ram:0004f040  mov r13,r8
ram:0004f042  jmp [r12]
ram:0004f044  br 0x0004f096
ram:0004f046  LAB_ram_0004f046: movhi 0x1,r29,r6
ram:0004f04a  movea 0x75b8,r6,r6
ram:0004f04e  jarl 0x00066f4e,lp
ram:0004f052  cmp r0,r10
ram:0004f054  be 0x0004f096
ram:0004f056  movhi 0x1,r29,r18
ram:0004f05a  ld.w 0x75e4[r18],r11
ram:0004f05e  movhi 0x1,r29,r17
ram:0004f062  ld.h 0x18[r11],r10
ram:0004f066  ld.w 0x1c[r11],r16
ram:0004f06a  movea 0x75b8,r17,r17
ram:0004f06e  mov 0x4f07a,lp
ram:0004f074  mov r10,r6
ram:0004f076  add r17,r6
ram:0004f078  jmp [r16]
ram:0004f07a  br 0x0004f096
ram:0004f07c  LAB_ram_0004f07c: movhi 0x109,r0,r6
ram:0004f080  ld.w -0x1eac[r6],r6
ram:0004f084  mov 0x2,r7
ram:0004f086  jarl 0x0002e1d4,lp
ram:0004f08a  mov r27,r7
ram:0004f08c  mov 0xc860c,r6
ram:0004f092  jarl 0x0002e230,lp
ram:0004f096  LAB_ram_0004f096: ld.w 0x10[sp],r27
ram:0004f09a  ld.w 0xc[sp],r28
ram:0004f09e  ld.w 0x8[sp],r29
ram:0004f0a2  ld.w 0x14[sp],lp
ram:0004f0a6  addi 0x18,sp,sp
ram:0004f0aa  jmp [lp]
*/
