// RetrieveDefaultValues @ ram:0009e0d4  (378 bytes)

/* Night, contrast 0, ignition logic on, language EEPROM 0x85 bits 0-3, units EEPROM 0x86 bits 0-1
    */

void RetrieveDefaultValues(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bStack_d;
  
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Setting default values");
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Day/night mode = AUTOMATIC");
  SettingsDB_ChangeDayNight(param_1,2);
  SettingsDB_ChangeContrast(param_1,0);
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Contrast       = 0 (center position)");
  SettingsDB_ChangeIgnitionLogic(param_1,1);
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Ignition logic = ON");
  bVar3 = 1;
  iVar1 = eeprom_read(0x85,&bStack_d,1);
  if (iVar1 == 0) {
    iVar1 = CFuSettings_Instance();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("SettingsDB: RetrieveDefaultValues(): Could not get default language from EEPROM!");
  }
  else {
    bVar3 = bStack_d & 0xf;
  }
  SettingsDB_ChangeLanguage(param_1,bVar3);
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Language       = 0x%x",bVar3);
  bVar3 = 0;
  iVar1 = eeprom_read(0x86,&bStack_d,1);
  if (iVar1 == 0) {
    iVar1 = CFuSettings_Instance();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("SettingsDB: RetrieveDefaultValues(): Could not get default units from EEPROM!");
  }
  else {
    bVar3 = bStack_d & 3;
  }
  SettingsDB_ChangeUnits(param_1,bVar3);
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Units          = 0x%x",bVar3);
  return;
}


/* ---- disassembly ----
ram:0009e0d4  add -0x10,sp
ram:0009e0d6  st.w lp,0xc[sp]
ram:0009e0da  st.w r28,0x8[sp]
ram:0009e0de  st.w r29,0x4[sp]
ram:0009e0e2  mov r6,r29
ram:0009e0e4  jarl 0x0009694a,lp
ram:0009e0e8  ld.w 0x5c[r10],r6
ram:0009e0ec  jarl 0x0002e140,lp
ram:0009e0f0  mov r10,r6
ram:0009e0f2  mov 0x8,r7
ram:0009e0f4  jarl 0x0002e1d4,lp
ram:0009e0f8  mov 0xd6f84,r6
ram:0009e0fe  jarl 0x0002e230,lp
ram:0009e102  jarl 0x0009694a,lp
ram:0009e106  ld.w 0x5c[r10],r6
ram:0009e10a  jarl 0x0002e140,lp
ram:0009e10e  mov r10,r6
ram:0009e110  mov 0x8,r7
ram:0009e112  jarl 0x0002e1d4,lp
ram:0009e116  mov 0xd6f44,r6
ram:0009e11c  jarl 0x0002e230,lp
ram:0009e120  mov r29,r6
ram:0009e122  mov 0x2,r7
ram:0009e124  jarl 0x0009dcd4,lp
ram:0009e128  mov r29,r6
ram:0009e12a  mov 0x0,r7
ram:0009e12c  jarl 0x0009dab2,lp
ram:0009e130  jarl 0x0009694a,lp
ram:0009e134  ld.w 0x5c[r10],r6
ram:0009e138  jarl 0x0002e140,lp
ram:0009e13c  mov r10,r6
ram:0009e13e  mov 0x8,r7
ram:0009e140  jarl 0x0002e1d4,lp
ram:0009e144  mov 0xd7074,r6
ram:0009e14a  jarl 0x0002e230,lp
ram:0009e14e  mov r29,r6
ram:0009e150  mov 0x1,r7
ram:0009e152  jarl 0x0009dc42,lp
ram:0009e156  jarl 0x0009694a,lp
ram:0009e15a  ld.w 0x5c[r10],r6
ram:0009e15e  jarl 0x0002e140,lp
ram:0009e162  mov r10,r6
ram:0009e164  mov 0x8,r7
ram:0009e166  jarl 0x0002e1d4,lp
ram:0009e16a  mov 0xd6fc0,r6
ram:0009e170  jarl 0x0002e230,lp
ram:0009e174  mov 0x1,r28
ram:0009e176  movea 0x85,r0,r6
ram:0009e17a  movea 0x3,sp,r7
ram:0009e17e  mov 0x1,r8
ram:0009e180  jarl 0x000694b0,lp
ram:0009e184  cmp r0,r10
ram:0009e186  be 0x0009e192
ram:0009e188  ld.bu 0x3[sp],r17
ram:0009e18c  andi 0xf,r17,r28
ram:0009e190  br 0x0009e1b0
ram:0009e192  LAB_ram_0009e192: jarl 0x0009694a,lp
ram:0009e196  ld.w 0x5c[r10],r6
ram:0009e19a  jarl 0x0002e140,lp
ram:0009e19e  mov r10,r6
ram:0009e1a0  mov 0x1,r7
ram:0009e1a2  jarl 0x0002e1d4,lp
ram:0009e1a6  mov 0xd70c0,r6
ram:0009e1ac  jarl 0x0002e230,lp
ram:0009e1b0  LAB_ram_0009e1b0: mov r29,r6
ram:0009e1b2  mov r28,r7
ram:0009e1b4  jarl 0x0009dad4,lp
ram:0009e1b8  jarl 0x0009694a,lp
ram:0009e1bc  ld.w 0x5c[r10],r6
ram:0009e1c0  jarl 0x0002e140,lp
ram:0009e1c4  mov r10,r6
ram:0009e1c6  mov 0x8,r7
ram:0009e1c8  jarl 0x0002e1d4,lp
ram:0009e1cc  mov r28,r7
ram:0009e1ce  mov 0xd6ffc,r6
ram:0009e1d4  jarl 0x0002e230,lp
ram:0009e1d8  mov 0x0,r28
ram:0009e1da  movea 0x86,r0,r6
ram:0009e1de  movea 0x3,sp,r7
ram:0009e1e2  mov 0x1,r8
ram:0009e1e4  jarl 0x000694b0,lp
ram:0009e1e8  cmp r0,r10
ram:0009e1ea  be 0x0009e1f6
ram:0009e1ec  ld.bu 0x3[sp],r16
ram:0009e1f0  andi 0x3,r16,r28
ram:0009e1f4  br 0x0009e214
ram:0009e1f6  LAB_ram_0009e1f6: jarl 0x0009694a,lp
ram:0009e1fa  ld.w 0x5c[r10],r6
ram:0009e1fe  jarl 0x0002e140,lp
ram:0009e202  mov r10,r6
ram:0009e204  mov 0x1,r7
ram:0009e206  jarl 0x0002e1d4,lp
ram:0009e20a  mov 0xd7114,r6
ram:0009e210  jarl 0x0002e230,lp
ram:0009e214  LAB_ram_0009e214: mov r29,r6
ram:0009e216  mov r28,r7
ram:0009e218  jarl 0x0009db8e,lp
ram:0009e21c  jarl 0x0009694a,lp
ram:0009e220  ld.w 0x5c[r10],r6
ram:0009e224  jarl 0x0002e140,lp
ram:0009e228  mov r10,r6
ram:0009e22a  mov 0x8,r7
ram:0009e22c  jarl 0x0002e1d4,lp
ram:0009e230  mov r28,r7
ram:0009e232  mov 0xd7038,r6
ram:0009e238  jarl 0x0002e230,lp
ram:0009e23c  ld.w 0xc[sp],lp
ram:0009e240  ld.w 0x4[sp],r29
ram:0009e244  ld.w 0x8[sp],r28
ram:0009e248  addi 0x10,sp,sp
ram:0009e24c  jmp [lp]
*/
