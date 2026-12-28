// SettingsDB_AccessDefaultUnits @ ram:0009e5f6  (136 bytes)

/* EEPROM 0x86 read or write by diagnosis */

undefined4 SettingsDB_AccessDefaultUnits(byte *param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == '\x01') {
    if (param_3 == '\0') {
      iVar2 = eeprom_read(0x86,param_1,1);
      if (iVar2 == 0) {
        uVar1 = 0x22;
      }
      else {
        *param_1 = *param_1 & 3;
        uVar1 = 0;
      }
    }
    else if (*param_1 < 4) {
      eeprom_write(0x86,param_1,1);
      uVar1 = SettingsDB_Instance();
      RetrieveDefaultValues(uVar1);
      uVar1 = SettingsDB_Instance();
      SettingsDB_EraseAll(uVar1);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x31;
    }
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009e5f6  add -0x8,sp
ram:0009e5f8  st.w lp,0x4[sp]
ram:0009e5fc  st.w r29,0x0[sp]
ram:0009e600  mov r6,r29
ram:0009e602  zxb r7
ram:0009e604  zxb r8
ram:0009e606  mov r7,r17
ram:0009e608  cmp 0x1,r17
ram:0009e60a  bne 0x0009e66c
ram:0009e60c  mov r8,r16
ram:0009e60e  cmp r0,r16
ram:0009e610  be 0x0009e644
ram:0009e612  ld.bu 0x0[r29],r15
ram:0009e616  cmp 0x4,r15
ram:0009e618  bnc 0x0009e63e
ram:0009e61a  mov r29,r7
ram:0009e61c  movea 0x86,r0,r6
ram:0009e620  mov 0x1,r8
ram:0009e622  jarl 0x00069156,lp
ram:0009e626  jarl 0x0009d9c2,lp
ram:0009e62a  mov r10,r6
ram:0009e62c  jarl 0x0009e0d4,lp
ram:0009e630  jarl 0x0009d9c2,lp
ram:0009e634  mov r10,r6
ram:0009e636  jarl 0x0009e4d4,lp
ram:0009e63a  mov 0x0,r11
ram:0009e63c  br 0x0009e670
ram:0009e63e  LAB_ram_0009e63e: movea 0x31,r0,r11
ram:0009e642  br 0x0009e670
ram:0009e644  LAB_ram_0009e644: mov r29,r7
ram:0009e646  movea 0x86,r0,r6
ram:0009e64a  mov 0x1,r8
ram:0009e64c  jarl 0x000694b0,lp
ram:0009e650  mov r10,r11
ram:0009e652  cmp r0,r11
ram:0009e654  bne 0x0009e65c
ram:0009e656  movea 0x22,r0,r11
ram:0009e65a  br 0x0009e670
ram:0009e65c  LAB_ram_0009e65c: ld.bu 0x0[r29],r14
ram:0009e660  andi 0x3,r14,r14
ram:0009e664  st.b r14,0x0[r29]
ram:0009e668  mov 0x0,r11
ram:0009e66a  br 0x0009e670
ram:0009e66c  LAB_ram_0009e66c: movea 0x12,r0,r11
ram:0009e670  LAB_ram_0009e670: mov r11,r10
ram:0009e672  ld.w 0x4[sp],lp
ram:0009e676  ld.w 0x0[sp],r29
ram:0009e67a  add 0x8,sp
ram:0009e67c  jmp [lp]
*/
