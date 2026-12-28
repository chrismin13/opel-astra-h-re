// CTestPageDimming_Line3 @ ram:0007be60  (236 bytes)

/* Chart: dimming after the curve %; LED/LCD-Temp */

void CTestPageDimming_Line3(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 auStack_50 [64];
  
  uStack_52 = 0;
  uStack_51 = 0;
  DisplayCtrl_GetLightPercent(1,&uStack_52,&uStack_51);
  iVar1 = DisplayCtrl_GetTemp(3);
  if (iVar1 < 0) {
    iVar2 = -0x32;
  }
  else {
    iVar2 = 0x32;
  }
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Chart:");
  CWodTextItem_AppendSpacing(param_2,0,0xd);
  sprintf(auStack_50,"%2d.%01d%%",uStack_52,uStack_51);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CWodTextItem_AppendSpacing(param_2,1,0xe);
  CWodTextItem_AppendAscii(param_2,"LED/LCD-Temp:");
  CWodTextItem_AppendAlign(param_2,0);
  sprintf(auStack_50,"%3d%cC",(int)(short)((uint)(iVar2 + iVar1) / 100),0xb0);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007be60  addi -0x54,sp,sp
ram:0007be64  st.w lp,0x50[sp]
ram:0007be68  st.w r27,0x4c[sp]
ram:0007be6c  st.w r28,0x48[sp]
ram:0007be70  st.w r29,0x44[sp]
ram:0007be74  mov r7,r29
ram:0007be76  st.b r0,0x2[sp]
ram:0007be7a  st.b r0,0x3[sp]
ram:0007be7e  movea 0x4,sp,r28
ram:0007be82  mov 0x1,r6
ram:0007be84  movea 0x2,sp,r7
ram:0007be88  movea 0x3,sp,r8
ram:0007be8c  jarl 0x00042458,lp
ram:0007be90  mov 0x3,r6
ram:0007be92  jarl 0x0004260c,lp
ram:0007be96  mov r10,r17
ram:0007be98  cmp r0,r17
ram:0007be9a  blt 0x0007bea2
ram:0007be9c  movea 0x32,r0,r11
ram:0007bea0  br 0x0007bea6
ram:0007bea2  LAB_ram_0007bea2: movea -0x32,r0,r11
ram:0007bea6  LAB_ram_0007bea6: mov r10,r16
ram:0007bea8  mov r11,r15
ram:0007beaa  mov r15,r14
ram:0007beac  add r16,r14
ram:0007beae  movea 0x64,r0,r12
ram:0007beb2  mov r14,r13
ram:0007beb4  divh r12,r13
ram:0007beb6  mov r13,r11
ram:0007beb8  sxh r11
ram:0007beba  mov r11,r27
ram:0007bebc  mov r29,r6
ram:0007bebe  mov 0x0,r7
ram:0007bec0  mov 0x0,r8
ram:0007bec2  jarl 0x00089ca6,lp
ram:0007bec6  mov r29,r6
ram:0007bec8  mov 0xd0f64,r7
ram:0007bece  jarl 0x0008a058,lp
ram:0007bed2  mov r29,r6
ram:0007bed4  mov 0x0,r7
ram:0007bed6  mov 0xd,r8
ram:0007bed8  jarl 0x0008a1ac,lp
ram:0007bedc  mov r28,r6
ram:0007bede  ld.bu 0x2[sp],r10
ram:0007bee2  mov r10,r8
ram:0007bee4  ld.bu 0x3[sp],r17
ram:0007bee8  mov r17,r9
ram:0007beea  mov 0xd0f84,r7
ram:0007bef0  jarl 0x000b7532,lp
ram:0007bef4  mov r29,r6
ram:0007bef6  mov r28,r7
ram:0007bef8  jarl 0x0008a058,lp
ram:0007befc  mov r29,r6
ram:0007befe  mov 0x1,r7
ram:0007bf00  mov 0xe,r8
ram:0007bf02  jarl 0x0008a1ac,lp
ram:0007bf06  mov r29,r6
ram:0007bf08  mov 0xd0f74,r7
ram:0007bf0e  jarl 0x0008a058,lp
ram:0007bf12  mov r29,r6
ram:0007bf14  mov 0x0,r7
ram:0007bf16  jarl 0x0008a358,lp
ram:0007bf1a  mov r28,r6
ram:0007bf1c  mov r27,r16
ram:0007bf1e  mov r16,r8
ram:0007bf20  mov 0xd0f6c,r7
ram:0007bf26  movea 0xb0,r0,r9
ram:0007bf2a  jarl 0x000b7532,lp
ram:0007bf2e  mov r29,r6
ram:0007bf30  mov r28,r7
ram:0007bf32  jarl 0x0008a058,lp
ram:0007bf36  ld.w 0x50[sp],lp
ram:0007bf3a  ld.w 0x44[sp],r29
ram:0007bf3e  ld.w 0x48[sp],r28
ram:0007bf42  ld.w 0x4c[sp],r27
ram:0007bf46  addi 0x54,sp,sp
ram:0007bf4a  jmp [lp]
*/
