// SettingsDB_AccessDefaultLanguage @ ram:0009d6d2  (114 bytes)

/* EEPROM 0x85 read or write by diagnosis */

undefined4 SettingsDB_AccessDefaultLanguage(undefined4 param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == '\x01') {
    if (param_3 == '\0') {
      iVar1 = eeprom_read(0x85,param_1,1);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      iVar1 = eeprom_write(0x85,param_1,1);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
      else {
        uVar2 = SettingsDB_Instance();
        RetrieveDefaultValues(uVar2);
        uVar2 = SettingsDB_Instance();
        SettingsDB_EraseAll(uVar2);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0009d6d2  add -0x4,sp
ram:0009d6d4  st.w lp,0x0[sp]
ram:0009d6d8  mov r6,r10
ram:0009d6da  zxb r7
ram:0009d6dc  zxb r8
ram:0009d6de  mov r7,r17
ram:0009d6e0  cmp 0x1,r17
ram:0009d6e2  bne 0x0009d736
ram:0009d6e4  mov r8,r16
ram:0009d6e6  cmp r0,r16
ram:0009d6e8  be 0x0009d71a
ram:0009d6ea  mov r10,r7
ram:0009d6ec  movea 0x85,r0,r6
ram:0009d6f0  mov 0x1,r8
ram:0009d6f2  jarl 0x0006904e,lp
ram:0009d6f6  mov r10,r11
ram:0009d6f8  cmp r0,r11
ram:0009d6fa  be 0x0009d714
ram:0009d6fc  jarl 0x0009cb10,lp
ram:0009d700  mov r10,r6
ram:0009d702  jarl 0x0009d222,lp
ram:0009d706  jarl 0x0009cb10,lp
ram:0009d70a  mov r10,r6
ram:0009d70c  jarl 0x0009d622,lp
ram:0009d710  mov 0x0,r11
ram:0009d712  br 0x0009d73a
ram:0009d714  LAB_ram_0009d714: movea 0x22,r0,r11
ram:0009d718  br 0x0009d73a
ram:0009d71a  LAB_ram_0009d71a: mov r10,r7
ram:0009d71c  movea 0x85,r0,r6
ram:0009d720  mov 0x1,r8
ram:0009d722  jarl 0x00069348,lp
ram:0009d726  mov r10,r11
ram:0009d728  cmp r0,r11
ram:0009d72a  bne 0x0009d732
ram:0009d72c  movea 0x22,r0,r11
ram:0009d730  br 0x0009d73a
ram:0009d732  LAB_ram_0009d732: mov 0x0,r11
ram:0009d734  br 0x0009d73a
ram:0009d736  LAB_ram_0009d736: movea 0x12,r0,r11
ram:0009d73a  LAB_ram_0009d73a: mov r11,r10
ram:0009d73c  ld.w 0x0[sp],lp
ram:0009d740  add 0x4,sp
ram:0009d742  jmp [lp]
*/
