// CTestPageDimming_Line1 @ ram:0007c24c  (266 bytes)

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
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1f6c);
  }
  else if (iVar1 == 4) {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_004d5750_ram_000d1f58);
  }
  else if (iVar1 == 5) {
    CWodTextItem_AppendAscii(param_2,"PWM+I");
  }
  else {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1f74);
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
ram:0007c24c  addi -0x54,sp,sp
ram:0007c250  st.w lp,0x50[sp]
ram:0007c254  st.w r27,0x4c[sp]
ram:0007c258  st.w r28,0x48[sp]
ram:0007c25c  st.w r29,0x44[sp]
ram:0007c260  mov r7,r29
ram:0007c262  movea 0x4,sp,r27
ram:0007c266  jarl 0x000426da,lp
ram:0007c26a  mov r10,r28
ram:0007c26c  mov r29,r6
ram:0007c26e  mov 0x0,r7
ram:0007c270  mov 0x0,r8
ram:0007c272  jarl 0x0008a754,lp
ram:0007c276  mov r29,r6
ram:0007c278  mov 0xd1f5c,r7
ram:0007c27e  jarl 0x0008ab06,lp
ram:0007c282  mov r29,r6
ram:0007c284  mov 0x0,r7
ram:0007c286  mov 0xd,r8
ram:0007c288  jarl 0x0008ac5a,lp
ram:0007c28c  cmp 0x1,r28
ram:0007c28e  bne 0x0007c29e
ram:0007c290  mov r29,r6
ram:0007c292  mov 0xd1f6c,r7
ram:0007c298  jarl 0x0008ab06,lp
ram:0007c29c  br 0x0007c2ce
ram:0007c29e  LAB_ram_0007c29e: cmp 0x4,r28
ram:0007c2a0  bne 0x0007c2b0
ram:0007c2a2  mov r29,r6
ram:0007c2a4  mov 0xd1f58,r7
ram:0007c2aa  jarl 0x0008ab06,lp
ram:0007c2ae  br 0x0007c2ce
ram:0007c2b0  LAB_ram_0007c2b0: cmp 0x5,r28
ram:0007c2b2  bne 0x0007c2c2
ram:0007c2b4  mov r29,r6
ram:0007c2b6  mov 0xd1f64,r7
ram:0007c2bc  jarl 0x0008ab06,lp
ram:0007c2c0  br 0x0007c2ce
ram:0007c2c2  LAB_ram_0007c2c2: mov r29,r6
ram:0007c2c4  mov 0xd1f74,r7
ram:0007c2ca  jarl 0x0008ab06,lp
ram:0007c2ce  LAB_ram_0007c2ce: mov r29,r6
ram:0007c2d0  mov 0x1,r7
ram:0007c2d2  mov 0xe,r8
ram:0007c2d4  jarl 0x0008ac5a,lp
ram:0007c2d8  mov r29,r6
ram:0007c2da  mov 0xd1f7c,r7
ram:0007c2e0  jarl 0x0008ab06,lp
ram:0007c2e4  mov r29,r6
ram:0007c2e6  mov 0x0,r7
ram:0007c2e8  jarl 0x0008ae06,lp
ram:0007c2ec  st.h r0,0x2[sp]
ram:0007c2f0  movea 0x2,sp,r6
ram:0007c2f4  jarl 0x00023616,lp
ram:0007c2f8  ld.hu 0x2[sp],r17
ram:0007c2fc  addi 0x5,r17,r16
ram:0007c300  mov 0xa,r14
ram:0007c302  mov r16,r13
ram:0007c304  divh r14,r13
ram:0007c306  mov r13,r15
ram:0007c308  mov r15,r12
ram:0007c30a  zxh r12
ram:0007c30c  st.h r12,0x2[sp]
ram:0007c310  mov r27,r6
ram:0007c312  mov 0xa,r10
ram:0007c314  ld.hu 0x2[sp],r16
ram:0007c318  mov r16,r17
ram:0007c31a  divh r10,r17
ram:0007c31c  mov r17,r11
ram:0007c31e  mov r11,r8
ram:0007c320  mov 0xa,r14
ram:0007c322  ld.hu 0x2[sp],r12
ram:0007c326  mov r12,r13
ram:0007c328  divh r14,r13,r15
ram:0007c32c  mov r15,r9
ram:0007c32e  mov 0xd1f88,r7
ram:0007c334  jarl 0x000b83e2,lp
ram:0007c338  mov r29,r6
ram:0007c33a  mov r27,r7
ram:0007c33c  jarl 0x0008ab06,lp
ram:0007c340  ld.w 0x50[sp],lp
ram:0007c344  ld.w 0x44[sp],r29
ram:0007c348  ld.w 0x48[sp],r28
ram:0007c34c  ld.w 0x4c[sp],r27
ram:0007c350  addi 0x54,sp,sp
ram:0007c354  jmp [lp]
*/
