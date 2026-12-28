// SettingsDB_Init @ ram:0009ceae  (146 bytes)

/* Last key number from clock RAM 0x9C, loads its place; after a cold start key 0 */

void SettingsDB_Init(int param_1)

{
  undefined1 uVar1;
  undefined4 local_c;
  
  uVar1 = rtc_was_reset();
  *(undefined1 *)(param_1 + 0x2b) = uVar1;
  *(undefined1 *)(param_1 + 0x29) = 0;
  if (*(char *)(param_1 + 0x2b) == '\0') {
    rtc_ram_read(0x9c,param_1 + 0x2a,1);
  }
  else {
    local_c = 0;
    eeprom_write(0x324,&local_c,3);
    SetLastKnownKey(param_1,0);
  }
  log_info("SettingsDB: Last known key: 0x%x",*(undefined1 *)(param_1 + 0x2a));
  if (5 < *(byte *)(param_1 + 0x2a)) {
    SetLastKnownKey(param_1,0);
  }
  if (*(char *)(param_1 + 0x2a) != '\0') {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  SettingsDB_LoadPacked(param_1,*(undefined1 *)(param_1 + 0x2a),1);
  return;
}


/* ---- disassembly ----
ram:0009ceae  add -0xc,sp
ram:0009ceb0  st.w lp,0x8[sp]
ram:0009ceb4  st.w r29,0x4[sp]
ram:0009ceb8  mov r6,r29
ram:0009ceba  jarl 0x000a555c,lp
ram:0009cebe  st.b r10,0x2b[r29]
ram:0009cec2  st.b r0,0x29[r29]
ram:0009cec6  ld.bu 0x2b[r29],r17
ram:0009ceca  cmp r0,r17
ram:0009cecc  be 0x0009ceea
ram:0009cece  st.w r0,0x0[sp]
ram:0009ced2  movea 0x0,sp,r7
ram:0009ced6  movea 0x324,r0,r6
ram:0009ceda  mov 0x3,r8
ram:0009cedc  jarl 0x0006904e,lp
ram:0009cee0  mov r29,r6
ram:0009cee2  mov 0x0,r7
ram:0009cee4  jarl 0x0009d5ce,lp
ram:0009cee8  br 0x0009cef8
ram:0009ceea  LAB_ram_0009ceea: movea 0x2a,r29,r7
ram:0009ceee  movea 0x9c,r0,r6
ram:0009cef2  mov 0x1,r8
ram:0009cef4  jarl 0x000a636a,lp
ram:0009cef8  LAB_ram_0009cef8: ld.bu 0x2a[r29],r16
ram:0009cefc  mov r16,r7
ram:0009cefe  mov 0xd5c18,r6
ram:0009cf04  jarl 0x0002e3fc,lp
ram:0009cf08  ld.bu 0x2a[r29],r15
ram:0009cf0c  cmp 0x5,r15
ram:0009cf0e  bnh 0x0009cf18
ram:0009cf10  mov r29,r6
ram:0009cf12  mov 0x0,r7
ram:0009cf14  jarl 0x0009d5ce,lp
ram:0009cf18  LAB_ram_0009cf18: ld.bu 0x2a[r29],r14
ram:0009cf1c  cmp r0,r14
ram:0009cf1e  be 0x0009cf26
ram:0009cf20  mov 0x1,r13
ram:0009cf22  st.b r13,0x29[r29]
ram:0009cf26  LAB_ram_0009cf26: mov r29,r6
ram:0009cf28  ld.bu 0x2a[r29],r12
ram:0009cf2c  mov r12,r7
ram:0009cf2e  mov 0x1,r8
ram:0009cf30  jarl 0x0009d136,lp
ram:0009cf34  ld.w 0x8[sp],lp
ram:0009cf38  ld.w 0x4[sp],r29
ram:0009cf3c  add 0xc,sp
ram:0009cf3e  jmp [lp]
*/
