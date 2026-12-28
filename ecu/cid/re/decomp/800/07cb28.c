// CTestPageBc_Line3 @ ram:0007cb28  (234 bytes)

/* TC-Time, RC-Time: time-averaged values */

void CTestPageBc_Line3(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"TC-Time:");
  CWodTextItem_AppendSpacing(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,1);
  sprintf(auStack_4c,"%2d.%1d%.4s",uStack_51,uStack_50,&DAT_ram_000d1228);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x14);
  CWodTextItem_AppendAscii(param_2,"RC-Time:");
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,4);
  sprintf(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007cb28  addi -0x58,sp,sp
ram:0007cb2c  st.w lp,0x54[sp]
ram:0007cb30  st.w r28,0x50[sp]
ram:0007cb34  st.w r29,0x4c[sp]
ram:0007cb38  mov r7,r29
ram:0007cb3a  movea 0xc,sp,r28
ram:0007cb3e  mov r29,r6
ram:0007cb40  mov 0x0,r7
ram:0007cb42  mov 0x0,r8
ram:0007cb44  jarl 0x00089ca6,lp
ram:0007cb48  mov r29,r6
ram:0007cb4a  mov 0xd1238,r7
ram:0007cb50  jarl 0x0008a058,lp
ram:0007cb54  mov r29,r6
ram:0007cb56  mov 0x0,r7
ram:0007cb58  mov 0xe,r8
ram:0007cb5a  jarl 0x0008a1ac,lp
ram:0007cb5e  st.b r0,0x7[sp]
ram:0007cb62  st.w r0,0x8[sp]
ram:0007cb66  jarl 0x00071a1c,lp
ram:0007cb6a  mov r10,r6
ram:0007cb6c  jarl 0x00072fd0,lp
ram:0007cb70  mov r10,r6
ram:0007cb72  movea 0x7,sp,r7
ram:0007cb76  movea 0x8,sp,r8
ram:0007cb7a  mov 0x1,r9
ram:0007cb7c  jarl 0x0007fe8c,lp
ram:0007cb80  mov r28,r6
ram:0007cb82  ld.bu 0x7[sp],r17
ram:0007cb86  mov r17,r8
ram:0007cb88  ld.w 0x8[sp],r9
ram:0007cb8c  mov 0xd1228,r16
ram:0007cb92  st.w r16,0x0[sp]
ram:0007cb96  mov 0xd122c,r7
ram:0007cb9c  jarl 0x000b7532,lp
ram:0007cba0  mov r29,r6
ram:0007cba2  mov r28,r7
ram:0007cba4  jarl 0x0008a058,lp
ram:0007cba8  mov r29,r6
ram:0007cbaa  mov 0x1,r7
ram:0007cbac  movea 0x14,r0,r8
ram:0007cbb0  jarl 0x0008a1ac,lp
ram:0007cbb4  mov r29,r6
ram:0007cbb6  mov 0xd1244,r7
ram:0007cbbc  jarl 0x0008a058,lp
ram:0007cbc0  jarl 0x00071a1c,lp
ram:0007cbc4  mov r10,r6
ram:0007cbc6  jarl 0x00072fd0,lp
ram:0007cbca  mov r10,r6
ram:0007cbcc  movea 0x7,sp,r7
ram:0007cbd0  movea 0x8,sp,r8
ram:0007cbd4  mov 0x4,r9
ram:0007cbd6  jarl 0x0007fe8c,lp
ram:0007cbda  mov r28,r6
ram:0007cbdc  ld.bu 0x7[sp],r15
ram:0007cbe0  mov r15,r8
ram:0007cbe2  ld.w 0x8[sp],r9
ram:0007cbe6  mov 0xd1220,r7
ram:0007cbec  jarl 0x000b7532,lp
ram:0007cbf0  mov r29,r6
ram:0007cbf2  mov 0x0,r7
ram:0007cbf4  jarl 0x0008a358,lp
ram:0007cbf8  mov r29,r6
ram:0007cbfa  mov r28,r7
ram:0007cbfc  jarl 0x0008a058,lp
ram:0007cc00  ld.w 0x54[sp],lp
ram:0007cc04  ld.w 0x4c[sp],r29
ram:0007cc08  ld.w 0x50[sp],r28
ram:0007cc0c  addi 0x58,sp,sp
ram:0007cc10  jmp [lp]
*/
