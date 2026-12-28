// RetrieveDefaultValues @ ram:0009d222  (378 bytes)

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
ram:0009d222  add -0x10,sp
ram:0009d224  st.w lp,0xc[sp]
ram:0009d228  st.w r28,0x8[sp]
ram:0009d22c  st.w r29,0x4[sp]
ram:0009d230  mov r6,r29
ram:0009d232  jarl 0x00095a98,lp
ram:0009d236  ld.w 0x5c[r10],r6
ram:0009d23a  jarl 0x0002e12e,lp
ram:0009d23e  mov r10,r6
ram:0009d240  mov 0x8,r7
ram:0009d242  jarl 0x0002e1c2,lp
ram:0009d246  mov 0xd5df4,r6
ram:0009d24c  jarl 0x0002e21e,lp
ram:0009d250  jarl 0x00095a98,lp
ram:0009d254  ld.w 0x5c[r10],r6
ram:0009d258  jarl 0x0002e12e,lp
ram:0009d25c  mov r10,r6
ram:0009d25e  mov 0x8,r7
ram:0009d260  jarl 0x0002e1c2,lp
ram:0009d264  mov 0xd5db4,r6
ram:0009d26a  jarl 0x0002e21e,lp
ram:0009d26e  mov r29,r6
ram:0009d270  mov 0x2,r7
ram:0009d272  jarl 0x0009ce22,lp
ram:0009d276  mov r29,r6
ram:0009d278  mov 0x0,r7
ram:0009d27a  jarl 0x0009cc00,lp
ram:0009d27e  jarl 0x00095a98,lp
ram:0009d282  ld.w 0x5c[r10],r6
ram:0009d286  jarl 0x0002e12e,lp
ram:0009d28a  mov r10,r6
ram:0009d28c  mov 0x8,r7
ram:0009d28e  jarl 0x0002e1c2,lp
ram:0009d292  mov 0xd5ee4,r6
ram:0009d298  jarl 0x0002e21e,lp
ram:0009d29c  mov r29,r6
ram:0009d29e  mov 0x1,r7
ram:0009d2a0  jarl 0x0009cd90,lp
ram:0009d2a4  jarl 0x00095a98,lp
ram:0009d2a8  ld.w 0x5c[r10],r6
ram:0009d2ac  jarl 0x0002e12e,lp
ram:0009d2b0  mov r10,r6
ram:0009d2b2  mov 0x8,r7
ram:0009d2b4  jarl 0x0002e1c2,lp
ram:0009d2b8  mov 0xd5e30,r6
ram:0009d2be  jarl 0x0002e21e,lp
ram:0009d2c2  mov 0x1,r28
ram:0009d2c4  movea 0x85,r0,r6
ram:0009d2c8  movea 0x3,sp,r7
ram:0009d2cc  mov 0x1,r8
ram:0009d2ce  jarl 0x00069348,lp
ram:0009d2d2  cmp r0,r10
ram:0009d2d4  be 0x0009d2e0
ram:0009d2d6  ld.bu 0x3[sp],r17
ram:0009d2da  andi 0xf,r17,r28
ram:0009d2de  br 0x0009d2fe
ram:0009d2e0  LAB_ram_0009d2e0: jarl 0x00095a98,lp
ram:0009d2e4  ld.w 0x5c[r10],r6
ram:0009d2e8  jarl 0x0002e12e,lp
ram:0009d2ec  mov r10,r6
ram:0009d2ee  mov 0x1,r7
ram:0009d2f0  jarl 0x0002e1c2,lp
ram:0009d2f4  mov 0xd5f30,r6
ram:0009d2fa  jarl 0x0002e21e,lp
ram:0009d2fe  LAB_ram_0009d2fe: mov r29,r6
ram:0009d300  mov r28,r7
ram:0009d302  jarl 0x0009cc22,lp
ram:0009d306  jarl 0x00095a98,lp
ram:0009d30a  ld.w 0x5c[r10],r6
ram:0009d30e  jarl 0x0002e12e,lp
ram:0009d312  mov r10,r6
ram:0009d314  mov 0x8,r7
ram:0009d316  jarl 0x0002e1c2,lp
ram:0009d31a  mov r28,r7
ram:0009d31c  mov 0xd5e6c,r6
ram:0009d322  jarl 0x0002e21e,lp
ram:0009d326  mov 0x0,r28
ram:0009d328  movea 0x86,r0,r6
ram:0009d32c  movea 0x3,sp,r7
ram:0009d330  mov 0x1,r8
ram:0009d332  jarl 0x00069348,lp
ram:0009d336  cmp r0,r10
ram:0009d338  be 0x0009d344
ram:0009d33a  ld.bu 0x3[sp],r16
ram:0009d33e  andi 0x3,r16,r28
ram:0009d342  br 0x0009d362
ram:0009d344  LAB_ram_0009d344: jarl 0x00095a98,lp
ram:0009d348  ld.w 0x5c[r10],r6
ram:0009d34c  jarl 0x0002e12e,lp
ram:0009d350  mov r10,r6
ram:0009d352  mov 0x1,r7
ram:0009d354  jarl 0x0002e1c2,lp
ram:0009d358  mov 0xd5f84,r6
ram:0009d35e  jarl 0x0002e21e,lp
ram:0009d362  LAB_ram_0009d362: mov r29,r6
ram:0009d364  mov r28,r7
ram:0009d366  jarl 0x0009ccdc,lp
ram:0009d36a  jarl 0x00095a98,lp
ram:0009d36e  ld.w 0x5c[r10],r6
ram:0009d372  jarl 0x0002e12e,lp
ram:0009d376  mov r10,r6
ram:0009d378  mov 0x8,r7
ram:0009d37a  jarl 0x0002e1c2,lp
ram:0009d37e  mov r28,r7
ram:0009d380  mov 0xd5ea8,r6
ram:0009d386  jarl 0x0002e21e,lp
ram:0009d38a  ld.w 0xc[sp],lp
ram:0009d38e  ld.w 0x4[sp],r29
ram:0009d392  ld.w 0x8[sp],r28
ram:0009d396  addi 0x10,sp,sp
ram:0009d39a  jmp [lp]
*/
