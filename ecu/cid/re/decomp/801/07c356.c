// CTestPageDimming_Line2 @ ram:0007c356  (148 bytes)

/* Input: dimming input %; U-Reference: (no value) */

void CTestPageDimming_Line2(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 auStack_4c [64];
  
  uStack_4e = 0;
  uStack_4d = 0;
  DisplayCtrl_GetLightPercent(0,&uStack_4e,&uStack_4d);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Input:");
  CWodTextItem_AppendSpacing(param_2,0,0xd);
  sprintf(auStack_4c,"%2d.%01d%%",uStack_4e,uStack_4d);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0xe);
  CWodTextItem_AppendAscii(param_2,"U-Reference:");
  return;
}


/* ---- disassembly ----
ram:0007c356  addi -0x50,sp,sp
ram:0007c35a  st.w lp,0x4c[sp]
ram:0007c35e  st.w r28,0x48[sp]
ram:0007c362  st.w r29,0x44[sp]
ram:0007c366  mov r7,r29
ram:0007c368  st.b r0,0x2[sp]
ram:0007c36c  st.b r0,0x3[sp]
ram:0007c370  movea 0x4,sp,r28
ram:0007c374  mov 0x0,r6
ram:0007c376  movea 0x2,sp,r7
ram:0007c37a  movea 0x3,sp,r8
ram:0007c37e  jarl 0x00042544,lp
ram:0007c382  mov r29,r6
ram:0007c384  mov 0x0,r7
ram:0007c386  mov 0x0,r8
ram:0007c388  jarl 0x0008a754,lp
ram:0007c38c  mov r29,r6
ram:0007c38e  mov 0xd1f94,r7
ram:0007c394  jarl 0x0008ab06,lp
ram:0007c398  mov r29,r6
ram:0007c39a  mov 0x0,r7
ram:0007c39c  mov 0xd,r8
ram:0007c39e  jarl 0x0008ac5a,lp
ram:0007c3a2  mov r28,r6
ram:0007c3a4  ld.bu 0x2[sp],r17
ram:0007c3a8  mov r17,r8
ram:0007c3aa  ld.bu 0x3[sp],r16
ram:0007c3ae  mov r16,r9
ram:0007c3b0  mov 0xd1f9c,r7
ram:0007c3b6  jarl 0x000b83e2,lp
ram:0007c3ba  mov r29,r6
ram:0007c3bc  mov r28,r7
ram:0007c3be  jarl 0x0008ab06,lp
ram:0007c3c2  mov r29,r6
ram:0007c3c4  mov 0x1,r7
ram:0007c3c6  mov 0xe,r8
ram:0007c3c8  jarl 0x0008ac5a,lp
ram:0007c3cc  mov r29,r6
ram:0007c3ce  mov 0xd1fa8,r7
ram:0007c3d4  jarl 0x0008ab06,lp
ram:0007c3d8  ld.w 0x4c[sp],lp
ram:0007c3dc  ld.w 0x44[sp],r29
ram:0007c3e0  ld.w 0x48[sp],r28
ram:0007c3e4  addi 0x50,sp,sp
ram:0007c3e8  jmp [lp]
*/
