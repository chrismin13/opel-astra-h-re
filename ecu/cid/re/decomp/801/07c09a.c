// CTestPageHeater_Line5 @ ram:0007c09a  (224 bytes)

/* Heat-St: empty; SCL-MS: EEPROM 092 */

void CTestPageHeater_Line5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  local_4e = DAT_ram_000d1eb4;
  local_4d = DAT_ram_000d1eb5;
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Heat-St:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  sprintf(auStack_4c,&DAT_ram_000d1eb8);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x11);
  CWodTextItem_AppendAscii(param_2,"SCL-MS:");
  CWodTextItem_AppendAlign(param_2,0);
  iVar1 = eeprom_read(0x92,&local_4e,2);
  if (iVar1 == 0) {
    sprintf(auStack_4c,&DAT_ram_000d1eb8);
  }
  else {
    sprintf(auStack_4c,"%02X%02X",local_4d,local_4e);
  }
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007c09a  addi -0x50,sp,sp
ram:0007c09e  st.w lp,0x4c[sp]
ram:0007c0a2  st.w r28,0x48[sp]
ram:0007c0a6  st.w r29,0x44[sp]
ram:0007c0aa  mov r7,r29
ram:0007c0ac  mov 0xd1eb4,r17
ram:0007c0b2  movea 0x2,sp,r16
ram:0007c0b6  ld.b 0x0[r17],r15
ram:0007c0ba  st.b r15,0x0[r16]
ram:0007c0be  ld.b 0x1[r17],r14
ram:0007c0c2  st.b r14,0x1[r16]
ram:0007c0c6  movea 0x4,sp,r28
ram:0007c0ca  mov r29,r6
ram:0007c0cc  mov 0x0,r7
ram:0007c0ce  mov 0x0,r8
ram:0007c0d0  jarl 0x0008a754,lp
ram:0007c0d4  mov r29,r6
ram:0007c0d6  mov 0xd1ec0,r7
ram:0007c0dc  jarl 0x0008ab06,lp
ram:0007c0e0  mov r29,r6
ram:0007c0e2  mov 0x0,r7
ram:0007c0e4  movea 0x10,r0,r8
ram:0007c0e8  jarl 0x0008ac5a,lp
ram:0007c0ec  mov r28,r6
ram:0007c0ee  mov 0xd1eb8,r7
ram:0007c0f4  jarl 0x000b83e2,lp
ram:0007c0f8  mov r29,r6
ram:0007c0fa  mov r28,r7
ram:0007c0fc  jarl 0x0008ab06,lp
ram:0007c100  mov r29,r6
ram:0007c102  mov 0x1,r7
ram:0007c104  movea 0x11,r0,r8
ram:0007c108  jarl 0x0008ac5a,lp
ram:0007c10c  mov r29,r6
ram:0007c10e  mov 0xd1eac,r7
ram:0007c114  jarl 0x0008ab06,lp
ram:0007c118  mov r29,r6
ram:0007c11a  mov 0x0,r7
ram:0007c11c  jarl 0x0008ae06,lp
ram:0007c120  movea 0x92,r0,r6
ram:0007c124  movea 0x2,sp,r7
ram:0007c128  mov 0x2,r8
ram:0007c12a  jarl 0x000694b0,lp
ram:0007c12e  cmp r0,r10
ram:0007c130  be 0x0007c154
ram:0007c132  mov r28,r6
ram:0007c134  movea 0x2,sp,r12
ram:0007c138  addi 0x1,r12,r13
ram:0007c13c  ld.bu 0x0[r13],r11
ram:0007c140  mov r11,r8
ram:0007c142  ld.bu 0x2[sp],r10
ram:0007c146  mov r10,r9
ram:0007c148  mov 0xd1ecc,r7
ram:0007c14e  jarl 0x000b83e2,lp
ram:0007c152  br 0x0007c160
ram:0007c154  LAB_ram_0007c154: mov r28,r6
ram:0007c156  mov 0xd1eb8,r7
ram:0007c15c  jarl 0x000b83e2,lp
ram:0007c160  LAB_ram_0007c160: mov r29,r6
ram:0007c162  mov r28,r7
ram:0007c164  jarl 0x0008ab06,lp
ram:0007c168  ld.w 0x4c[sp],lp
ram:0007c16c  ld.w 0x44[sp],r29
ram:0007c170  ld.w 0x48[sp],r28
ram:0007c174  addi 0x50,sp,sp
ram:0007c178  jmp [lp]
*/
