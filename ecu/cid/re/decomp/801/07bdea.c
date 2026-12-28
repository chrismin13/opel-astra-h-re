// CTestPageHeater_Line3 @ ram:0007bdea  (366 bytes)

/* Code: EEPROM 0-2 (3 letters), Ver: EEPROM 3-4, DD: compatibility 4.2/6.0 */

void CTestPageHeater_Line3(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Code:");
  local_4f = DAT_ram_000d1e48;
  local_4e = DAT_ram_000d1e49;
  local_4d = DAT_ram_000d1e4a;
  iVar1 = eeprom_read(0,&local_4f,3);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    sprintf(auStack_4c,&PTR_DAT_ram_00202020_ram_000d1e38);
  }
  else {
    sprintf(auStack_4c,"%c%c%c",local_4f,local_4e,local_4d);
  }
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1e54);
  local_4f = '\0';
  local_4e = 0;
  iVar1 = eeprom_read(3,&local_4f,2);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    sprintf(auStack_4c,&DAT_ram_000d1e5c);
  }
  else {
    sprintf(auStack_4c,&DAT_ram_000d1e60,local_4f,local_4e);
  }
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x11);
  CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_003a4444_ram_000d1e3c);
  CWodTextItem_AppendAlign(param_2,0);
  sprintf(auStack_4c,&DAT_ram_000d1e68,s_4_2_6_0_____ram_00008584);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007bdea  addi -0x54,sp,sp
ram:0007bdee  st.w lp,0x50[sp]
ram:0007bdf2  st.w r28,0x4c[sp]
ram:0007bdf6  st.w r29,0x48[sp]
ram:0007bdfa  mov r7,r29
ram:0007bdfc  movea 0x8,sp,r28
ram:0007be00  mov r29,r6
ram:0007be02  mov 0x0,r7
ram:0007be04  mov 0x0,r8
ram:0007be06  jarl 0x0008a754,lp
ram:0007be0a  mov r29,r6
ram:0007be0c  mov 0xd1e40,r7
ram:0007be12  jarl 0x0008ab06,lp
ram:0007be16  mov 0xd1e48,r17
ram:0007be1c  movea 0x5,sp,r16
ram:0007be20  ld.b 0x0[r17],r15
ram:0007be24  st.b r15,0x0[r16]
ram:0007be28  ld.b 0x1[r17],r14
ram:0007be2c  st.b r14,0x1[r16]
ram:0007be30  ld.b 0x2[r17],r13
ram:0007be34  st.b r13,0x2[r16]
ram:0007be38  mov 0x0,r6
ram:0007be3a  movea 0x5,sp,r7
ram:0007be3e  mov 0x3,r8
ram:0007be40  jarl 0x000694b0,lp
ram:0007be44  cmp r0,r10
ram:0007be46  be 0x0007be50
ram:0007be48  ld.bu 0x5[sp],r12
ram:0007be4c  cmp r0,r12
ram:0007be4e  bne 0x0007be5e
ram:0007be50  LAB_ram_0007be50: mov r28,r6
ram:0007be52  mov 0xd1e38,r7
ram:0007be58  jarl 0x000b83e2,lp
ram:0007be5c  br 0x0007be8e
ram:0007be5e  LAB_ram_0007be5e: mov r28,r6
ram:0007be60  ld.bu 0x5[sp],r11
ram:0007be64  mov r11,r8
ram:0007be66  movea 0x5,sp,r17
ram:0007be6a  addi 0x1,r17,r10
ram:0007be6e  ld.bu 0x0[r10],r16
ram:0007be72  mov r16,r9
ram:0007be74  movea 0x5,sp,r14
ram:0007be78  addi 0x2,r14,r15
ram:0007be7c  ld.bu 0x0[r15],r13
ram:0007be80  st.w r13,0x0[sp]
ram:0007be84  mov 0xd1e4c,r7
ram:0007be8a  jarl 0x000b83e2,lp
ram:0007be8e  LAB_ram_0007be8e: mov r29,r6
ram:0007be90  mov r28,r7
ram:0007be92  jarl 0x0008ab06,lp
ram:0007be96  mov r29,r6
ram:0007be98  mov 0x0,r7
ram:0007be9a  movea 0x10,r0,r8
ram:0007be9e  jarl 0x0008ac5a,lp
ram:0007bea2  mov r29,r6
ram:0007bea4  mov 0xd1e54,r7
ram:0007beaa  jarl 0x0008ab06,lp
ram:0007beae  st.b r0,0x5[sp]
ram:0007beb2  movea 0x5,sp,r11
ram:0007beb6  addi 0x1,r11,r12
ram:0007beba  st.b r0,0x0[r12]
ram:0007bebe  mov 0x3,r6
ram:0007bec0  movea 0x5,sp,r7
ram:0007bec4  mov 0x2,r8
ram:0007bec6  jarl 0x000694b0,lp
ram:0007beca  cmp r0,r10
ram:0007becc  be 0x0007bed6
ram:0007bece  ld.bu 0x5[sp],r10
ram:0007bed2  cmp r0,r10
ram:0007bed4  bne 0x0007bee4
ram:0007bed6  LAB_ram_0007bed6: mov r28,r6
ram:0007bed8  mov 0xd1e5c,r7
ram:0007bede  jarl 0x000b83e2,lp
ram:0007bee2  br 0x0007bf04
ram:0007bee4  LAB_ram_0007bee4: mov r28,r6
ram:0007bee6  ld.bu 0x5[sp],r17
ram:0007beea  mov r17,r8
ram:0007beec  movea 0x5,sp,r15
ram:0007bef0  addi 0x1,r15,r16
ram:0007bef4  ld.bu 0x0[r16],r14
ram:0007bef8  mov r14,r9
ram:0007befa  mov 0xd1e60,r7
ram:0007bf00  jarl 0x000b83e2,lp
ram:0007bf04  LAB_ram_0007bf04: mov r29,r6
ram:0007bf06  mov r28,r7
ram:0007bf08  jarl 0x0008ab06,lp
ram:0007bf0c  mov r29,r6
ram:0007bf0e  mov 0x1,r7
ram:0007bf10  movea 0x11,r0,r8
ram:0007bf14  jarl 0x0008ac5a,lp
ram:0007bf18  mov r29,r6
ram:0007bf1a  mov 0xd1e3c,r7
ram:0007bf20  jarl 0x0008ab06,lp
ram:0007bf24  mov r29,r6
ram:0007bf26  mov 0x0,r7
ram:0007bf28  jarl 0x0008ae06,lp
ram:0007bf2c  mov r28,r6
ram:0007bf2e  mov 0xd1e68,r7
ram:0007bf34  mov 0x8584,r8
ram:0007bf3a  jarl 0x000b83e2,lp
ram:0007bf3e  mov r29,r6
ram:0007bf40  mov r28,r7
ram:0007bf42  jarl 0x0008ab06,lp
ram:0007bf46  ld.w 0x50[sp],lp
ram:0007bf4a  ld.w 0x48[sp],r29
ram:0007bf4e  ld.w 0x4c[sp],r28
ram:0007bf52  addi 0x54,sp,sp
ram:0007bf56  jmp [lp]
*/
