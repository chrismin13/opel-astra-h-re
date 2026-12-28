// CTestPageBc_Line1 @ ram:0007c910  (216 bytes)

/* Inj-RC: injected fuel in ml/s; Range: calculated range without the low-fuel dashes, km */

void CTestPageBc_Line1(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined1 auStack_50 [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Inj-RC:");
  CWodTextItem_AppendSpacing(param_2,0,0x12);
  uStack_53 = 0;
  uStack_52 = 0;
  CTestPageBc_GetInjectionRate(param_1,&uStack_53,&uStack_52);
  sprintf(auStack_50,"%2d.%03d%s",uStack_53,uStack_52,&DAT_ram_000d11cc);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CWodTextItem_AppendSpacing(param_2,1,0x14);
  CWodTextItem_AppendAscii(param_2,"Range:");
  CWodTextItem_AppendAlign(param_2,0);
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  uVar1 = CRange_GetTestText(uVar1);
  CWodTextItem_AppendUtf16Z(param_2,uVar1);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d11dc);
  return;
}


/* ---- disassembly ----
ram:0007c910  addi -0x58,sp,sp
ram:0007c914  st.w lp,0x54[sp]
ram:0007c918  st.w r27,0x50[sp]
ram:0007c91c  st.w r28,0x4c[sp]
ram:0007c920  st.w r29,0x48[sp]
ram:0007c924  mov r6,r27
ram:0007c926  mov r7,r29
ram:0007c928  movea 0x8,sp,r28
ram:0007c92c  mov r29,r6
ram:0007c92e  mov 0x0,r7
ram:0007c930  mov 0x0,r8
ram:0007c932  jarl 0x00089ca6,lp
ram:0007c936  mov r29,r6
ram:0007c938  mov 0xd11c4,r7
ram:0007c93e  jarl 0x0008a058,lp
ram:0007c942  mov r29,r6
ram:0007c944  mov 0x0,r7
ram:0007c946  movea 0x12,r0,r8
ram:0007c94a  jarl 0x0008a1ac,lp
ram:0007c94e  st.b r0,0x5[sp]
ram:0007c952  st.h r0,0x6[sp]
ram:0007c956  mov r27,r6
ram:0007c958  movea 0x5,sp,r7
ram:0007c95c  movea 0x6,sp,r8
ram:0007c960  jarl 0x0007c9e8,lp
ram:0007c964  mov r28,r6
ram:0007c966  ld.bu 0x5[sp],r17
ram:0007c96a  mov r17,r8
ram:0007c96c  ld.hu 0x6[sp],r16
ram:0007c970  mov r16,r9
ram:0007c972  mov 0xd11cc,r15
ram:0007c978  st.w r15,0x0[sp]
ram:0007c97c  mov 0xd11e0,r7
ram:0007c982  jarl 0x000b7532,lp
ram:0007c986  mov r29,r6
ram:0007c988  mov r28,r7
ram:0007c98a  jarl 0x0008a058,lp
ram:0007c98e  mov r29,r6
ram:0007c990  mov 0x1,r7
ram:0007c992  movea 0x14,r0,r8
ram:0007c996  jarl 0x0008a1ac,lp
ram:0007c99a  mov r29,r6
ram:0007c99c  mov 0xd11d4,r7
ram:0007c9a2  jarl 0x0008a058,lp
ram:0007c9a6  mov r29,r6
ram:0007c9a8  mov 0x0,r7
ram:0007c9aa  jarl 0x0008a358,lp
ram:0007c9ae  jarl 0x00071a1c,lp
ram:0007c9b2  mov r10,r6
ram:0007c9b4  jarl 0x00072fd0,lp
ram:0007c9b8  mov r10,r6
ram:0007c9ba  jarl 0x0007eca8,lp
ram:0007c9be  mov r29,r6
ram:0007c9c0  mov r10,r7
ram:0007c9c2  jarl 0x0008a0ce,lp
ram:0007c9c6  mov r29,r6
ram:0007c9c8  mov 0xd11dc,r7
ram:0007c9ce  jarl 0x0008a058,lp
ram:0007c9d2  ld.w 0x54[sp],lp
ram:0007c9d6  ld.w 0x48[sp],r29
ram:0007c9da  ld.w 0x4c[sp],r28
ram:0007c9de  ld.w 0x50[sp],r27
ram:0007c9e2  addi 0x58,sp,sp
ram:0007c9e6  jmp [lp]
*/
