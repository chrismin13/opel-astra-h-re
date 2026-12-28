// CTestPageBc_Line4 @ ram:0007cc12  (234 bytes)

/* TC-Dist, RC-Dist: distance-averaged values */

void CTestPageBc_Line4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"TC-Dist:");
  CWodTextItem_AppendSpacing(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,2);
  sprintf(auStack_4c,"%2d.%1d%s",uStack_51,uStack_50,&DAT_ram_000d1258);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x14);
  CWodTextItem_AppendAscii(param_2,"RC-Dist:");
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,5);
  sprintf(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007cc12  addi -0x58,sp,sp
ram:0007cc16  st.w lp,0x54[sp]
ram:0007cc1a  st.w r28,0x50[sp]
ram:0007cc1e  st.w r29,0x4c[sp]
ram:0007cc22  mov r7,r29
ram:0007cc24  movea 0xc,sp,r28
ram:0007cc28  mov r29,r6
ram:0007cc2a  mov 0x0,r7
ram:0007cc2c  mov 0x0,r8
ram:0007cc2e  jarl 0x00089ca6,lp
ram:0007cc32  mov r29,r6
ram:0007cc34  mov 0xd1268,r7
ram:0007cc3a  jarl 0x0008a058,lp
ram:0007cc3e  mov r29,r6
ram:0007cc40  mov 0x0,r7
ram:0007cc42  mov 0xe,r8
ram:0007cc44  jarl 0x0008a1ac,lp
ram:0007cc48  st.b r0,0x7[sp]
ram:0007cc4c  st.w r0,0x8[sp]
ram:0007cc50  jarl 0x00071a1c,lp
ram:0007cc54  mov r10,r6
ram:0007cc56  jarl 0x00072fd0,lp
ram:0007cc5a  mov r10,r6
ram:0007cc5c  movea 0x7,sp,r7
ram:0007cc60  movea 0x8,sp,r8
ram:0007cc64  mov 0x2,r9
ram:0007cc66  jarl 0x0007fe8c,lp
ram:0007cc6a  mov r28,r6
ram:0007cc6c  ld.bu 0x7[sp],r17
ram:0007cc70  mov r17,r8
ram:0007cc72  ld.w 0x8[sp],r9
ram:0007cc76  mov 0xd1258,r16
ram:0007cc7c  st.w r16,0x0[sp]
ram:0007cc80  mov 0xd125c,r7
ram:0007cc86  jarl 0x000b7532,lp
ram:0007cc8a  mov r29,r6
ram:0007cc8c  mov r28,r7
ram:0007cc8e  jarl 0x0008a058,lp
ram:0007cc92  mov r29,r6
ram:0007cc94  mov 0x1,r7
ram:0007cc96  movea 0x14,r0,r8
ram:0007cc9a  jarl 0x0008a1ac,lp
ram:0007cc9e  mov r29,r6
ram:0007cca0  mov 0xd1274,r7
ram:0007cca6  jarl 0x0008a058,lp
ram:0007ccaa  jarl 0x00071a1c,lp
ram:0007ccae  mov r10,r6
ram:0007ccb0  jarl 0x00072fd0,lp
ram:0007ccb4  mov r10,r6
ram:0007ccb6  movea 0x7,sp,r7
ram:0007ccba  movea 0x8,sp,r8
ram:0007ccbe  mov 0x5,r9
ram:0007ccc0  jarl 0x0007fe8c,lp
ram:0007ccc4  mov r28,r6
ram:0007ccc6  ld.bu 0x7[sp],r15
ram:0007ccca  mov r15,r8
ram:0007cccc  ld.w 0x8[sp],r9
ram:0007ccd0  mov 0xd1250,r7
ram:0007ccd6  jarl 0x000b7532,lp
ram:0007ccda  mov r29,r6
ram:0007ccdc  mov 0x0,r7
ram:0007ccde  jarl 0x0008a358,lp
ram:0007cce2  mov r29,r6
ram:0007cce4  mov r28,r7
ram:0007cce6  jarl 0x0008a058,lp
ram:0007ccea  ld.w 0x54[sp],lp
ram:0007ccee  ld.w 0x4c[sp],r29
ram:0007ccf2  ld.w 0x50[sp],r28
ram:0007ccf6  addi 0x58,sp,sp
ram:0007ccfa  jmp [lp]
*/
