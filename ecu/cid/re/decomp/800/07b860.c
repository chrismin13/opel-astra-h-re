// CTestPageHeater_Line3 @ ram:0007b860  (366 bytes)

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
  local_4f = DAT_ram_000d0df4;
  local_4e = DAT_ram_000d0df5;
  local_4d = DAT_ram_000d0df6;
  iVar1 = eeprom_read(0,&local_4f,3);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    sprintf(auStack_4c,&PTR_DAT_ram_00202020_ram_000d0de4);
  }
  else {
    sprintf(auStack_4c,"%c%c%c",local_4f,local_4e,local_4d);
  }
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d0e00);
  local_4f = '\0';
  local_4e = 0;
  iVar1 = eeprom_read(3,&local_4f,2);
  if ((iVar1 == 0) || (local_4f == '\0')) {
    sprintf(auStack_4c,&DAT_ram_000d0e08);
  }
  else {
    sprintf(auStack_4c,&DAT_ram_000d0e0c,local_4f,local_4e);
  }
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x11);
  CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_003a4444_ram_000d0de8);
  CWodTextItem_AppendAlign(param_2,0);
  sprintf(auStack_4c,&DAT_ram_000d0e14,s_4_2_6_0_____ram_00008584);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007b860  addi -0x54,sp,sp
ram:0007b864  st.w lp,0x50[sp]
ram:0007b868  st.w r28,0x4c[sp]
ram:0007b86c  st.w r29,0x48[sp]
ram:0007b870  mov r7,r29
ram:0007b872  movea 0x8,sp,r28
ram:0007b876  mov r29,r6
ram:0007b878  mov 0x0,r7
ram:0007b87a  mov 0x0,r8
ram:0007b87c  jarl 0x00089ca6,lp
ram:0007b880  mov r29,r6
ram:0007b882  mov 0xd0dec,r7
ram:0007b888  jarl 0x0008a058,lp
ram:0007b88c  mov 0xd0df4,r17
ram:0007b892  movea 0x5,sp,r16
ram:0007b896  ld.b 0x0[r17],r15
ram:0007b89a  st.b r15,0x0[r16]
ram:0007b89e  ld.b 0x1[r17],r14
ram:0007b8a2  st.b r14,0x1[r16]
ram:0007b8a6  ld.b 0x2[r17],r13
ram:0007b8aa  st.b r13,0x2[r16]
ram:0007b8ae  mov 0x0,r6
ram:0007b8b0  movea 0x5,sp,r7
ram:0007b8b4  mov 0x3,r8
ram:0007b8b6  jarl 0x00069348,lp
ram:0007b8ba  cmp r0,r10
ram:0007b8bc  be 0x0007b8c6
ram:0007b8be  ld.bu 0x5[sp],r12
ram:0007b8c2  cmp r0,r12
ram:0007b8c4  bne 0x0007b8d4
ram:0007b8c6  LAB_ram_0007b8c6: mov r28,r6
ram:0007b8c8  mov 0xd0de4,r7
ram:0007b8ce  jarl 0x000b7532,lp
ram:0007b8d2  br 0x0007b904
ram:0007b8d4  LAB_ram_0007b8d4: mov r28,r6
ram:0007b8d6  ld.bu 0x5[sp],r11
ram:0007b8da  mov r11,r8
ram:0007b8dc  movea 0x5,sp,r17
ram:0007b8e0  addi 0x1,r17,r10
ram:0007b8e4  ld.bu 0x0[r10],r16
ram:0007b8e8  mov r16,r9
ram:0007b8ea  movea 0x5,sp,r14
ram:0007b8ee  addi 0x2,r14,r15
ram:0007b8f2  ld.bu 0x0[r15],r13
ram:0007b8f6  st.w r13,0x0[sp]
ram:0007b8fa  mov 0xd0df8,r7
ram:0007b900  jarl 0x000b7532,lp
ram:0007b904  LAB_ram_0007b904: mov r29,r6
ram:0007b906  mov r28,r7
ram:0007b908  jarl 0x0008a058,lp
ram:0007b90c  mov r29,r6
ram:0007b90e  mov 0x0,r7
ram:0007b910  movea 0x10,r0,r8
ram:0007b914  jarl 0x0008a1ac,lp
ram:0007b918  mov r29,r6
ram:0007b91a  mov 0xd0e00,r7
ram:0007b920  jarl 0x0008a058,lp
ram:0007b924  st.b r0,0x5[sp]
ram:0007b928  movea 0x5,sp,r11
ram:0007b92c  addi 0x1,r11,r12
ram:0007b930  st.b r0,0x0[r12]
ram:0007b934  mov 0x3,r6
ram:0007b936  movea 0x5,sp,r7
ram:0007b93a  mov 0x2,r8
ram:0007b93c  jarl 0x00069348,lp
ram:0007b940  cmp r0,r10
ram:0007b942  be 0x0007b94c
ram:0007b944  ld.bu 0x5[sp],r10
ram:0007b948  cmp r0,r10
ram:0007b94a  bne 0x0007b95a
ram:0007b94c  LAB_ram_0007b94c: mov r28,r6
ram:0007b94e  mov 0xd0e08,r7
ram:0007b954  jarl 0x000b7532,lp
ram:0007b958  br 0x0007b97a
ram:0007b95a  LAB_ram_0007b95a: mov r28,r6
ram:0007b95c  ld.bu 0x5[sp],r17
ram:0007b960  mov r17,r8
ram:0007b962  movea 0x5,sp,r15
ram:0007b966  addi 0x1,r15,r16
ram:0007b96a  ld.bu 0x0[r16],r14
ram:0007b96e  mov r14,r9
ram:0007b970  mov 0xd0e0c,r7
ram:0007b976  jarl 0x000b7532,lp
ram:0007b97a  LAB_ram_0007b97a: mov r29,r6
ram:0007b97c  mov r28,r7
ram:0007b97e  jarl 0x0008a058,lp
ram:0007b982  mov r29,r6
ram:0007b984  mov 0x1,r7
ram:0007b986  movea 0x11,r0,r8
ram:0007b98a  jarl 0x0008a1ac,lp
ram:0007b98e  mov r29,r6
ram:0007b990  mov 0xd0de8,r7
ram:0007b996  jarl 0x0008a058,lp
ram:0007b99a  mov r29,r6
ram:0007b99c  mov 0x0,r7
ram:0007b99e  jarl 0x0008a358,lp
ram:0007b9a2  mov r28,r6
ram:0007b9a4  mov 0xd0e14,r7
ram:0007b9aa  mov 0x8584,r8
ram:0007b9b0  jarl 0x000b7532,lp
ram:0007b9b4  mov r29,r6
ram:0007b9b6  mov r28,r7
ram:0007b9b8  jarl 0x0008a058,lp
ram:0007b9bc  ld.w 0x50[sp],lp
ram:0007b9c0  ld.w 0x48[sp],r29
ram:0007b9c4  ld.w 0x4c[sp],r28
ram:0007b9c8  addi 0x54,sp,sp
ram:0007b9cc  jmp [lp]
*/
