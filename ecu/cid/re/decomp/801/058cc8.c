// CPopupInfoStringPanel_HandleWOD @ ram:00058cc8  (634 bytes)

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
        iVar2 = Wod_ItemLength(&DAT_ram_010aa378,pcVar6);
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
ram:00058cc8  addi -0x40,sp,sp
ram:00058ccc  st.w lp,0x3c[sp]
ram:00058cd0  st.w r21,0x34[sp]
ram:00058cd4  mov r8,r21
ram:00058cd6  st.w r20,0x38[sp]
ram:00058cda  st.w r22,0x30[sp]
ram:00058cde  st.w r24,0x28[sp]
ram:00058ce2  st.w r25,0x24[sp]
ram:00058ce6  st.w r26,0x20[sp]
ram:00058cea  st.w r27,0x1c[sp]
ram:00058cee  st.w r28,0x18[sp]
ram:00058cf2  st.w r29,0x14[sp]
ram:00058cf6  st.w r23,0x2c[sp]
ram:00058cfa  mov r7,r23
ram:00058cfc  ld.bu 0x0[r23],r7
ram:00058d00  zxh r21
ram:00058d02  mov r6,r26
ram:00058d04  mov 0x10a9130,r6
ram:00058d0a  jarl 0x0005d79e,lp
ram:00058d0e  mov r10,r27
ram:00058d10  cmp r0,r27
ram:00058d12  bne 0x00058d18
ram:00058d14  jr 0x00058f0e
ram:00058d18  LAB_ram_00058d18: ld.bu 0x29[r26],r15
ram:00058d1c  cmp r0,r15
ram:00058d1e  bne 0x00058d5a
ram:00058d20  ld.w 0x2c[r26],r14
ram:00058d24  ld.h 0x0[r27],r12
ram:00058d28  ld.hu 0x6[r27],r17
ram:00058d2c  ld.h 0x2[r27],r11
ram:00058d30  ld.h 0x50[r14],r13
ram:00058d34  mov r12,r7
ram:00058d36  ld.hu 0x4[r27],r10
ram:00058d3a  st.w r17,0x0[sp]
ram:00058d3e  mov r13,r6
ram:00058d40  add r26,r6
ram:00058d42  st.w r0,0x4[sp]
ram:00058d46  st.w r0,0x8[sp]
ram:00058d4a  ld.w 0x54[r14],r16
ram:00058d4e  mov r11,r8
ram:00058d50  mov r10,r9
ram:00058d52  mov 0x58d5a,lp
ram:00058d58  jmp [r16]
ram:00058d5a  LAB_ram_00058d5a: st.w r27,0x184[r26]
ram:00058d5e  addi 0x1,r23,r25
ram:00058d62  mov 0x0,r28
ram:00058d64  jr 0x00058f02
ram:00058d68  LAB_ram_00058d68: mov 0x0,r29
ram:00058d6a  st.w r0,0xc[sp]
ram:00058d6e  st.w r0,0x10[sp]
ram:00058d72  mov 0x10a9130,r24
ram:00058d78  mov r24,r6
ram:00058d7a  mov r27,r7
ram:00058d7c  mov r28,r8
ram:00058d7e  jarl 0x0005d80e,lp
ram:00058d82  cmp 0xe,r10
ram:00058d84  be 0x00058d8c
ram:00058d86  cmp 0xf,r10
ram:00058d88  be 0x00058db2
ram:00058d8a  br 0x00058dd6
ram:00058d8c  LAB_ram_00058d8c: mov r24,r6
ram:00058d8e  mov r27,r7
ram:00058d90  mov r28,r8
ram:00058d92  jarl 0x0005dc40,lp
ram:00058d96  mov 0x1,r12
ram:00058d98  st.w r12,0xc[sp]
ram:00058d9c  st.w r10,0x10[sp]
ram:00058da0  jarl 0x0004e2ea,lp
ram:00058da4  movea 0x4,r10,r6
ram:00058da8  mov r26,r7
ram:00058daa  jarl 0x0004baa6,lp
ram:00058dae  mov r10,r29
ram:00058db0  br 0x00058df0
ram:00058db2  LAB_ram_00058db2: mov r24,r6
ram:00058db4  mov r27,r7
ram:00058db6  mov r28,r8
ram:00058db8  jarl 0x0005dbae,lp
ram:00058dbc  st.w r0,0xc[sp]
ram:00058dc0  st.w r10,0x10[sp]
ram:00058dc4  jarl 0x0004e2ea,lp
ram:00058dc8  movea 0x4,r10,r6
ram:00058dcc  mov r26,r7
ram:00058dce  jarl 0x0004ba54,lp
ram:00058dd2  mov r10,r29
ram:00058dd4  br 0x00058df0
ram:00058dd6  LAB_ram_00058dd6: jarl 0x0004e368,lp
ram:00058dda  mov r10,r6
ram:00058ddc  mov 0x1,r7
ram:00058dde  jarl 0x0002e1d4,lp
ram:00058de2  addi 0x1,r28,r7
ram:00058de6  mov 0xca01c,r6
ram:00058dec  jarl 0x0002e230,lp
ram:00058df0  LAB_ram_00058df0: mov 0x0,r20
ram:00058df2  mov 0x0,r22
ram:00058df4  mov r28,r24
ram:00058df6  mov r21,r16
ram:00058df8  add r23,r16
ram:00058dfa  cmp r16,r25
ram:00058dfc  bnc 0x00058e20
ram:00058dfe  ld.bu 0x0[r25],r15
ram:00058e02  addi -0x1,r15,r24
ram:00058e06  zxb r24
ram:00058e08  cmp r28,r24
ram:00058e0a  bne 0x00058e20
ram:00058e0c  mov r25,r7
ram:00058e0e  mov 0x10aa378,r6
ram:00058e14  jarl 0x00064e8c,lp
ram:00058e18  mov r10,r22
ram:00058e1a  addi 0x1,r25,r20
ram:00058e1e  add r22,r25
ram:00058e20  LAB_ram_00058e20: cmp r0,r29
ram:00058e22  be 0x00058ee4
ram:00058e24  ld.w 0x10[sp],r11
ram:00058e28  cmp r0,r11
ram:00058e2a  be 0x00058ee4
ram:00058e2c  ld.w 0x2c[r29],r12
ram:00058e30  ld.h 0x0[r11],r17
ram:00058e34  ld.hu 0x6[r11],r14
ram:00058e38  ld.h 0x2[r11],r16
ram:00058e3c  ld.h 0x50[r12],r10
ram:00058e40  mov r17,r7
ram:00058e42  ld.hu 0x4[r11],r15
ram:00058e46  st.w r14,0x0[sp]
ram:00058e4a  mov r10,r6
ram:00058e4c  add r29,r6
ram:00058e4e  st.w r0,0x4[sp]
ram:00058e52  st.w r26,0x8[sp]
ram:00058e56  ld.w 0x54[r12],r13
ram:00058e5a  mov r16,r8
ram:00058e5c  mov r15,r9
ram:00058e5e  mov 0x58e66,lp
ram:00058e64  jmp [r13]
ram:00058e66  ld.w 0x2c[r29],r12
ram:00058e6a  ld.h 0xf0[r12],r11
ram:00058e6e  ld.w 0xf4[r12],r10
ram:00058e72  mov 0x58e7e,lp
ram:00058e78  mov r11,r6
ram:00058e7a  add r29,r6
ram:00058e7c  jmp [r10]
ram:00058e7e  mov r29,r6
ram:00058e80  mov r20,r7
ram:00058e82  mov r22,r8
ram:00058e84  addi 0x1,r24,r15
ram:00058e88  zxb r15
ram:00058e8a  st.w r15,0x0[sp]
ram:00058e8e  movea 0x12,r0,r9
ram:00058e92  jarl 0x0004a94c,lp
ram:00058e96  mov r29,r6
ram:00058e98  movea 0xc,sp,r7
ram:00058e9c  jarl 0x0004a9cc,lp
ram:00058ea0  ld.bu 0x69[r29],r12
ram:00058ea4  cmp r0,r12
ram:00058ea6  be 0x00058ec2
ram:00058ea8  ld.w 0x2c[r29],r11
ram:00058eac  ld.h 0x18[r11],r10
ram:00058eb0  ld.w 0x1c[r11],r17
ram:00058eb4  mov 0x58ec0,lp
ram:00058eba  mov r10,r6
ram:00058ebc  add r29,r6
ram:00058ebe  jmp [r17]
ram:00058ec0  br 0x00058eda
ram:00058ec2  LAB_ram_00058ec2: ld.w 0x2c[r29],r10
ram:00058ec6  ld.h 0x10[r10],r15
ram:00058eca  ld.w 0x14[r10],r14
ram:00058ece  mov 0x58eda,lp
ram:00058ed4  mov r15,r6
ram:00058ed6  add r29,r6
ram:00058ed8  jmp [r14]
ram:00058eda  LAB_ram_00058eda: mov r26,r6
ram:00058edc  mov r29,r7
ram:00058ede  jarl 0x0004c4d0,lp
ram:00058ee2  br 0x00058efe
ram:00058ee4  LAB_ram_00058ee4: jarl 0x0004e368,lp
ram:00058ee8  mov r10,r6
ram:00058eea  mov 0x1,r7
ram:00058eec  jarl 0x0002e1d4,lp
ram:00058ef0  addi 0x1,r28,r7
ram:00058ef4  mov 0xca05c,r6
ram:00058efa  jarl 0x0002e230,lp
ram:00058efe  LAB_ram_00058efe: add 0x1,r28
ram:00058f00  zxb r28
ram:00058f02  LAB_ram_00058f02: ld.hu 0x10[r27],r10
ram:00058f06  cmp r10,r28
ram:00058f08  bnc 0x00058f0e
ram:00058f0a  jr 0x00058d68
ram:00058f0e  LAB_ram_00058f0e: ld.w 0x30[sp],r22
ram:00058f12  ld.w 0x3c[sp],lp
ram:00058f16  ld.w 0x14[sp],r29
ram:00058f1a  ld.w 0x18[sp],r28
ram:00058f1e  ld.w 0x1c[sp],r27
ram:00058f22  ld.w 0x20[sp],r26
ram:00058f26  ld.w 0x24[sp],r25
ram:00058f2a  ld.w 0x28[sp],r24
ram:00058f2e  ld.w 0x2c[sp],r23
ram:00058f32  ld.w 0x34[sp],r21
ram:00058f36  ld.w 0x38[sp],r20
ram:00058f3a  mov 0x1,r10
ram:00058f3c  addi 0x40,sp,sp
ram:00058f40  jmp [lp]
*/
