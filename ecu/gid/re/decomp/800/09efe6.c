// FUN_ram_0009efe6 @ ram:0009efe6  (378 bytes)

void FUN_ram_0009efe6(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bStack_d;
  
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Setting default values");
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Day/night mode = NIGHT");
  FUN_ram_0009ebe6(param_1,1);
  FUN_ram_0009e954(param_1,0);
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Contrast       = 0 (center position)");
  FUN_ram_0009eb54(param_1,1);
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Ignition logic = ON");
  bVar3 = 1;
  iVar1 = eeprom_read(0x85,&bStack_d,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00097636();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,1);
    log_printf("SettingsDB: RetrieveDefaultValues(): Could not get default language from EEPROM!");
  }
  else {
    bVar3 = bStack_d & 0xf;
  }
  FUN_ram_0009e9e6(param_1,bVar3);
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Language       = 0x%x",bVar3);
  bVar3 = 0;
  iVar1 = eeprom_read(0x86,&bStack_d,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00097636();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,1);
    log_printf("SettingsDB: RetrieveDefaultValues(): Could not get default units from EEPROM!");
  }
  else {
    bVar3 = bStack_d & 3;
  }
  FUN_ram_0009eaa0(param_1,bVar3);
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Units          = 0x%x",bVar3);
  return;
}


/* ---- disassembly ----
ram:0009efe6  add -0x10,sp
ram:0009efe8  st.w lp,0xc[sp]
ram:0009efec  st.w r28,0x8[sp]
ram:0009eff0  st.w r29,0x4[sp]
ram:0009eff4  mov r6,r29
ram:0009eff6  jarl 0x00097636,lp
ram:0009effa  ld.w 0x5c[r10],r6
ram:0009effe  jarl 0x0002ec72,lp
ram:0009f002  mov r10,r6
ram:0009f004  mov 0x8,r7
ram:0009f006  jarl 0x0002ed06,lp
ram:0009f00a  mov 0xda440,r6
ram:0009f010  jarl 0x0002ed62,lp
ram:0009f014  jarl 0x00097636,lp
ram:0009f018  ld.w 0x5c[r10],r6
ram:0009f01c  jarl 0x0002ec72,lp
ram:0009f020  mov r10,r6
ram:0009f022  mov 0x8,r7
ram:0009f024  jarl 0x0002ed06,lp
ram:0009f028  mov 0xda47c,r6
ram:0009f02e  jarl 0x0002ed62,lp
ram:0009f032  mov r29,r6
ram:0009f034  mov 0x1,r7
ram:0009f036  jarl 0x0009ebe6,lp
ram:0009f03a  mov r29,r6
ram:0009f03c  mov 0x0,r7
ram:0009f03e  jarl 0x0009e954,lp
ram:0009f042  jarl 0x00097636,lp
ram:0009f046  ld.w 0x5c[r10],r6
ram:0009f04a  jarl 0x0002ec72,lp
ram:0009f04e  mov r10,r6
ram:0009f050  mov 0x8,r7
ram:0009f052  jarl 0x0002ed06,lp
ram:0009f056  mov 0xda56c,r6
ram:0009f05c  jarl 0x0002ed62,lp
ram:0009f060  mov r29,r6
ram:0009f062  mov 0x1,r7
ram:0009f064  jarl 0x0009eb54,lp
ram:0009f068  jarl 0x00097636,lp
ram:0009f06c  ld.w 0x5c[r10],r6
ram:0009f070  jarl 0x0002ec72,lp
ram:0009f074  mov r10,r6
ram:0009f076  mov 0x8,r7
ram:0009f078  jarl 0x0002ed06,lp
ram:0009f07c  mov 0xda4b8,r6
ram:0009f082  jarl 0x0002ed62,lp
ram:0009f086  mov 0x1,r28
ram:0009f088  movea 0x85,r0,r6
ram:0009f08c  movea 0x3,sp,r7
ram:0009f090  mov 0x1,r8
ram:0009f092  jarl 0x0006aa30,lp
ram:0009f096  cmp r0,r10
ram:0009f098  be 0x0009f0a4
ram:0009f09a  ld.bu 0x3[sp],r17
ram:0009f09e  andi 0xf,r17,r28
ram:0009f0a2  br 0x0009f0c2
ram:0009f0a4  LAB_ram_0009f0a4: jarl 0x00097636,lp
ram:0009f0a8  ld.w 0x5c[r10],r6
ram:0009f0ac  jarl 0x0002ec72,lp
ram:0009f0b0  mov r10,r6
ram:0009f0b2  mov 0x1,r7
ram:0009f0b4  jarl 0x0002ed06,lp
ram:0009f0b8  mov 0xda5b8,r6
ram:0009f0be  jarl 0x0002ed62,lp
ram:0009f0c2  LAB_ram_0009f0c2: mov r29,r6
ram:0009f0c4  mov r28,r7
ram:0009f0c6  jarl 0x0009e9e6,lp
ram:0009f0ca  jarl 0x00097636,lp
ram:0009f0ce  ld.w 0x5c[r10],r6
ram:0009f0d2  jarl 0x0002ec72,lp
ram:0009f0d6  mov r10,r6
ram:0009f0d8  mov 0x8,r7
ram:0009f0da  jarl 0x0002ed06,lp
ram:0009f0de  mov r28,r7
ram:0009f0e0  mov 0xda4f4,r6
ram:0009f0e6  jarl 0x0002ed62,lp
ram:0009f0ea  mov 0x0,r28
ram:0009f0ec  movea 0x86,r0,r6
ram:0009f0f0  movea 0x3,sp,r7
ram:0009f0f4  mov 0x1,r8
ram:0009f0f6  jarl 0x0006aa30,lp
ram:0009f0fa  cmp r0,r10
ram:0009f0fc  be 0x0009f108
ram:0009f0fe  ld.bu 0x3[sp],r16
ram:0009f102  andi 0x3,r16,r28
ram:0009f106  br 0x0009f126
ram:0009f108  LAB_ram_0009f108: jarl 0x00097636,lp
ram:0009f10c  ld.w 0x5c[r10],r6
ram:0009f110  jarl 0x0002ec72,lp
ram:0009f114  mov r10,r6
ram:0009f116  mov 0x1,r7
ram:0009f118  jarl 0x0002ed06,lp
ram:0009f11c  mov 0xda60c,r6
ram:0009f122  jarl 0x0002ed62,lp
ram:0009f126  LAB_ram_0009f126: mov r29,r6
ram:0009f128  mov r28,r7
ram:0009f12a  jarl 0x0009eaa0,lp
ram:0009f12e  jarl 0x00097636,lp
ram:0009f132  ld.w 0x5c[r10],r6
ram:0009f136  jarl 0x0002ec72,lp
ram:0009f13a  mov r10,r6
ram:0009f13c  mov 0x8,r7
ram:0009f13e  jarl 0x0002ed06,lp
ram:0009f142  mov r28,r7
ram:0009f144  mov 0xda530,r6
ram:0009f14a  jarl 0x0002ed62,lp
ram:0009f14e  ld.w 0xc[sp],lp
ram:0009f152  ld.w 0x4[sp],r29
ram:0009f156  ld.w 0x8[sp],r28
ram:0009f15a  addi 0x10,sp,sp
ram:0009f15e  jmp [lp]
*/
