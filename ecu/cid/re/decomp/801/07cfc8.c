// CTestPageBc_Line2 @ ram:0007cfc8  (234 bytes)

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
  sprintf(auStack_4c,"%2d.%01d%s",uStack_51,uStack_50,&DAT_ram_000d2240);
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
ram:0007cfc8  addi -0x58,sp,sp
ram:0007cfcc  st.w lp,0x54[sp]
ram:0007cfd0  st.w r28,0x50[sp]
ram:0007cfd4  st.w r29,0x4c[sp]
ram:0007cfd8  mov r7,r29
ram:0007cfda  movea 0xc,sp,r28
ram:0007cfde  mov r29,r6
ram:0007cfe0  mov 0x0,r7
ram:0007cfe2  mov 0x0,r8
ram:0007cfe4  jarl 0x0008a754,lp
ram:0007cfe8  mov r29,r6
ram:0007cfea  mov 0xd2244,r7
ram:0007cff0  jarl 0x0008ab06,lp
ram:0007cff4  mov r29,r6
ram:0007cff6  mov 0x0,r7
ram:0007cff8  mov 0xe,r8
ram:0007cffa  jarl 0x0008ac5a,lp
ram:0007cffe  st.b r0,0x7[sp]
ram:0007d002  st.w r0,0x8[sp]
ram:0007d006  jarl 0x00071dc2,lp
ram:0007d00a  mov r10,r6
ram:0007d00c  jarl 0x00073430,lp
ram:0007d010  mov r10,r6
ram:0007d012  movea 0x7,sp,r7
ram:0007d016  movea 0x8,sp,r8
ram:0007d01a  mov 0x0,r9
ram:0007d01c  jarl 0x00080416,lp
ram:0007d020  mov r28,r6
ram:0007d022  ld.bu 0x7[sp],r17
ram:0007d026  mov r17,r8
ram:0007d028  ld.w 0x8[sp],r9
ram:0007d02c  mov 0xd2240,r16
ram:0007d032  st.w r16,0x0[sp]
ram:0007d036  mov 0xd2250,r7
ram:0007d03c  jarl 0x000b83e2,lp
ram:0007d040  mov r29,r6
ram:0007d042  mov r28,r7
ram:0007d044  jarl 0x0008ab06,lp
ram:0007d048  mov r29,r6
ram:0007d04a  mov 0x1,r7
ram:0007d04c  movea 0x14,r0,r8
ram:0007d050  jarl 0x0008ac5a,lp
ram:0007d054  mov r29,r6
ram:0007d056  mov 0xd225c,r7
ram:0007d05c  jarl 0x0008ab06,lp
ram:0007d060  jarl 0x00071dc2,lp
ram:0007d064  mov r10,r6
ram:0007d066  jarl 0x00073430,lp
ram:0007d06a  mov r10,r6
ram:0007d06c  movea 0x7,sp,r7
ram:0007d070  movea 0x8,sp,r8
ram:0007d074  mov 0x3,r9
ram:0007d076  jarl 0x00080416,lp
ram:0007d07a  mov r29,r6
ram:0007d07c  mov 0x0,r7
ram:0007d07e  jarl 0x0008ae06,lp
ram:0007d082  mov r28,r6
ram:0007d084  ld.bu 0x7[sp],r15
ram:0007d088  mov r15,r8
ram:0007d08a  ld.w 0x8[sp],r9
ram:0007d08e  mov 0xd2268,r7
ram:0007d094  jarl 0x000b83e2,lp
ram:0007d098  mov r29,r6
ram:0007d09a  mov r28,r7
ram:0007d09c  jarl 0x0008ab06,lp
ram:0007d0a0  ld.w 0x54[sp],lp
ram:0007d0a4  ld.w 0x4c[sp],r29
ram:0007d0a8  ld.w 0x50[sp],r28
ram:0007d0ac  addi 0x58,sp,sp
ram:0007d0b0  jmp [lp]
*/
