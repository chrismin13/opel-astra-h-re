// CTestPageOat_Line3 @ ram:0007c292  (224 bytes)

/* Coolant: C; Ice-Enable: ON/OFF (EEPROM 0x15 bit 5) */

void CTestPageOat_Line3(undefined4 param_1,undefined4 param_2)

{
  char cStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  short sStack_52;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  sStack_52 = 0;
  CTestPageOat_GetCoolant(param_1,&sStack_52);
  sprintf(auStack_50,"%3d%cC",(int)sStack_52,0xb0);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Coolant:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CTestPageOat_GetIceFlags(param_1,&cStack_55,&uStack_54,&uStack_53);
  if (cStack_55 == '\0') {
    sprintf(auStack_50,&PTR_DAT_ram_0046464f_ram_000d10b0);
  }
  else {
    sprintf(auStack_50,&DAT_ram_000d10bc);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x12);
  CWodTextItem_AppendAscii(param_2,"Ice-Enable:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007c292  addi -0x58,sp,sp
ram:0007c296  st.w lp,0x54[sp]
ram:0007c29a  st.w r27,0x50[sp]
ram:0007c29e  st.w r28,0x4c[sp]
ram:0007c2a2  st.w r29,0x48[sp]
ram:0007c2a6  mov r6,r27
ram:0007c2a8  mov r7,r29
ram:0007c2aa  st.b r0,0x8[sp]
ram:0007c2ae  movea 0x8,sp,r28
ram:0007c2b2  st.h r0,0x6[sp]
ram:0007c2b6  mov r27,r6
ram:0007c2b8  movea 0x6,sp,r7
ram:0007c2bc  jarl 0x0007c6ac,lp
ram:0007c2c0  mov r28,r6
ram:0007c2c2  ld.h 0x6[sp],r17
ram:0007c2c6  mov r17,r8
ram:0007c2c8  mov 0xd10b4,r7
ram:0007c2ce  movea 0xb0,r0,r9
ram:0007c2d2  jarl 0x000b7532,lp
ram:0007c2d6  mov r29,r6
ram:0007c2d8  mov 0x0,r7
ram:0007c2da  mov 0x0,r8
ram:0007c2dc  jarl 0x00089ca6,lp
ram:0007c2e0  mov r29,r6
ram:0007c2e2  mov 0xd10cc,r7
ram:0007c2e8  jarl 0x0008a058,lp
ram:0007c2ec  mov r29,r6
ram:0007c2ee  mov 0x0,r7
ram:0007c2f0  movea 0x10,r0,r8
ram:0007c2f4  jarl 0x0008a1ac,lp
ram:0007c2f8  mov r29,r6
ram:0007c2fa  mov r28,r7
ram:0007c2fc  jarl 0x0008a058,lp
ram:0007c300  mov r27,r6
ram:0007c302  movea 0x3,sp,r7
ram:0007c306  movea 0x4,sp,r8
ram:0007c30a  movea 0x5,sp,r9
ram:0007c30e  jarl 0x0007c6f0,lp
ram:0007c312  ld.bu 0x3[sp],r16
ram:0007c316  cmp r0,r16
ram:0007c318  be 0x0007c328
ram:0007c31a  mov r28,r6
ram:0007c31c  mov 0xd10bc,r7
ram:0007c322  jarl 0x000b7532,lp
ram:0007c326  br 0x0007c334
ram:0007c328  LAB_ram_0007c328: mov r28,r6
ram:0007c32a  mov 0xd10b0,r7
ram:0007c330  jarl 0x000b7532,lp
ram:0007c334  LAB_ram_0007c334: mov r29,r6
ram:0007c336  mov 0x1,r7
ram:0007c338  movea 0x12,r0,r8
ram:0007c33c  jarl 0x0008a1ac,lp
ram:0007c340  mov r29,r6
ram:0007c342  mov 0xd10c0,r7
ram:0007c348  jarl 0x0008a058,lp
ram:0007c34c  mov r29,r6
ram:0007c34e  mov 0x0,r7
ram:0007c350  jarl 0x0008a358,lp
ram:0007c354  mov r29,r6
ram:0007c356  mov r28,r7
ram:0007c358  jarl 0x0008a058,lp
ram:0007c35c  ld.w 0x54[sp],lp
ram:0007c360  ld.w 0x48[sp],r29
ram:0007c364  ld.w 0x4c[sp],r28
ram:0007c368  ld.w 0x50[sp],r27
ram:0007c36c  addi 0x58,sp,sp
ram:0007c370  jmp [lp]
*/
