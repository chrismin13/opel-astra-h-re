// CTestPageHeater_Line5 @ ram:0007bb10  (224 bytes)

/* Heat-St: empty; SCL-MS: EEPROM 092 */

void CTestPageHeater_Line5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  local_4e = DAT_ram_000d0e60;
  local_4d = DAT_ram_000d0e61;
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Heat-St:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  sprintf(auStack_4c,&DAT_ram_000d0e64);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x11);
  CWodTextItem_AppendAscii(param_2,"SCL-MS:");
  CWodTextItem_AppendAlign(param_2,0);
  iVar1 = eeprom_read(0x92,&local_4e,2);
  if (iVar1 == 0) {
    sprintf(auStack_4c,&DAT_ram_000d0e64);
  }
  else {
    sprintf(auStack_4c,"%02X%02X",local_4d,local_4e);
  }
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007bb10  addi -0x50,sp,sp
ram:0007bb14  st.w lp,0x4c[sp]
ram:0007bb18  st.w r28,0x48[sp]
ram:0007bb1c  st.w r29,0x44[sp]
ram:0007bb20  mov r7,r29
ram:0007bb22  mov 0xd0e60,r17
ram:0007bb28  movea 0x2,sp,r16
ram:0007bb2c  ld.b 0x0[r17],r15
ram:0007bb30  st.b r15,0x0[r16]
ram:0007bb34  ld.b 0x1[r17],r14
ram:0007bb38  st.b r14,0x1[r16]
ram:0007bb3c  movea 0x4,sp,r28
ram:0007bb40  mov r29,r6
ram:0007bb42  mov 0x0,r7
ram:0007bb44  mov 0x0,r8
ram:0007bb46  jarl 0x00089ca6,lp
ram:0007bb4a  mov r29,r6
ram:0007bb4c  mov 0xd0e6c,r7
ram:0007bb52  jarl 0x0008a058,lp
ram:0007bb56  mov r29,r6
ram:0007bb58  mov 0x0,r7
ram:0007bb5a  movea 0x10,r0,r8
ram:0007bb5e  jarl 0x0008a1ac,lp
ram:0007bb62  mov r28,r6
ram:0007bb64  mov 0xd0e64,r7
ram:0007bb6a  jarl 0x000b7532,lp
ram:0007bb6e  mov r29,r6
ram:0007bb70  mov r28,r7
ram:0007bb72  jarl 0x0008a058,lp
ram:0007bb76  mov r29,r6
ram:0007bb78  mov 0x1,r7
ram:0007bb7a  movea 0x11,r0,r8
ram:0007bb7e  jarl 0x0008a1ac,lp
ram:0007bb82  mov r29,r6
ram:0007bb84  mov 0xd0e58,r7
ram:0007bb8a  jarl 0x0008a058,lp
ram:0007bb8e  mov r29,r6
ram:0007bb90  mov 0x0,r7
ram:0007bb92  jarl 0x0008a358,lp
ram:0007bb96  movea 0x92,r0,r6
ram:0007bb9a  movea 0x2,sp,r7
ram:0007bb9e  mov 0x2,r8
ram:0007bba0  jarl 0x00069348,lp
ram:0007bba4  cmp r0,r10
ram:0007bba6  be 0x0007bbca
ram:0007bba8  mov r28,r6
ram:0007bbaa  movea 0x2,sp,r12
ram:0007bbae  addi 0x1,r12,r13
ram:0007bbb2  ld.bu 0x0[r13],r11
ram:0007bbb6  mov r11,r8
ram:0007bbb8  ld.bu 0x2[sp],r10
ram:0007bbbc  mov r10,r9
ram:0007bbbe  mov 0xd0e78,r7
ram:0007bbc4  jarl 0x000b7532,lp
ram:0007bbc8  br 0x0007bbd6
ram:0007bbca  LAB_ram_0007bbca: mov r28,r6
ram:0007bbcc  mov 0xd0e64,r7
ram:0007bbd2  jarl 0x000b7532,lp
ram:0007bbd6  LAB_ram_0007bbd6: mov r29,r6
ram:0007bbd8  mov r28,r7
ram:0007bbda  jarl 0x0008a058,lp
ram:0007bbde  ld.w 0x4c[sp],lp
ram:0007bbe2  ld.w 0x44[sp],r29
ram:0007bbe6  ld.w 0x48[sp],r28
ram:0007bbea  addi 0x50,sp,sp
ram:0007bbee  jmp [lp]
*/
