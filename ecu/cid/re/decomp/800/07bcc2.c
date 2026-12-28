// CTestPageDimming_Line1 @ ram:0007bcc2  (266 bytes)

/* Mode: NONE, TEMP, PWM, PWM+I; U-Term30: battery voltage 0.1 V */

void CTestPageDimming_Line1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uStack_52;
  undefined1 auStack_50 [64];
  
  iVar1 = DisplayCtrl_GetBrightnessState();
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Mode:");
  CWodTextItem_AppendSpacing(param_2,0,0xd);
  if (iVar1 == 1) {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d0f18);
  }
  else if (iVar1 == 4) {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_004d5750_ram_000d0f04);
  }
  else if (iVar1 == 5) {
    CWodTextItem_AppendAscii(param_2,"PWM+I");
  }
  else {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d0f20);
  }
  CWodTextItem_AppendSpacing(param_2,1,0xe);
  CWodTextItem_AppendAscii(param_2,"U-Term30:");
  CWodTextItem_AppendAlign(param_2,0);
  uStack_52 = 0;
  adc_battery_voltage(&uStack_52);
  uVar2 = (uStack_52 + 5) / 10;
  uStack_52 = (ushort)uVar2;
  sprintf(auStack_50,"%2d.%1dV",uVar2 / 10,uVar2 % 10);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007bcc2  addi -0x54,sp,sp
ram:0007bcc6  st.w lp,0x50[sp]
ram:0007bcca  st.w r27,0x4c[sp]
ram:0007bcce  st.w r28,0x48[sp]
ram:0007bcd2  st.w r29,0x44[sp]
ram:0007bcd6  mov r7,r29
ram:0007bcd8  movea 0x4,sp,r27
ram:0007bcdc  jarl 0x000425ee,lp
ram:0007bce0  mov r10,r28
ram:0007bce2  mov r29,r6
ram:0007bce4  mov 0x0,r7
ram:0007bce6  mov 0x0,r8
ram:0007bce8  jarl 0x00089ca6,lp
ram:0007bcec  mov r29,r6
ram:0007bcee  mov 0xd0f08,r7
ram:0007bcf4  jarl 0x0008a058,lp
ram:0007bcf8  mov r29,r6
ram:0007bcfa  mov 0x0,r7
ram:0007bcfc  mov 0xd,r8
ram:0007bcfe  jarl 0x0008a1ac,lp
ram:0007bd02  cmp 0x1,r28
ram:0007bd04  bne 0x0007bd14
ram:0007bd06  mov r29,r6
ram:0007bd08  mov 0xd0f18,r7
ram:0007bd0e  jarl 0x0008a058,lp
ram:0007bd12  br 0x0007bd44
ram:0007bd14  LAB_ram_0007bd14: cmp 0x4,r28
ram:0007bd16  bne 0x0007bd26
ram:0007bd18  mov r29,r6
ram:0007bd1a  mov 0xd0f04,r7
ram:0007bd20  jarl 0x0008a058,lp
ram:0007bd24  br 0x0007bd44
ram:0007bd26  LAB_ram_0007bd26: cmp 0x5,r28
ram:0007bd28  bne 0x0007bd38
ram:0007bd2a  mov r29,r6
ram:0007bd2c  mov 0xd0f10,r7
ram:0007bd32  jarl 0x0008a058,lp
ram:0007bd36  br 0x0007bd44
ram:0007bd38  LAB_ram_0007bd38: mov r29,r6
ram:0007bd3a  mov 0xd0f20,r7
ram:0007bd40  jarl 0x0008a058,lp
ram:0007bd44  LAB_ram_0007bd44: mov r29,r6
ram:0007bd46  mov 0x1,r7
ram:0007bd48  mov 0xe,r8
ram:0007bd4a  jarl 0x0008a1ac,lp
ram:0007bd4e  mov r29,r6
ram:0007bd50  mov 0xd0f28,r7
ram:0007bd56  jarl 0x0008a058,lp
ram:0007bd5a  mov r29,r6
ram:0007bd5c  mov 0x0,r7
ram:0007bd5e  jarl 0x0008a358,lp
ram:0007bd62  st.h r0,0x2[sp]
ram:0007bd66  movea 0x2,sp,r6
ram:0007bd6a  jarl 0x00023604,lp
ram:0007bd6e  ld.hu 0x2[sp],r17
ram:0007bd72  addi 0x5,r17,r16
ram:0007bd76  mov 0xa,r14
ram:0007bd78  mov r16,r13
ram:0007bd7a  divh r14,r13
ram:0007bd7c  mov r13,r15
ram:0007bd7e  mov r15,r12
ram:0007bd80  zxh r12
ram:0007bd82  st.h r12,0x2[sp]
ram:0007bd86  mov r27,r6
ram:0007bd88  mov 0xa,r10
ram:0007bd8a  ld.hu 0x2[sp],r16
ram:0007bd8e  mov r16,r17
ram:0007bd90  divh r10,r17
ram:0007bd92  mov r17,r11
ram:0007bd94  mov r11,r8
ram:0007bd96  mov 0xa,r14
ram:0007bd98  ld.hu 0x2[sp],r12
ram:0007bd9c  mov r12,r13
ram:0007bd9e  divh r14,r13,r15
ram:0007bda2  mov r15,r9
ram:0007bda4  mov 0xd0f34,r7
ram:0007bdaa  jarl 0x000b7532,lp
ram:0007bdae  mov r29,r6
ram:0007bdb0  mov r27,r7
ram:0007bdb2  jarl 0x0008a058,lp
ram:0007bdb6  ld.w 0x50[sp],lp
ram:0007bdba  ld.w 0x44[sp],r29
ram:0007bdbe  ld.w 0x48[sp],r28
ram:0007bdc2  ld.w 0x4c[sp],r27
ram:0007bdc6  addi 0x54,sp,sp
ram:0007bdca  jmp [lp]
*/
