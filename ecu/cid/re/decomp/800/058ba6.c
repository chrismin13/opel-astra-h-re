// CPopupInfoStringPanel_HandleWOD @ ram:00058ba6  (634 bytes)

/* builds an info box from its template with texts and icons */

undefined4 CPopupInfoStringPanel_HandleWOD(int param_1,undefined1 *param_2,uint param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  ushort uVar5;
  char *pcVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uStack_34;
  short *psStack_30;
  
  psVar1 = (short *)Tpl_InfoBox(&g_template_db,*param_2);
  if (psVar1 != (short *)0x0) {
    if (*(char *)(param_1 + 0x29) == '\0') {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,(int)*psVar1,(int)psVar1[1],
                 psVar1[2],psVar1[3],0,0);
    }
    *(short **)(param_1 + 0x184) = psVar1;
    pcVar6 = param_2 + 1;
    for (uVar7 = 0; uVar7 < (ushort)psVar1[8]; uVar7 = uVar7 + 1 & 0xff) {
      iVar8 = 0;
      uStack_34 = 0;
      psStack_30 = (short *)0x0;
      iVar2 = Tpl_ItemTypeB(&g_template_db,psVar1,uVar7);
      if (iVar2 == 0xe) {
        psStack_30 = (short *)Tpl_InfoText(&g_template_db,psVar1,uVar7);
        uStack_34 = 1;
        iVar2 = CDisplayManager_Get();
        iVar8 = Pool_GetText(iVar2 + 4,param_1);
      }
      else if (iVar2 == 0xf) {
        psStack_30 = (short *)Tpl_InfoIcon(&g_template_db,psVar1,uVar7);
        uStack_34 = 0;
        iVar2 = CDisplayManager_Get();
        iVar8 = Pool_GetIcon(iVar2 + 4,param_1);
      }
      else {
        uVar3 = CDisplayManager_GetLog();
        log_begin_module(uVar3,1);
        log_printf("CPopupInfoStringPanel::HandleWOD - Control %d not identified.",uVar7 + 1);
      }
      pcVar4 = (char *)0x0;
      iVar2 = 0;
      uVar5 = uVar7;
      if ((pcVar6 < param_2 + (param_3 & 0xffff)) &&
         (uVar5 = (ushort)(byte)(*pcVar6 - 1), uVar5 == uVar7)) {
        iVar2 = Wod_ItemLength(&DAT_ram_010aa24c,pcVar6);
        pcVar4 = pcVar6 + 1;
        pcVar6 = pcVar6 + iVar2;
      }
      if ((iVar8 == 0) || (psStack_30 == (short *)0x0)) {
        uVar3 = CDisplayManager_GetLog();
        log_begin_module(uVar3,1);
        log_printf("CPageCtrlPanel::HandleWOD - Control %d could not be created.",uVar7 + 1);
      }
      else {
        (**(code **)(*(int *)(iVar8 + 0x2c) + 0x54))
                  (*(short *)(*(int *)(iVar8 + 0x2c) + 0x50) + iVar8,(int)*psStack_30,
                   (int)psStack_30[1],psStack_30[2],psStack_30[3],0,param_1);
        (**(code **)(*(int *)(iVar8 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar8 + 0x2c) + 0xf0) + iVar8);
        CCtrl_HandleItem(iVar8,pcVar4,iVar2,0x12,uVar5 + 1 & 0xff);
        CCtrl_ApplyTemplate(iVar8,&uStack_34);
        if (*(char *)(iVar8 + 0x69) == '\0') {
          (**(code **)(*(int *)(iVar8 + 0x2c) + 0x14))
                    (*(short *)(*(int *)(iVar8 + 0x2c) + 0x10) + iVar8);
        }
        else {
          (**(code **)(*(int *)(iVar8 + 0x2c) + 0x1c))
                    (*(short *)(*(int *)(iVar8 + 0x2c) + 0x18) + iVar8);
        }
        CCtrlPanel_AddItem(param_1,iVar8);
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00058ba6  addi -0x40,sp,sp
ram:00058baa  st.w lp,0x3c[sp]
ram:00058bae  st.w r21,0x34[sp]
ram:00058bb2  mov r8,r21
ram:00058bb4  st.w r20,0x38[sp]
ram:00058bb8  st.w r22,0x30[sp]
ram:00058bbc  st.w r24,0x28[sp]
ram:00058bc0  st.w r25,0x24[sp]
ram:00058bc4  st.w r26,0x20[sp]
ram:00058bc8  st.w r27,0x1c[sp]
ram:00058bcc  st.w r28,0x18[sp]
ram:00058bd0  st.w r29,0x14[sp]
ram:00058bd4  st.w r23,0x2c[sp]
ram:00058bd8  mov r7,r23
ram:00058bda  ld.bu 0x0[r23],r7
ram:00058bde  zxh r21
ram:00058be0  mov r6,r26
ram:00058be2  mov 0x10a9004,r6
ram:00058be8  jarl 0x0005d67c,lp
ram:00058bec  mov r10,r27
ram:00058bee  cmp r0,r27
ram:00058bf0  bne 0x00058bf6
ram:00058bf2  jr 0x00058dec
ram:00058bf6  LAB_ram_00058bf6: ld.bu 0x29[r26],r15
ram:00058bfa  cmp r0,r15
ram:00058bfc  bne 0x00058c38
ram:00058bfe  ld.w 0x2c[r26],r14
ram:00058c02  ld.h 0x0[r27],r12
ram:00058c06  ld.hu 0x6[r27],r17
ram:00058c0a  ld.h 0x2[r27],r11
ram:00058c0e  ld.h 0x50[r14],r13
ram:00058c12  mov r12,r7
ram:00058c14  ld.hu 0x4[r27],r10
ram:00058c18  st.w r17,0x0[sp]
ram:00058c1c  mov r13,r6
ram:00058c1e  add r26,r6
ram:00058c20  st.w r0,0x4[sp]
ram:00058c24  st.w r0,0x8[sp]
ram:00058c28  ld.w 0x54[r14],r16
ram:00058c2c  mov r11,r8
ram:00058c2e  mov r10,r9
ram:00058c30  mov 0x58c38,lp
ram:00058c36  jmp [r16]
ram:00058c38  LAB_ram_00058c38: st.w r27,0x184[r26]
ram:00058c3c  addi 0x1,r23,r25
ram:00058c40  mov 0x0,r28
ram:00058c42  jr 0x00058de0
ram:00058c46  LAB_ram_00058c46: mov 0x0,r29
ram:00058c48  st.w r0,0xc[sp]
ram:00058c4c  st.w r0,0x10[sp]
ram:00058c50  mov 0x10a9004,r24
ram:00058c56  mov r24,r6
ram:00058c58  mov r27,r7
ram:00058c5a  mov r28,r8
ram:00058c5c  jarl 0x0005d6ec,lp
ram:00058c60  cmp 0xe,r10
ram:00058c62  be 0x00058c6a
ram:00058c64  cmp 0xf,r10
ram:00058c66  be 0x00058c90
ram:00058c68  br 0x00058cb4
ram:00058c6a  LAB_ram_00058c6a: mov r24,r6
ram:00058c6c  mov r27,r7
ram:00058c6e  mov r28,r8
ram:00058c70  jarl 0x0005db1e,lp
ram:00058c74  mov 0x1,r12
ram:00058c76  st.w r12,0xc[sp]
ram:00058c7a  st.w r10,0x10[sp]
ram:00058c7e  jarl 0x0004e1e0,lp
ram:00058c82  movea 0x4,r10,r6
ram:00058c86  mov r26,r7
ram:00058c88  jarl 0x0004b99c,lp
ram:00058c8c  mov r10,r29
ram:00058c8e  br 0x00058cce
ram:00058c90  LAB_ram_00058c90: mov r24,r6
ram:00058c92  mov r27,r7
ram:00058c94  mov r28,r8
ram:00058c96  jarl 0x0005da8c,lp
ram:00058c9a  st.w r0,0xc[sp]
ram:00058c9e  st.w r10,0x10[sp]
ram:00058ca2  jarl 0x0004e1e0,lp
ram:00058ca6  movea 0x4,r10,r6
ram:00058caa  mov r26,r7
ram:00058cac  jarl 0x0004b94a,lp
ram:00058cb0  mov r10,r29
ram:00058cb2  br 0x00058cce
ram:00058cb4  LAB_ram_00058cb4: jarl 0x0004e25e,lp
ram:00058cb8  mov r10,r6
ram:00058cba  mov 0x1,r7
ram:00058cbc  jarl 0x0002e1c2,lp
ram:00058cc0  addi 0x1,r28,r7
ram:00058cc4  mov 0xc90e0,r6
ram:00058cca  jarl 0x0002e21e,lp
ram:00058cce  LAB_ram_00058cce: mov 0x0,r20
ram:00058cd0  mov 0x0,r22
ram:00058cd2  mov r28,r24
ram:00058cd4  mov r21,r16
ram:00058cd6  add r23,r16
ram:00058cd8  cmp r16,r25
ram:00058cda  bnc 0x00058cfe
ram:00058cdc  ld.bu 0x0[r25],r15
ram:00058ce0  addi -0x1,r15,r24
ram:00058ce4  zxb r24
ram:00058ce6  cmp r28,r24
ram:00058ce8  bne 0x00058cfe
ram:00058cea  mov r25,r7
ram:00058cec  mov 0x10aa24c,r6
ram:00058cf2  jarl 0x00064d6a,lp
ram:00058cf6  mov r10,r22
ram:00058cf8  addi 0x1,r25,r20
ram:00058cfc  add r22,r25
ram:00058cfe  LAB_ram_00058cfe: cmp r0,r29
ram:00058d00  be 0x00058dc2
ram:00058d02  ld.w 0x10[sp],r11
ram:00058d06  cmp r0,r11
ram:00058d08  be 0x00058dc2
ram:00058d0a  ld.w 0x2c[r29],r12
ram:00058d0e  ld.h 0x0[r11],r17
ram:00058d12  ld.hu 0x6[r11],r14
ram:00058d16  ld.h 0x2[r11],r16
ram:00058d1a  ld.h 0x50[r12],r10
ram:00058d1e  mov r17,r7
ram:00058d20  ld.hu 0x4[r11],r15
ram:00058d24  st.w r14,0x0[sp]
ram:00058d28  mov r10,r6
ram:00058d2a  add r29,r6
ram:00058d2c  st.w r0,0x4[sp]
ram:00058d30  st.w r26,0x8[sp]
ram:00058d34  ld.w 0x54[r12],r13
ram:00058d38  mov r16,r8
ram:00058d3a  mov r15,r9
ram:00058d3c  mov 0x58d44,lp
ram:00058d42  jmp [r13]
ram:00058d44  ld.w 0x2c[r29],r12
ram:00058d48  ld.h 0xf0[r12],r11
ram:00058d4c  ld.w 0xf4[r12],r10
ram:00058d50  mov 0x58d5c,lp
ram:00058d56  mov r11,r6
ram:00058d58  add r29,r6
ram:00058d5a  jmp [r10]
ram:00058d5c  mov r29,r6
ram:00058d5e  mov r20,r7
ram:00058d60  mov r22,r8
ram:00058d62  addi 0x1,r24,r15
ram:00058d66  zxb r15
ram:00058d68  st.w r15,0x0[sp]
ram:00058d6c  movea 0x12,r0,r9
ram:00058d70  jarl 0x0004a842,lp
ram:00058d74  mov r29,r6
ram:00058d76  movea 0xc,sp,r7
ram:00058d7a  jarl 0x0004a8c2,lp
ram:00058d7e  ld.bu 0x69[r29],r12
ram:00058d82  cmp r0,r12
ram:00058d84  be 0x00058da0
ram:00058d86  ld.w 0x2c[r29],r11
ram:00058d8a  ld.h 0x18[r11],r10
ram:00058d8e  ld.w 0x1c[r11],r17
ram:00058d92  mov 0x58d9e,lp
ram:00058d98  mov r10,r6
ram:00058d9a  add r29,r6
ram:00058d9c  jmp [r17]
ram:00058d9e  br 0x00058db8
ram:00058da0  LAB_ram_00058da0: ld.w 0x2c[r29],r10
ram:00058da4  ld.h 0x10[r10],r15
ram:00058da8  ld.w 0x14[r10],r14
ram:00058dac  mov 0x58db8,lp
ram:00058db2  mov r15,r6
ram:00058db4  add r29,r6
ram:00058db6  jmp [r14]
ram:00058db8  LAB_ram_00058db8: mov r26,r6
ram:00058dba  mov r29,r7
ram:00058dbc  jarl 0x0004c3c6,lp
ram:00058dc0  br 0x00058ddc
ram:00058dc2  LAB_ram_00058dc2: jarl 0x0004e25e,lp
ram:00058dc6  mov r10,r6
ram:00058dc8  mov 0x1,r7
ram:00058dca  jarl 0x0002e1c2,lp
ram:00058dce  addi 0x1,r28,r7
ram:00058dd2  mov 0xc9120,r6
ram:00058dd8  jarl 0x0002e21e,lp
ram:00058ddc  LAB_ram_00058ddc: add 0x1,r28
ram:00058dde  zxb r28
ram:00058de0  LAB_ram_00058de0: ld.hu 0x10[r27],r10
ram:00058de4  cmp r10,r28
ram:00058de6  bnc 0x00058dec
ram:00058de8  jr 0x00058c46
ram:00058dec  LAB_ram_00058dec: ld.w 0x30[sp],r22
ram:00058df0  ld.w 0x3c[sp],lp
ram:00058df4  ld.w 0x14[sp],r29
ram:00058df8  ld.w 0x18[sp],r28
ram:00058dfc  ld.w 0x1c[sp],r27
ram:00058e00  ld.w 0x20[sp],r26
ram:00058e04  ld.w 0x24[sp],r25
ram:00058e08  ld.w 0x28[sp],r24
ram:00058e0c  ld.w 0x2c[sp],r23
ram:00058e10  ld.w 0x34[sp],r21
ram:00058e14  ld.w 0x38[sp],r20
ram:00058e18  mov 0x1,r10
ram:00058e1a  addi 0x40,sp,sp
ram:00058e1e  jmp [lp]
*/
