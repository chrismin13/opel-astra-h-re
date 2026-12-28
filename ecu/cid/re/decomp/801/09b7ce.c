// CSetDayNightPage_OnItemSelected @ ram:0009b7ce  (174 bytes)

/* 6 automatic, 7 always day, 8 always night */

undefined1 CSetDayNightPage_OnItemSelected(int param_1,byte param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    CSetDayNightPage_Close(param_1);
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x140);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    CSetDayNightPage_Close(param_1);
    uVar1 = 1;
  }
  else {
    if (5 < param_2) {
      if (param_2 == 6) {
        uVar2 = SettingsDB_Instance();
        SettingsDB_ChangeDayNight(uVar2,2);
        return 1;
      }
      if (param_2 < 8) {
        uVar2 = SettingsDB_Instance();
        SettingsDB_ChangeDayNight(uVar2,0);
        return 1;
      }
      if (param_2 == 8) {
        uVar2 = SettingsDB_Instance();
        SettingsDB_ChangeDayNight(uVar2,1);
        return 1;
      }
    }
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009b7ce  add -0xc,sp
ram:0009b7d0  st.w lp,0x8[sp]
ram:0009b7d4  st.w r28,0x4[sp]
ram:0009b7d8  st.w r29,0x0[sp]
ram:0009b7dc  mov r6,r29
ram:0009b7de  mov r7,r10
ram:0009b7e0  zxb r10
ram:0009b7e2  mov 0x1,r28
ram:0009b7e4  mov r10,r17
ram:0009b7e6  cmp r0,r17
ram:0009b7e8  bne 0x0009b80a
ram:0009b7ea  mov r29,r6
ram:0009b7ec  jarl 0x0009b88a,lp
ram:0009b7f0  ld.w 0x4[r29],r6
ram:0009b7f4  movea 0x140,r0,r7
ram:0009b7f8  jarl 0x0008cf7c,lp
ram:0009b7fc  ld.w 0x4[r29],r6
ram:0009b800  mov 0x0,r7
ram:0009b802  jarl 0x0008d340,lp
ram:0009b806  mov 0x1,r11
ram:0009b808  br 0x0009b86a
ram:0009b80a  LAB_ram_0009b80a: mov r10,r16
ram:0009b80c  addi -0xfe,r16,r0
ram:0009b810  bne 0x0009b81c
ram:0009b812  mov r29,r6
ram:0009b814  jarl 0x0009b88a,lp
ram:0009b818  mov 0x1,r11
ram:0009b81a  br 0x0009b86a
ram:0009b81c  LAB_ram_0009b81c: mov r10,r11
ram:0009b81e  cmp 0x6,r11
ram:0009b820  bc 0x0009b856
ram:0009b822  be 0x0009b82c
ram:0009b824  cmp 0x8,r11
ram:0009b826  bc 0x0009b83a
ram:0009b828  be 0x0009b848
ram:0009b82a  br 0x0009b856
ram:0009b82c  LAB_ram_0009b82c: jarl 0x0009d9c2,lp
ram:0009b830  mov r10,r6
ram:0009b832  mov 0x2,r7
ram:0009b834  jarl 0x0009dcd4,lp
ram:0009b838  br 0x0009b864
ram:0009b83a  LAB_ram_0009b83a: jarl 0x0009d9c2,lp
ram:0009b83e  mov r10,r6
ram:0009b840  mov 0x0,r7
ram:0009b842  jarl 0x0009dcd4,lp
ram:0009b846  br 0x0009b864
ram:0009b848  LAB_ram_0009b848: jarl 0x0009d9c2,lp
ram:0009b84c  mov r10,r6
ram:0009b84e  mov 0x1,r7
ram:0009b850  jarl 0x0009dcd4,lp
ram:0009b854  br 0x0009b864
ram:0009b856  LAB_ram_0009b856: mov r29,r6
ram:0009b858  mov r10,r15
ram:0009b85a  mov r15,r7
ram:0009b85c  jarl 0x0008dd66,lp
ram:0009b860  mov r10,r11
ram:0009b862  mov r11,r28
ram:0009b864  LAB_ram_0009b864: mov r28,r14
ram:0009b866  mov r14,r11
ram:0009b868  zxb r11
ram:0009b86a  LAB_ram_0009b86a: mov r11,r10
ram:0009b86c  ld.w 0x8[sp],lp
ram:0009b870  ld.w 0x0[sp],r29
ram:0009b874  ld.w 0x4[sp],r28
ram:0009b878  add 0xc,sp
ram:0009b87a  jmp [lp]
*/
