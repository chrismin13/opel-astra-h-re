// CTestPageCc_Line5 @ ram:0007dbea  (536 bytes)

/* Debounce times 5-8 */

void CTestPageCc_Line5(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined1 auStack_58 [64];
  char cStack_18;
  undefined1 local_17;
  char local_16;
  char local_15;
  
  uStack_5a = 0;
  uStack_5b = 0;
  CFuCC_GetDebounce5to8(&cStack_18);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d2528);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,cStack_18);
  if (cStack_18 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d2524);
  }
  else {
    CWodTextItem_AppendSpacing(param_2,0,8);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  CWodTextItem_AppendSpacing(param_2,1,9);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d252b);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,local_17);
  if (cStack_18 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d2524);
  }
  else {
    CWodTextItem_AppendSpacing(param_2,0,0x10);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x11);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d252e);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,local_16);
  if (local_16 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d2524);
  }
  else {
    CWodTextItem_AppendSpacing(param_2,0,0x19);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x1a);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d2531);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,local_15);
  if (local_15 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d2524);
  }
  else {
    CWodTextItem_AppendAlign(param_2,0);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  return;
}


/* ---- disassembly ----
ram:0007dbea  addi -0x5c,sp,sp
ram:0007dbee  st.w lp,0x58[sp]
ram:0007dbf2  st.w r27,0x54[sp]
ram:0007dbf6  st.w r28,0x50[sp]
ram:0007dbfa  st.w r29,0x4c[sp]
ram:0007dbfe  mov r6,r27
ram:0007dc00  mov r7,r29
ram:0007dc02  st.h r0,0x2[sp]
ram:0007dc06  st.b r0,0x1[sp]
ram:0007dc0a  movea 0x4,sp,r28
ram:0007dc0e  movea 0x44,sp,r6
ram:0007dc12  jarl 0x00089162,lp
ram:0007dc16  mov r29,r6
ram:0007dc18  mov 0x0,r7
ram:0007dc1a  mov 0x0,r8
ram:0007dc1c  jarl 0x0008a754,lp
ram:0007dc20  mov r29,r6
ram:0007dc22  mov 0xd2528,r7
ram:0007dc28  jarl 0x0008ab06,lp
ram:0007dc2c  mov r27,r6
ram:0007dc2e  ld.bu 0x44[sp],r17
ram:0007dc32  mov r17,r9
ram:0007dc34  movea 0x2,sp,r7
ram:0007dc38  movea 0x1,sp,r8
ram:0007dc3c  jarl 0x0007de02,lp
ram:0007dc40  ld.bu 0x44[sp],r16
ram:0007dc44  cmp r0,r16
ram:0007dc46  bne 0x0007dc56
ram:0007dc48  mov r29,r6
ram:0007dc4a  mov 0xd2524,r7
ram:0007dc50  jarl 0x0008ab06,lp
ram:0007dc54  br 0x0007dc80
ram:0007dc56  LAB_ram_0007dc56: mov r29,r6
ram:0007dc58  mov 0x0,r7
ram:0007dc5a  mov 0x8,r8
ram:0007dc5c  jarl 0x0008ac5a,lp
ram:0007dc60  mov r28,r6
ram:0007dc62  ld.hu 0x2[sp],r15
ram:0007dc66  mov r15,r8
ram:0007dc68  ld.bu 0x1[sp],r14
ram:0007dc6c  mov r14,r9
ram:0007dc6e  mov 0xd251c,r7
ram:0007dc74  jarl 0x000b83e2,lp
ram:0007dc78  mov r29,r6
ram:0007dc7a  mov r28,r7
ram:0007dc7c  jarl 0x0008ab06,lp
ram:0007dc80  LAB_ram_0007dc80: mov r29,r6
ram:0007dc82  mov 0x1,r7
ram:0007dc84  mov 0x9,r8
ram:0007dc86  jarl 0x0008ac5a,lp
ram:0007dc8a  mov r29,r6
ram:0007dc8c  mov 0xd252b,r7
ram:0007dc92  jarl 0x0008ab06,lp
ram:0007dc96  mov r27,r6
ram:0007dc98  movea 0x44,sp,r12
ram:0007dc9c  addi 0x1,r12,r13
ram:0007dca0  ld.bu 0x0[r13],r11
ram:0007dca4  mov r11,r9
ram:0007dca6  movea 0x2,sp,r7
ram:0007dcaa  movea 0x1,sp,r8
ram:0007dcae  jarl 0x0007de02,lp
ram:0007dcb2  ld.bu 0x44[sp],r10
ram:0007dcb6  cmp r0,r10
ram:0007dcb8  bne 0x0007dcc8
ram:0007dcba  mov r29,r6
ram:0007dcbc  mov 0xd2524,r7
ram:0007dcc2  jarl 0x0008ab06,lp
ram:0007dcc6  br 0x0007dcf4
ram:0007dcc8  LAB_ram_0007dcc8: mov r29,r6
ram:0007dcca  mov 0x0,r7
ram:0007dccc  movea 0x10,r0,r8
ram:0007dcd0  jarl 0x0008ac5a,lp
ram:0007dcd4  mov r28,r6
ram:0007dcd6  ld.hu 0x2[sp],r17
ram:0007dcda  mov r17,r8
ram:0007dcdc  ld.bu 0x1[sp],r16
ram:0007dce0  mov r16,r9
ram:0007dce2  mov 0xd251c,r7
ram:0007dce8  jarl 0x000b83e2,lp
ram:0007dcec  mov r29,r6
ram:0007dcee  mov r28,r7
ram:0007dcf0  jarl 0x0008ab06,lp
ram:0007dcf4  LAB_ram_0007dcf4: mov r29,r6
ram:0007dcf6  mov 0x1,r7
ram:0007dcf8  movea 0x11,r0,r8
ram:0007dcfc  jarl 0x0008ac5a,lp
ram:0007dd00  mov r29,r6
ram:0007dd02  mov 0xd252e,r7
ram:0007dd08  jarl 0x0008ab06,lp
ram:0007dd0c  mov r27,r6
ram:0007dd0e  movea 0x44,sp,r14
ram:0007dd12  addi 0x2,r14,r15
ram:0007dd16  ld.bu 0x0[r15],r13
ram:0007dd1a  mov r13,r9
ram:0007dd1c  movea 0x2,sp,r7
ram:0007dd20  movea 0x1,sp,r8
ram:0007dd24  jarl 0x0007de02,lp
ram:0007dd28  movea 0x44,sp,r11
ram:0007dd2c  addi 0x2,r11,r12
ram:0007dd30  ld.bu 0x0[r12],r10
ram:0007dd34  cmp r0,r10
ram:0007dd36  bne 0x0007dd46
ram:0007dd38  mov r29,r6
ram:0007dd3a  mov 0xd2524,r7
ram:0007dd40  jarl 0x0008ab06,lp
ram:0007dd44  br 0x0007dd72
ram:0007dd46  LAB_ram_0007dd46: mov r29,r6
ram:0007dd48  mov 0x0,r7
ram:0007dd4a  movea 0x19,r0,r8
ram:0007dd4e  jarl 0x0008ac5a,lp
ram:0007dd52  mov r28,r6
ram:0007dd54  ld.hu 0x2[sp],r17
ram:0007dd58  mov r17,r8
ram:0007dd5a  ld.bu 0x1[sp],r16
ram:0007dd5e  mov r16,r9
ram:0007dd60  mov 0xd251c,r7
ram:0007dd66  jarl 0x000b83e2,lp
ram:0007dd6a  mov r29,r6
ram:0007dd6c  mov r28,r7
ram:0007dd6e  jarl 0x0008ab06,lp
ram:0007dd72  LAB_ram_0007dd72: mov r29,r6
ram:0007dd74  mov 0x1,r7
ram:0007dd76  movea 0x1a,r0,r8
ram:0007dd7a  jarl 0x0008ac5a,lp
ram:0007dd7e  mov r29,r6
ram:0007dd80  mov 0xd2531,r7
ram:0007dd86  jarl 0x0008ab06,lp
ram:0007dd8a  mov r27,r6
ram:0007dd8c  movea 0x44,sp,r14
ram:0007dd90  addi 0x3,r14,r15
ram:0007dd94  ld.bu 0x0[r15],r13
ram:0007dd98  mov r13,r9
ram:0007dd9a  movea 0x2,sp,r7
ram:0007dd9e  movea 0x1,sp,r8
ram:0007dda2  jarl 0x0007de02,lp
ram:0007dda6  movea 0x44,sp,r11
ram:0007ddaa  addi 0x3,r11,r12
ram:0007ddae  ld.bu 0x0[r12],r10
ram:0007ddb2  cmp r0,r10
ram:0007ddb4  bne 0x0007ddc4
ram:0007ddb6  mov r29,r6
ram:0007ddb8  mov 0xd2524,r7
ram:0007ddbe  jarl 0x0008ab06,lp
ram:0007ddc2  br 0x0007ddec
ram:0007ddc4  LAB_ram_0007ddc4: mov r29,r6
ram:0007ddc6  mov 0x0,r7
ram:0007ddc8  jarl 0x0008ae06,lp
ram:0007ddcc  mov r28,r6
ram:0007ddce  ld.hu 0x2[sp],r17
ram:0007ddd2  mov r17,r8
ram:0007ddd4  ld.bu 0x1[sp],r16
ram:0007ddd8  mov r16,r9
ram:0007ddda  mov 0xd251c,r7
ram:0007dde0  jarl 0x000b83e2,lp
ram:0007dde4  mov r29,r6
ram:0007dde6  mov r28,r7
ram:0007dde8  jarl 0x0008ab06,lp
ram:0007ddec  LAB_ram_0007ddec: ld.w 0x58[sp],lp
ram:0007ddf0  ld.w 0x4c[sp],r29
ram:0007ddf4  ld.w 0x50[sp],r28
ram:0007ddf8  ld.w 0x54[sp],r27
ram:0007ddfc  addi 0x5c,sp,sp
ram:0007de00  jmp [lp]
*/
