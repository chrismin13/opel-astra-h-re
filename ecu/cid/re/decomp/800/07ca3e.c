// CTestPageBc_Line2 @ ram:0007ca3e  (234 bytes)

/* TC-Inst: tank content now (l); RC-Inst: consumption now (l/100km) */

void CTestPageBc_Line2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"TC-Inst:");
  CWodTextItem_AppendSpacing(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,0);
  sprintf(auStack_4c,"%2d.%01d%s",uStack_51,uStack_50,&DAT_ram_000d11ec);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x14);
  CWodTextItem_AppendAscii(param_2,"RC-Inst:");
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,3);
  CWodTextItem_AppendAlign(param_2,0);
  sprintf(auStack_4c,"%2d.%01d",uStack_51,uStack_50);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007ca3e  addi -0x58,sp,sp
ram:0007ca42  st.w lp,0x54[sp]
ram:0007ca46  st.w r28,0x50[sp]
ram:0007ca4a  st.w r29,0x4c[sp]
ram:0007ca4e  mov r7,r29
ram:0007ca50  movea 0xc,sp,r28
ram:0007ca54  mov r29,r6
ram:0007ca56  mov 0x0,r7
ram:0007ca58  mov 0x0,r8
ram:0007ca5a  jarl 0x00089ca6,lp
ram:0007ca5e  mov r29,r6
ram:0007ca60  mov 0xd11f0,r7
ram:0007ca66  jarl 0x0008a058,lp
ram:0007ca6a  mov r29,r6
ram:0007ca6c  mov 0x0,r7
ram:0007ca6e  mov 0xe,r8
ram:0007ca70  jarl 0x0008a1ac,lp
ram:0007ca74  st.b r0,0x7[sp]
ram:0007ca78  st.w r0,0x8[sp]
ram:0007ca7c  jarl 0x00071a1c,lp
ram:0007ca80  mov r10,r6
ram:0007ca82  jarl 0x00072fd0,lp
ram:0007ca86  mov r10,r6
ram:0007ca88  movea 0x7,sp,r7
ram:0007ca8c  movea 0x8,sp,r8
ram:0007ca90  mov 0x0,r9
ram:0007ca92  jarl 0x0007fe8c,lp
ram:0007ca96  mov r28,r6
ram:0007ca98  ld.bu 0x7[sp],r17
ram:0007ca9c  mov r17,r8
ram:0007ca9e  ld.w 0x8[sp],r9
ram:0007caa2  mov 0xd11ec,r16
ram:0007caa8  st.w r16,0x0[sp]
ram:0007caac  mov 0xd11fc,r7
ram:0007cab2  jarl 0x000b7532,lp
ram:0007cab6  mov r29,r6
ram:0007cab8  mov r28,r7
ram:0007caba  jarl 0x0008a058,lp
ram:0007cabe  mov r29,r6
ram:0007cac0  mov 0x1,r7
ram:0007cac2  movea 0x14,r0,r8
ram:0007cac6  jarl 0x0008a1ac,lp
ram:0007caca  mov r29,r6
ram:0007cacc  mov 0xd1208,r7
ram:0007cad2  jarl 0x0008a058,lp
ram:0007cad6  jarl 0x00071a1c,lp
ram:0007cada  mov r10,r6
ram:0007cadc  jarl 0x00072fd0,lp
ram:0007cae0  mov r10,r6
ram:0007cae2  movea 0x7,sp,r7
ram:0007cae6  movea 0x8,sp,r8
ram:0007caea  mov 0x3,r9
ram:0007caec  jarl 0x0007fe8c,lp
ram:0007caf0  mov r29,r6
ram:0007caf2  mov 0x0,r7
ram:0007caf4  jarl 0x0008a358,lp
ram:0007caf8  mov r28,r6
ram:0007cafa  ld.bu 0x7[sp],r15
ram:0007cafe  mov r15,r8
ram:0007cb00  ld.w 0x8[sp],r9
ram:0007cb04  mov 0xd1214,r7
ram:0007cb0a  jarl 0x000b7532,lp
ram:0007cb0e  mov r29,r6
ram:0007cb10  mov r28,r7
ram:0007cb12  jarl 0x0008a058,lp
ram:0007cb16  ld.w 0x54[sp],lp
ram:0007cb1a  ld.w 0x4c[sp],r29
ram:0007cb1e  ld.w 0x50[sp],r28
ram:0007cb22  addi 0x58,sp,sp
ram:0007cb26  jmp [lp]
*/
