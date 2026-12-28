// CTestPageDimming_Line2 @ ram:0007bdcc  (148 bytes)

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
ram:0007bdcc  addi -0x50,sp,sp
ram:0007bdd0  st.w lp,0x4c[sp]
ram:0007bdd4  st.w r28,0x48[sp]
ram:0007bdd8  st.w r29,0x44[sp]
ram:0007bddc  mov r7,r29
ram:0007bdde  st.b r0,0x2[sp]
ram:0007bde2  st.b r0,0x3[sp]
ram:0007bde6  movea 0x4,sp,r28
ram:0007bdea  mov 0x0,r6
ram:0007bdec  movea 0x2,sp,r7
ram:0007bdf0  movea 0x3,sp,r8
ram:0007bdf4  jarl 0x00042458,lp
ram:0007bdf8  mov r29,r6
ram:0007bdfa  mov 0x0,r7
ram:0007bdfc  mov 0x0,r8
ram:0007bdfe  jarl 0x00089ca6,lp
ram:0007be02  mov r29,r6
ram:0007be04  mov 0xd0f40,r7
ram:0007be0a  jarl 0x0008a058,lp
ram:0007be0e  mov r29,r6
ram:0007be10  mov 0x0,r7
ram:0007be12  mov 0xd,r8
ram:0007be14  jarl 0x0008a1ac,lp
ram:0007be18  mov r28,r6
ram:0007be1a  ld.bu 0x2[sp],r17
ram:0007be1e  mov r17,r8
ram:0007be20  ld.bu 0x3[sp],r16
ram:0007be24  mov r16,r9
ram:0007be26  mov 0xd0f48,r7
ram:0007be2c  jarl 0x000b7532,lp
ram:0007be30  mov r29,r6
ram:0007be32  mov r28,r7
ram:0007be34  jarl 0x0008a058,lp
ram:0007be38  mov r29,r6
ram:0007be3a  mov 0x1,r7
ram:0007be3c  mov 0xe,r8
ram:0007be3e  jarl 0x0008a1ac,lp
ram:0007be42  mov r29,r6
ram:0007be44  mov 0xd0f54,r7
ram:0007be4a  jarl 0x0008a058,lp
ram:0007be4e  ld.w 0x4c[sp],lp
ram:0007be52  ld.w 0x44[sp],r29
ram:0007be56  ld.w 0x48[sp],r28
ram:0007be5a  addi 0x50,sp,sp
ram:0007be5e  jmp [lp]
*/
