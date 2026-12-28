// FUN_ram_0009fdb0 @ ram:0009fdb0  (378 bytes)

void FUN_ram_0009fdb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bStack_d;
  
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Setting default values");
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Day/night mode = NIGHT");
  FUN_ram_0009f9b0(param_1,1);
  FUN_ram_0009f71e(param_1,0);
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Contrast       = 0 (center position)");
  FUN_ram_0009f91e(param_1,1);
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Ignition logic = ON");
  bVar3 = 1;
  iVar1 = eeprom_read(0x85,&bStack_d,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00098400();
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,1);
    log_printf("SettingsDB: RetrieveDefaultValues(): Could not get default language from EEPROM!");
  }
  else {
    bVar3 = bStack_d & 0xf;
  }
  FUN_ram_0009f7b0(param_1,bVar3);
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Language       = 0x%x",bVar3);
  bVar3 = 0;
  iVar1 = eeprom_read(0x86,&bStack_d,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00098400();
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,1);
    log_printf("SettingsDB: RetrieveDefaultValues(): Could not get default units from EEPROM!");
  }
  else {
    bVar3 = bStack_d & 3;
  }
  FUN_ram_0009f86a(param_1,bVar3);
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: RetrieveDefaultValues(): Units          = 0x%x",bVar3);
  return;
}


/* ---- disassembly ----
ram:0009fdb0  add -0x10,sp
ram:0009fdb2  st.w lp,0xc[sp]
ram:0009fdb6  st.w r28,0x8[sp]
ram:0009fdba  st.w r29,0x4[sp]
ram:0009fdbe  mov r6,r29
ram:0009fdc0  jarl 0x00098400,lp
ram:0009fdc4  ld.w 0x5c[r10],r6
ram:0009fdc8  jarl 0x0002e9d0,lp
ram:0009fdcc  mov r10,r6
ram:0009fdce  mov 0x8,r7
ram:0009fdd0  jarl 0x0002ea64,lp
ram:0009fdd4  mov 0xdb6b8,r6
ram:0009fdda  jarl 0x0002eac0,lp
ram:0009fdde  jarl 0x00098400,lp
ram:0009fde2  ld.w 0x5c[r10],r6
ram:0009fde6  jarl 0x0002e9d0,lp
ram:0009fdea  mov r10,r6
ram:0009fdec  mov 0x8,r7
ram:0009fdee  jarl 0x0002ea64,lp
ram:0009fdf2  mov 0xdb6f4,r6
ram:0009fdf8  jarl 0x0002eac0,lp
ram:0009fdfc  mov r29,r6
ram:0009fdfe  mov 0x1,r7
ram:0009fe00  jarl 0x0009f9b0,lp
ram:0009fe04  mov r29,r6
ram:0009fe06  mov 0x0,r7
ram:0009fe08  jarl 0x0009f71e,lp
ram:0009fe0c  jarl 0x00098400,lp
ram:0009fe10  ld.w 0x5c[r10],r6
ram:0009fe14  jarl 0x0002e9d0,lp
ram:0009fe18  mov r10,r6
ram:0009fe1a  mov 0x8,r7
ram:0009fe1c  jarl 0x0002ea64,lp
ram:0009fe20  mov 0xdb7e4,r6
ram:0009fe26  jarl 0x0002eac0,lp
ram:0009fe2a  mov r29,r6
ram:0009fe2c  mov 0x1,r7
ram:0009fe2e  jarl 0x0009f91e,lp
ram:0009fe32  jarl 0x00098400,lp
ram:0009fe36  ld.w 0x5c[r10],r6
ram:0009fe3a  jarl 0x0002e9d0,lp
ram:0009fe3e  mov r10,r6
ram:0009fe40  mov 0x8,r7
ram:0009fe42  jarl 0x0002ea64,lp
ram:0009fe46  mov 0xdb730,r6
ram:0009fe4c  jarl 0x0002eac0,lp
ram:0009fe50  mov 0x1,r28
ram:0009fe52  movea 0x85,r0,r6
ram:0009fe56  movea 0x3,sp,r7
ram:0009fe5a  mov 0x1,r8
ram:0009fe5c  jarl 0x0006aab0,lp
ram:0009fe60  cmp r0,r10
ram:0009fe62  be 0x0009fe6e
ram:0009fe64  ld.bu 0x3[sp],r17
ram:0009fe68  andi 0xf,r17,r28
ram:0009fe6c  br 0x0009fe8c
ram:0009fe6e  LAB_ram_0009fe6e: jarl 0x00098400,lp
ram:0009fe72  ld.w 0x5c[r10],r6
ram:0009fe76  jarl 0x0002e9d0,lp
ram:0009fe7a  mov r10,r6
ram:0009fe7c  mov 0x1,r7
ram:0009fe7e  jarl 0x0002ea64,lp
ram:0009fe82  mov 0xdb830,r6
ram:0009fe88  jarl 0x0002eac0,lp
ram:0009fe8c  LAB_ram_0009fe8c: mov r29,r6
ram:0009fe8e  mov r28,r7
ram:0009fe90  jarl 0x0009f7b0,lp
ram:0009fe94  jarl 0x00098400,lp
ram:0009fe98  ld.w 0x5c[r10],r6
ram:0009fe9c  jarl 0x0002e9d0,lp
ram:0009fea0  mov r10,r6
ram:0009fea2  mov 0x8,r7
ram:0009fea4  jarl 0x0002ea64,lp
ram:0009fea8  mov r28,r7
ram:0009feaa  mov 0xdb76c,r6
ram:0009feb0  jarl 0x0002eac0,lp
ram:0009feb4  mov 0x0,r28
ram:0009feb6  movea 0x86,r0,r6
ram:0009feba  movea 0x3,sp,r7
ram:0009febe  mov 0x1,r8
ram:0009fec0  jarl 0x0006aab0,lp
ram:0009fec4  cmp r0,r10
ram:0009fec6  be 0x0009fed2
ram:0009fec8  ld.bu 0x3[sp],r16
ram:0009fecc  andi 0x3,r16,r28
ram:0009fed0  br 0x0009fef0
ram:0009fed2  LAB_ram_0009fed2: jarl 0x00098400,lp
ram:0009fed6  ld.w 0x5c[r10],r6
ram:0009feda  jarl 0x0002e9d0,lp
ram:0009fede  mov r10,r6
ram:0009fee0  mov 0x1,r7
ram:0009fee2  jarl 0x0002ea64,lp
ram:0009fee6  mov 0xdb884,r6
ram:0009feec  jarl 0x0002eac0,lp
ram:0009fef0  LAB_ram_0009fef0: mov r29,r6
ram:0009fef2  mov r28,r7
ram:0009fef4  jarl 0x0009f86a,lp
ram:0009fef8  jarl 0x00098400,lp
ram:0009fefc  ld.w 0x5c[r10],r6
ram:0009ff00  jarl 0x0002e9d0,lp
ram:0009ff04  mov r10,r6
ram:0009ff06  mov 0x8,r7
ram:0009ff08  jarl 0x0002ea64,lp
ram:0009ff0c  mov r28,r7
ram:0009ff0e  mov 0xdb7a8,r6
ram:0009ff14  jarl 0x0002eac0,lp
ram:0009ff18  ld.w 0xc[sp],lp
ram:0009ff1c  ld.w 0x4[sp],r29
ram:0009ff20  ld.w 0x8[sp],r28
ram:0009ff24  addi 0x10,sp,sp
ram:0009ff28  jmp [lp]
*/
