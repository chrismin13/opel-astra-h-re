// SettingsDB_AccessDefaultUnits @ ram:0009d744  (136 bytes)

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
ram:0009d744  add -0x8,sp
ram:0009d746  st.w lp,0x4[sp]
ram:0009d74a  st.w r29,0x0[sp]
ram:0009d74e  mov r6,r29
ram:0009d750  zxb r7
ram:0009d752  zxb r8
ram:0009d754  mov r7,r17
ram:0009d756  cmp 0x1,r17
ram:0009d758  bne 0x0009d7ba
ram:0009d75a  mov r8,r16
ram:0009d75c  cmp r0,r16
ram:0009d75e  be 0x0009d792
ram:0009d760  ld.bu 0x0[r29],r15
ram:0009d764  cmp 0x4,r15
ram:0009d766  bnc 0x0009d78c
ram:0009d768  mov r29,r7
ram:0009d76a  movea 0x86,r0,r6
ram:0009d76e  mov 0x1,r8
ram:0009d770  jarl 0x0006904e,lp
ram:0009d774  jarl 0x0009cb10,lp
ram:0009d778  mov r10,r6
ram:0009d77a  jarl 0x0009d222,lp
ram:0009d77e  jarl 0x0009cb10,lp
ram:0009d782  mov r10,r6
ram:0009d784  jarl 0x0009d622,lp
ram:0009d788  mov 0x0,r11
ram:0009d78a  br 0x0009d7be
ram:0009d78c  LAB_ram_0009d78c: movea 0x31,r0,r11
ram:0009d790  br 0x0009d7be
ram:0009d792  LAB_ram_0009d792: mov r29,r7
ram:0009d794  movea 0x86,r0,r6
ram:0009d798  mov 0x1,r8
ram:0009d79a  jarl 0x00069348,lp
ram:0009d79e  mov r10,r11
ram:0009d7a0  cmp r0,r11
ram:0009d7a2  bne 0x0009d7aa
ram:0009d7a4  movea 0x22,r0,r11
ram:0009d7a8  br 0x0009d7be
ram:0009d7aa  LAB_ram_0009d7aa: ld.bu 0x0[r29],r14
ram:0009d7ae  andi 0x3,r14,r14
ram:0009d7b2  st.b r14,0x0[r29]
ram:0009d7b6  mov 0x0,r11
ram:0009d7b8  br 0x0009d7be
ram:0009d7ba  LAB_ram_0009d7ba: movea 0x12,r0,r11
ram:0009d7be  LAB_ram_0009d7be: mov r11,r10
ram:0009d7c0  ld.w 0x4[sp],lp
ram:0009d7c4  ld.w 0x0[sp],r29
ram:0009d7c8  add 0x8,sp
ram:0009d7ca  jmp [lp]
*/
