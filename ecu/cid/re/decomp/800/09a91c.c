// CSetDayNightPage_OnItemSelected @ ram:0009a91c  (174 bytes)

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
ram:0009a91c  add -0xc,sp
ram:0009a91e  st.w lp,0x8[sp]
ram:0009a922  st.w r28,0x4[sp]
ram:0009a926  st.w r29,0x0[sp]
ram:0009a92a  mov r6,r29
ram:0009a92c  mov r7,r10
ram:0009a92e  zxb r10
ram:0009a930  mov 0x1,r28
ram:0009a932  mov r10,r17
ram:0009a934  cmp r0,r17
ram:0009a936  bne 0x0009a958
ram:0009a938  mov r29,r6
ram:0009a93a  jarl 0x0009a9d8,lp
ram:0009a93e  ld.w 0x4[r29],r6
ram:0009a942  movea 0x140,r0,r7
ram:0009a946  jarl 0x0008c4ce,lp
ram:0009a94a  ld.w 0x4[r29],r6
ram:0009a94e  mov 0x0,r7
ram:0009a950  jarl 0x0008c892,lp
ram:0009a954  mov 0x1,r11
ram:0009a956  br 0x0009a9b8
ram:0009a958  LAB_ram_0009a958: mov r10,r16
ram:0009a95a  addi -0xfe,r16,r0
ram:0009a95e  bne 0x0009a96a
ram:0009a960  mov r29,r6
ram:0009a962  jarl 0x0009a9d8,lp
ram:0009a966  mov 0x1,r11
ram:0009a968  br 0x0009a9b8
ram:0009a96a  LAB_ram_0009a96a: mov r10,r11
ram:0009a96c  cmp 0x6,r11
ram:0009a96e  bc 0x0009a9a4
ram:0009a970  be 0x0009a97a
ram:0009a972  cmp 0x8,r11
ram:0009a974  bc 0x0009a988
ram:0009a976  be 0x0009a996
ram:0009a978  br 0x0009a9a4
ram:0009a97a  LAB_ram_0009a97a: jarl 0x0009cb10,lp
ram:0009a97e  mov r10,r6
ram:0009a980  mov 0x2,r7
ram:0009a982  jarl 0x0009ce22,lp
ram:0009a986  br 0x0009a9b2
ram:0009a988  LAB_ram_0009a988: jarl 0x0009cb10,lp
ram:0009a98c  mov r10,r6
ram:0009a98e  mov 0x0,r7
ram:0009a990  jarl 0x0009ce22,lp
ram:0009a994  br 0x0009a9b2
ram:0009a996  LAB_ram_0009a996: jarl 0x0009cb10,lp
ram:0009a99a  mov r10,r6
ram:0009a99c  mov 0x1,r7
ram:0009a99e  jarl 0x0009ce22,lp
ram:0009a9a2  br 0x0009a9b2
ram:0009a9a4  LAB_ram_0009a9a4: mov r29,r6
ram:0009a9a6  mov r10,r15
ram:0009a9a8  mov r15,r7
ram:0009a9aa  jarl 0x0008d2b8,lp
ram:0009a9ae  mov r10,r11
ram:0009a9b0  mov r11,r28
ram:0009a9b2  LAB_ram_0009a9b2: mov r28,r14
ram:0009a9b4  mov r14,r11
ram:0009a9b6  zxb r11
ram:0009a9b8  LAB_ram_0009a9b8: mov r11,r10
ram:0009a9ba  ld.w 0x8[sp],lp
ram:0009a9be  ld.w 0x0[sp],r29
ram:0009a9c2  ld.w 0x4[sp],r28
ram:0009a9c6  add 0xc,sp
ram:0009a9c8  jmp [lp]
*/
