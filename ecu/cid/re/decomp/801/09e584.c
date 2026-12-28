// SettingsDB_AccessDefaultLanguage @ ram:0009e584  (114 bytes)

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
ram:0009e584  add -0x4,sp
ram:0009e586  st.w lp,0x0[sp]
ram:0009e58a  mov r6,r10
ram:0009e58c  zxb r7
ram:0009e58e  zxb r8
ram:0009e590  mov r7,r17
ram:0009e592  cmp 0x1,r17
ram:0009e594  bne 0x0009e5e8
ram:0009e596  mov r8,r16
ram:0009e598  cmp r0,r16
ram:0009e59a  be 0x0009e5cc
ram:0009e59c  mov r10,r7
ram:0009e59e  movea 0x85,r0,r6
ram:0009e5a2  mov 0x1,r8
ram:0009e5a4  jarl 0x00069156,lp
ram:0009e5a8  mov r10,r11
ram:0009e5aa  cmp r0,r11
ram:0009e5ac  be 0x0009e5c6
ram:0009e5ae  jarl 0x0009d9c2,lp
ram:0009e5b2  mov r10,r6
ram:0009e5b4  jarl 0x0009e0d4,lp
ram:0009e5b8  jarl 0x0009d9c2,lp
ram:0009e5bc  mov r10,r6
ram:0009e5be  jarl 0x0009e4d4,lp
ram:0009e5c2  mov 0x0,r11
ram:0009e5c4  br 0x0009e5ec
ram:0009e5c6  LAB_ram_0009e5c6: movea 0x22,r0,r11
ram:0009e5ca  br 0x0009e5ec
ram:0009e5cc  LAB_ram_0009e5cc: mov r10,r7
ram:0009e5ce  movea 0x85,r0,r6
ram:0009e5d2  mov 0x1,r8
ram:0009e5d4  jarl 0x000694b0,lp
ram:0009e5d8  mov r10,r11
ram:0009e5da  cmp r0,r11
ram:0009e5dc  bne 0x0009e5e4
ram:0009e5de  movea 0x22,r0,r11
ram:0009e5e2  br 0x0009e5ec
ram:0009e5e4  LAB_ram_0009e5e4: mov 0x0,r11
ram:0009e5e6  br 0x0009e5ec
ram:0009e5e8  LAB_ram_0009e5e8: movea 0x12,r0,r11
ram:0009e5ec  LAB_ram_0009e5ec: mov r11,r10
ram:0009e5ee  ld.w 0x0[sp],lp
ram:0009e5f2  add 0x4,sp
ram:0009e5f4  jmp [lp]
*/
