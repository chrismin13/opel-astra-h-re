// CTestPageDimming_Line3 @ ram:0007c3ea  (236 bytes)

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
ram:0007c3ea  addi -0x54,sp,sp
ram:0007c3ee  st.w lp,0x50[sp]
ram:0007c3f2  st.w r27,0x4c[sp]
ram:0007c3f6  st.w r28,0x48[sp]
ram:0007c3fa  st.w r29,0x44[sp]
ram:0007c3fe  mov r7,r29
ram:0007c400  st.b r0,0x2[sp]
ram:0007c404  st.b r0,0x3[sp]
ram:0007c408  movea 0x4,sp,r28
ram:0007c40c  mov 0x1,r6
ram:0007c40e  movea 0x2,sp,r7
ram:0007c412  movea 0x3,sp,r8
ram:0007c416  jarl 0x00042544,lp
ram:0007c41a  mov 0x3,r6
ram:0007c41c  jarl 0x000426f8,lp
ram:0007c420  mov r10,r17
ram:0007c422  cmp r0,r17
ram:0007c424  blt 0x0007c42c
ram:0007c426  movea 0x32,r0,r11
ram:0007c42a  br 0x0007c430
ram:0007c42c  LAB_ram_0007c42c: movea -0x32,r0,r11
ram:0007c430  LAB_ram_0007c430: mov r10,r16
ram:0007c432  mov r11,r15
ram:0007c434  mov r15,r14
ram:0007c436  add r16,r14
ram:0007c438  movea 0x64,r0,r12
ram:0007c43c  mov r14,r13
ram:0007c43e  divh r12,r13
ram:0007c440  mov r13,r11
ram:0007c442  sxh r11
ram:0007c444  mov r11,r27
ram:0007c446  mov r29,r6
ram:0007c448  mov 0x0,r7
ram:0007c44a  mov 0x0,r8
ram:0007c44c  jarl 0x0008a754,lp
ram:0007c450  mov r29,r6
ram:0007c452  mov 0xd1fb8,r7
ram:0007c458  jarl 0x0008ab06,lp
ram:0007c45c  mov r29,r6
ram:0007c45e  mov 0x0,r7
ram:0007c460  mov 0xd,r8
ram:0007c462  jarl 0x0008ac5a,lp
ram:0007c466  mov r28,r6
ram:0007c468  ld.bu 0x2[sp],r10
ram:0007c46c  mov r10,r8
ram:0007c46e  ld.bu 0x3[sp],r17
ram:0007c472  mov r17,r9
ram:0007c474  mov 0xd1fd8,r7
ram:0007c47a  jarl 0x000b83e2,lp
ram:0007c47e  mov r29,r6
ram:0007c480  mov r28,r7
ram:0007c482  jarl 0x0008ab06,lp
ram:0007c486  mov r29,r6
ram:0007c488  mov 0x1,r7
ram:0007c48a  mov 0xe,r8
ram:0007c48c  jarl 0x0008ac5a,lp
ram:0007c490  mov r29,r6
ram:0007c492  mov 0xd1fc8,r7
ram:0007c498  jarl 0x0008ab06,lp
ram:0007c49c  mov r29,r6
ram:0007c49e  mov 0x0,r7
ram:0007c4a0  jarl 0x0008ae06,lp
ram:0007c4a4  mov r28,r6
ram:0007c4a6  mov r27,r16
ram:0007c4a8  mov r16,r8
ram:0007c4aa  mov 0xd1fc0,r7
ram:0007c4b0  movea 0xb0,r0,r9
ram:0007c4b4  jarl 0x000b83e2,lp
ram:0007c4b8  mov r29,r6
ram:0007c4ba  mov r28,r7
ram:0007c4bc  jarl 0x0008ab06,lp
ram:0007c4c0  ld.w 0x50[sp],lp
ram:0007c4c4  ld.w 0x44[sp],r29
ram:0007c4c8  ld.w 0x48[sp],r28
ram:0007c4cc  ld.w 0x4c[sp],r27
ram:0007c4d0  addi 0x54,sp,sp
ram:0007c4d4  jmp [lp]
*/
