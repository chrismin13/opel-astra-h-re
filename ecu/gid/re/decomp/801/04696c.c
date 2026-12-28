// FUN_ram_0004696c @ ram:0004696c  (3856 bytes)

void FUN_ram_0004696c(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  iVar2 = FUN_ram_000468e6();
  iVar2 = eeprom_read(0x144,iVar2 + 0xbc,0x3e);
  if (iVar2 != 0) {
    iVar3 = FUN_ram_000468e6();
    uVar4 = FUN_ram_000468e6();
    iVar3 = FUN_ram_00044cae(uVar4,0x144,iVar3 + 0xbc,&DAT_ram_000cd158,0x3b);
    uVar4 = 0;
    if (iVar3 != 0) goto LAB_ram_00046a32;
  }
  iVar3 = FUN_ram_000468e6();
  FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),1);
  log_printf("CGidContrast: Delphi EEPROM read error (eepromResult: %d, Consistency: %d), loading default values"
             ,iVar2 != 0,uVar4);
  iVar2 = FUN_ram_000468e6();
  iVar2 = eeprom_read_default(0x144,iVar2 + 0xbc,0x3e);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000468e6();
    FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CGidContrast: FATAL ERROR!!! Could not load GID contrast default values!");
  }
LAB_ram_00046a32:
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xbc) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbc);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xbc) - 0x100;
  }
  *(ushort *)(param_1 + 8) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xbd) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbd);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xbd) - 0x100;
  }
  *(ushort *)(param_1 + 0xc) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xbe) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbe);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xbe) - 0x100;
  }
  *(ushort *)(param_1 + 0x10) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xbf) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbf);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xbf) - 0x100;
  }
  *(ushort *)(param_1 + 0x14) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xc0) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc0);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xc0) - 0x100;
  }
  *(ushort *)(param_1 + 0x18) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xc1) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc1);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xc1) - 0x100;
  }
  *(ushort *)(param_1 + 0x1c) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xc2) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc2);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xc2) - 0x100;
  }
  *(ushort *)(param_1 + 0x20) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xc3) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc3);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xc3) - 0x100;
  }
  *(ushort *)(param_1 + 0x24) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xc4) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc4);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xc4) - 0x100;
  }
  *(ushort *)(param_1 + 0x28) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xc5) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc5);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xc5) - 0x100;
  }
  *(ushort *)(param_1 + 0x2c) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xc6) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc6);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xc6) - 0x100;
  }
  *(ushort *)(param_1 + 0x30) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 199) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 199);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 199) - 0x100;
  }
  *(ushort *)(param_1 + 0x34) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 200) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 200);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 200) - 0x100;
  }
  *(ushort *)(param_1 + 0x38) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 10) = (ushort)*(byte *)(iVar2 + 0xc9) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0xe) = (ushort)*(byte *)(iVar2 + 0xca) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x12) = (ushort)*(byte *)(iVar2 + 0xcb) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x16) = (ushort)*(byte *)(iVar2 + 0xcc) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x1a) = (ushort)*(byte *)(iVar2 + 0xcd) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x1e) = (ushort)*(byte *)(iVar2 + 0xce) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x22) = (ushort)*(byte *)(iVar2 + 0xcf) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x26) = (ushort)*(byte *)(iVar2 + 0xd0) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x2a) = (ushort)*(byte *)(iVar2 + 0xd1) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x2e) = (ushort)*(byte *)(iVar2 + 0xd2) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x32) = (ushort)*(byte *)(iVar2 + 0xd3) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x36) = (ushort)*(byte *)(iVar2 + 0xd4) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x3a) = (ushort)*(byte *)(iVar2 + 0xd5) * 10;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xd6) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd6);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xd6) - 0x100;
  }
  *(ushort *)(param_1 + 0x3c) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xd7) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd7);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xd7) - 0x100;
  }
  *(ushort *)(param_1 + 0x40) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xd8) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd8);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xd8) - 0x100;
  }
  *(ushort *)(param_1 + 0x44) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xd9) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd9);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xd9) - 0x100;
  }
  *(ushort *)(param_1 + 0x48) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xda) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xda);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xda) - 0x100;
  }
  *(ushort *)(param_1 + 0x4c) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xdb) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xdb);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xdb) - 0x100;
  }
  *(ushort *)(param_1 + 0x50) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xdc) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xdc);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xdc) - 0x100;
  }
  *(ushort *)(param_1 + 0x54) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xdd) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xdd);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xdd) - 0x100;
  }
  *(ushort *)(param_1 + 0x58) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xde) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xde);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xde) - 0x100;
  }
  *(ushort *)(param_1 + 0x5c) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xdf) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xdf);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xdf) - 0x100;
  }
  *(ushort *)(param_1 + 0x60) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xe0) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xe0);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xe0) - 0x100;
  }
  *(ushort *)(param_1 + 100) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xe1) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xe1);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xe1) - 0x100;
  }
  *(ushort *)(param_1 + 0x68) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  if ((*(byte *)(iVar2 + 0xe2) & 0x80) == 0) {
    iVar2 = FUN_ram_000468e6();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xe2);
  }
  else {
    iVar2 = FUN_ram_000468e6();
    uVar1 = *(byte *)(iVar2 + 0xe2) - 0x100;
  }
  *(ushort *)(param_1 + 0x6c) = uVar1 * 100;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x3e) = (ushort)*(byte *)(iVar2 + 0xe3) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x42) = (ushort)*(byte *)(iVar2 + 0xe4) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x46) = (ushort)*(byte *)(iVar2 + 0xe5) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x4a) = (ushort)*(byte *)(iVar2 + 0xe6) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x4e) = (ushort)*(byte *)(iVar2 + 0xe7) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x52) = (ushort)*(byte *)(iVar2 + 0xe8) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x56) = (ushort)*(byte *)(iVar2 + 0xe9) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x5a) = (ushort)*(byte *)(iVar2 + 0xea) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x5e) = (ushort)*(byte *)(iVar2 + 0xeb) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x62) = (ushort)*(byte *)(iVar2 + 0xec) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x66) = (ushort)*(byte *)(iVar2 + 0xed) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x6a) = (ushort)*(byte *)(iVar2 + 0xee) * 10;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x6e) = (ushort)*(byte *)(iVar2 + 0xef) * 10;
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(iVar2 + 0xf1);
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(iVar2 + 0xf2);
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(iVar2 + 0xf3);
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(iVar2 + 0xf4);
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)(iVar2 + 0xf5);
  *(short *)(param_1 + 0x82) = -*(short *)(param_1 + 0x82);
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x76) = (ushort)*(byte *)(iVar2 + 0xf6) * 0x32;
  iVar2 = FUN_ram_000468e6();
  *(ushort *)(param_1 + 0x74) = (ushort)*(byte *)(iVar2 + 0xf7) * 0x32;
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar2 + 0xf8);
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)(iVar2 + 0xf9);
  iVar2 = FUN_ram_000468e6();
  iVar2 = eeprom_read(0x4f,iVar2 + 0xbc,2);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000468e6();
    FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CGidContrast: Error reading customer part of EEPROM, using default values");
    iVar2 = FUN_ram_000468e6();
    iVar2 = eeprom_read_default(0x4f,iVar2 + 0xbc,2);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_000468e6();
      FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
      log_printf("CGidContrast: FATAL ERROR!!! Could not load customer default EEPROM values!");
    }
  }
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x71) = *(undefined1 *)(iVar2 + 0xbc);
  iVar2 = FUN_ram_000468e6();
  *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(iVar2 + 0xbd);
  *(undefined2 *)(param_1 + 0x78) = 0;
  return;
}


/* ---- disassembly ----
ram:0004696c  addi -0x14,sp,sp
ram:00046970  st.w lp,0x10[sp]
ram:00046974  st.w r27,0xc[sp]
ram:00046978  st.w r28,0x8[sp]
ram:0004697c  st.w r29,0x4[sp]
ram:00046980  mov r6,r29
ram:00046982  mov 0x1,r28
ram:00046984  mov 0x1,r27
ram:00046986  mov 0x1,r28
ram:00046988  jarl 0x000468e6,lp
ram:0004698c  movea 0xbc,r10,r10
ram:00046990  mov r10,r7
ram:00046992  movea 0x144,r0,r6
ram:00046996  movea 0x3e,r0,r8
ram:0004699a  jarl 0x0006aab0,lp
ram:0004699e  cmp r0,r10
ram:000469a0  setfne r10
ram:000469a4  mov r10,r27
ram:000469a6  mov r27,r17
ram:000469a8  cmp r0,r17
ram:000469aa  be 0x000469d4
ram:000469ac  jarl 0x000468e6,lp
ram:000469b0  movea 0xbc,r10,r28
ram:000469b4  jarl 0x000468e6,lp
ram:000469b8  mov r10,r6
ram:000469ba  mov r28,r8
ram:000469bc  movea 0x3b,r0,r16
ram:000469c0  st.w r16,0x0[sp]
ram:000469c4  movea 0x144,r0,r7
ram:000469c8  mov 0xcd158,r9
ram:000469ce  jarl 0x00044cae,lp
ram:000469d2  mov r10,r28
ram:000469d4  LAB_ram_000469d4: mov r27,r15
ram:000469d6  cmp r0,r15
ram:000469d8  be 0x000469e0
ram:000469da  mov r28,r14
ram:000469dc  cmp r0,r14
ram:000469de  bne 0x00046a32
ram:000469e0  LAB_ram_000469e0: jarl 0x000468e6,lp
ram:000469e4  ld.w 0x4[r10],r6
ram:000469e8  mov 0x1,r7
ram:000469ea  jarl 0x0002ea64,lp
ram:000469ee  mov r27,r13
ram:000469f0  mov r13,r7
ram:000469f2  mov r28,r12
ram:000469f4  mov r12,r8
ram:000469f6  mov 0xcd508,r6
ram:000469fc  jarl 0x0002eac0,lp
ram:00046a00  jarl 0x000468e6,lp
ram:00046a04  movea 0xbc,r10,r10
ram:00046a08  mov r10,r7
ram:00046a0a  movea 0x144,r0,r6
ram:00046a0e  movea 0x3e,r0,r8
ram:00046a12  jarl 0x0006a8d6,lp
ram:00046a16  cmp r0,r10
ram:00046a18  bne 0x00046a32
ram:00046a1a  jarl 0x000468e6,lp
ram:00046a1e  ld.w 0x4[r10],r6
ram:00046a22  mov 0x1,r7
ram:00046a24  jarl 0x0002ea64,lp
ram:00046a28  mov 0xcd56c,r6
ram:00046a2e  jarl 0x0002eac0,lp
ram:00046a32  LAB_ram_00046a32: jarl 0x000468e6,lp
ram:00046a36  ld.bu 0xbc[r10],r10
ram:00046a3a  andi 0x80,r10,r10
ram:00046a3e  cmp r0,r10
ram:00046a40  be 0x00046a52
ram:00046a42  jarl 0x000468e6,lp
ram:00046a46  ld.bu 0xbc[r10],r10
ram:00046a4a  ori 0xff00,r0,r11
ram:00046a4e  add r11,r10
ram:00046a50  br 0x00046a5a
ram:00046a52  LAB_ram_00046a52: jarl 0x000468e6,lp
ram:00046a56  ld.bu 0xbc[r10],r10
ram:00046a5a  LAB_ram_00046a5a: mov r10,r11
ram:00046a5c  sxh r11
ram:00046a5e  mov r11,r10
ram:00046a60  mov r10,r16
ram:00046a62  mul 0x64,r16,r0
ram:00046a66  mov r16,r17
ram:00046a68  mov r17,r15
ram:00046a6a  sxh r15
ram:00046a6c  st.h r15,0x8[r29]
ram:00046a70  jarl 0x000468e6,lp
ram:00046a74  movea 0xbc,r10,r10
ram:00046a78  addi 0x1,r10,r10
ram:00046a7c  ld.bu 0x0[r10],r10
ram:00046a80  andi 0x80,r10,r10
ram:00046a84  cmp r0,r10
ram:00046a86  be 0x00046aa0
ram:00046a88  jarl 0x000468e6,lp
ram:00046a8c  movea 0xbc,r10,r10
ram:00046a90  addi 0x1,r10,r10
ram:00046a94  ld.bu 0x0[r10],r10
ram:00046a98  ori 0xff00,r0,r11
ram:00046a9c  add r11,r10
ram:00046a9e  br 0x00046ab0
ram:00046aa0  LAB_ram_00046aa0: jarl 0x000468e6,lp
ram:00046aa4  movea 0xbc,r10,r10
ram:00046aa8  addi 0x1,r10,r10
ram:00046aac  ld.bu 0x0[r10],r10
ram:00046ab0  LAB_ram_00046ab0: movea 0x8,r29,r13
ram:00046ab4  addi 0x4,r13,r14
ram:00046ab8  mov r10,r12
ram:00046aba  sxh r12
ram:00046abc  mov r12,r11
ram:00046abe  mov r11,r17
ram:00046ac0  mul 0x64,r17,r0
ram:00046ac4  mov r17,r10
ram:00046ac6  mov r10,r16
ram:00046ac8  sxh r16
ram:00046aca  st.h r16,0x0[r14]
ram:00046ace  jarl 0x000468e6,lp
ram:00046ad2  movea 0xbc,r10,r10
ram:00046ad6  addi 0x2,r10,r10
ram:00046ada  ld.bu 0x0[r10],r10
ram:00046ade  andi 0x80,r10,r10
ram:00046ae2  cmp r0,r10
ram:00046ae4  be 0x00046afe
ram:00046ae6  jarl 0x000468e6,lp
ram:00046aea  movea 0xbc,r10,r10
ram:00046aee  addi 0x2,r10,r10
ram:00046af2  ld.bu 0x0[r10],r10
ram:00046af6  ori 0xff00,r0,r11
ram:00046afa  add r11,r10
ram:00046afc  br 0x00046b0e
ram:00046afe  LAB_ram_00046afe: jarl 0x000468e6,lp
ram:00046b02  movea 0xbc,r10,r10
ram:00046b06  addi 0x2,r10,r10
ram:00046b0a  ld.bu 0x0[r10],r10
ram:00046b0e  LAB_ram_00046b0e: movea 0x8,r29,r14
ram:00046b12  addi 0x8,r14,r15
ram:00046b16  mov r10,r13
ram:00046b18  sxh r13
ram:00046b1a  mov r13,r12
ram:00046b1c  mov r12,r10
ram:00046b1e  mul 0x64,r10,r0
ram:00046b22  mov r10,r11
ram:00046b24  mov r11,r17
ram:00046b26  sxh r17
ram:00046b28  st.h r17,0x0[r15]
ram:00046b2c  jarl 0x000468e6,lp
ram:00046b30  movea 0xbc,r10,r10
ram:00046b34  addi 0x3,r10,r10
ram:00046b38  ld.bu 0x0[r10],r10
ram:00046b3c  andi 0x80,r10,r10
ram:00046b40  cmp r0,r10
ram:00046b42  be 0x00046b5c
ram:00046b44  jarl 0x000468e6,lp
ram:00046b48  movea 0xbc,r10,r10
ram:00046b4c  addi 0x3,r10,r10
ram:00046b50  ld.bu 0x0[r10],r10
ram:00046b54  ori 0xff00,r0,r11
ram:00046b58  add r11,r10
ram:00046b5a  br 0x00046b6c
ram:00046b5c  LAB_ram_00046b5c: jarl 0x000468e6,lp
ram:00046b60  movea 0xbc,r10,r10
ram:00046b64  addi 0x3,r10,r10
ram:00046b68  ld.bu 0x0[r10],r10
ram:00046b6c  LAB_ram_00046b6c: movea 0x8,r29,r15
ram:00046b70  addi 0xc,r15,r16
ram:00046b74  mov r10,r14
ram:00046b76  sxh r14
ram:00046b78  mov r14,r13
ram:00046b7a  mov r13,r11
ram:00046b7c  mul 0x64,r11,r0
ram:00046b80  mov r11,r12
ram:00046b82  mov r12,r10
ram:00046b84  sxh r10
ram:00046b86  st.h r10,0x0[r16]
ram:00046b8a  jarl 0x000468e6,lp
ram:00046b8e  movea 0xbc,r10,r10
ram:00046b92  addi 0x4,r10,r10
ram:00046b96  ld.bu 0x0[r10],r10
ram:00046b9a  andi 0x80,r10,r10
ram:00046b9e  cmp r0,r10
ram:00046ba0  be 0x00046bba
ram:00046ba2  jarl 0x000468e6,lp
ram:00046ba6  movea 0xbc,r10,r10
ram:00046baa  addi 0x4,r10,r10
ram:00046bae  ld.bu 0x0[r10],r10
ram:00046bb2  ori 0xff00,r0,r11
ram:00046bb6  add r11,r10
ram:00046bb8  br 0x00046bca
ram:00046bba  LAB_ram_00046bba: jarl 0x000468e6,lp
ram:00046bbe  movea 0xbc,r10,r10
ram:00046bc2  addi 0x4,r10,r10
ram:00046bc6  ld.bu 0x0[r10],r10
ram:00046bca  LAB_ram_00046bca: movea 0x8,r29,r16
ram:00046bce  addi 0x10,r16,r17
ram:00046bd2  mov r10,r15
ram:00046bd4  sxh r15
ram:00046bd6  mov r15,r14
ram:00046bd8  mov r14,r12
ram:00046bda  mul 0x64,r12,r0
ram:00046bde  mov r12,r13
ram:00046be0  mov r13,r11
ram:00046be2  sxh r11
ram:00046be4  st.h r11,0x0[r17]
ram:00046be8  jarl 0x000468e6,lp
ram:00046bec  movea 0xbc,r10,r10
ram:00046bf0  addi 0x5,r10,r10
ram:00046bf4  ld.bu 0x0[r10],r10
ram:00046bf8  andi 0x80,r10,r10
ram:00046bfc  cmp r0,r10
ram:00046bfe  be 0x00046c1a
ram:00046c00  jarl 0x000468e6,lp
ram:00046c04  movea 0xbc,r10,r10
ram:00046c08  addi 0x5,r10,r10
ram:00046c0c  ld.bu 0x0[r10],r10
ram:00046c10  ori 0xff00,r0,r12
ram:00046c14  mov r10,r11
ram:00046c16  add r12,r11
ram:00046c18  br 0x00046c2a
ram:00046c1a  LAB_ram_00046c1a: jarl 0x000468e6,lp
ram:00046c1e  movea 0xbc,r10,r10
ram:00046c22  addi 0x5,r10,r10
ram:00046c26  ld.bu 0x0[r10],r11
ram:00046c2a  LAB_ram_00046c2a: movea 0x8,r29,r17
ram:00046c2e  addi 0x14,r17,r10
ram:00046c32  mov r11,r16
ram:00046c34  sxh r16
ram:00046c36  mov r16,r15
ram:00046c38  mov r15,r13
ram:00046c3a  mul 0x64,r13,r0
ram:00046c3e  mov r13,r14
ram:00046c40  mov r14,r12
ram:00046c42  sxh r12
ram:00046c44  st.h r12,0x0[r10]
ram:00046c48  jarl 0x000468e6,lp
ram:00046c4c  movea 0xbc,r10,r10
ram:00046c50  addi 0x6,r10,r10
ram:00046c54  ld.bu 0x0[r10],r10
ram:00046c58  andi 0x80,r10,r10
ram:00046c5c  cmp r0,r10
ram:00046c5e  be 0x00046c7a
ram:00046c60  jarl 0x000468e6,lp
ram:00046c64  movea 0xbc,r10,r10
ram:00046c68  addi 0x6,r10,r10
ram:00046c6c  ld.bu 0x0[r10],r10
ram:00046c70  ori 0xff00,r0,r11
ram:00046c74  mov r10,r12
ram:00046c76  add r11,r12
ram:00046c78  br 0x00046c8a
ram:00046c7a  LAB_ram_00046c7a: jarl 0x000468e6,lp
ram:00046c7e  movea 0xbc,r10,r10
ram:00046c82  addi 0x6,r10,r10
ram:00046c86  ld.bu 0x0[r10],r12
ram:00046c8a  LAB_ram_00046c8a: movea 0x8,r29,r10
ram:00046c8e  addi 0x18,r10,r11
ram:00046c92  mov r12,r17
ram:00046c94  sxh r17
ram:00046c96  mov r17,r16
ram:00046c98  mov r16,r14
ram:00046c9a  mul 0x64,r14,r0
ram:00046c9e  mov r14,r15
ram:00046ca0  mov r15,r13
ram:00046ca2  sxh r13
ram:00046ca4  st.h r13,0x0[r11]
ram:00046ca8  jarl 0x000468e6,lp
ram:00046cac  movea 0xbc,r10,r10
ram:00046cb0  addi 0x7,r10,r10
ram:00046cb4  ld.bu 0x0[r10],r10
ram:00046cb8  andi 0x80,r10,r10
ram:00046cbc  cmp r0,r10
ram:00046cbe  be 0x00046cd8
ram:00046cc0  jarl 0x000468e6,lp
ram:00046cc4  movea 0xbc,r10,r10
ram:00046cc8  addi 0x7,r10,r10
ram:00046ccc  ld.bu 0x0[r10],r10
ram:00046cd0  ori 0xff00,r0,r11
ram:00046cd4  add r11,r10
ram:00046cd6  br 0x00046ce8
ram:00046cd8  LAB_ram_00046cd8: jarl 0x000468e6,lp
ram:00046cdc  movea 0xbc,r10,r10
ram:00046ce0  addi 0x7,r10,r10
ram:00046ce4  ld.bu 0x0[r10],r10
ram:00046ce8  LAB_ram_00046ce8: movea 0x8,r29,r11
ram:00046cec  addi 0x1c,r11,r12
ram:00046cf0  sxh r10
ram:00046cf2  mov r10,r17
ram:00046cf4  mov r17,r15
ram:00046cf6  mul 0x64,r15,r0
ram:00046cfa  mov r15,r16
ram:00046cfc  mov r16,r14
ram:00046cfe  sxh r14
ram:00046d00  st.h r14,0x0[r12]
ram:00046d04  jarl 0x000468e6,lp
ram:00046d08  movea 0xbc,r10,r10
ram:00046d0c  addi 0x8,r10,r10
ram:00046d10  ld.bu 0x0[r10],r10
ram:00046d14  andi 0x80,r10,r10
ram:00046d18  cmp r0,r10
ram:00046d1a  be 0x00046d34
ram:00046d1c  jarl 0x000468e6,lp
ram:00046d20  movea 0xbc,r10,r10
ram:00046d24  addi 0x8,r10,r10
ram:00046d28  ld.bu 0x0[r10],r10
ram:00046d2c  ori 0xff00,r0,r11
ram:00046d30  add r11,r10
ram:00046d32  br 0x00046d44
ram:00046d34  LAB_ram_00046d34: jarl 0x000468e6,lp
ram:00046d38  movea 0xbc,r10,r10
ram:00046d3c  addi 0x8,r10,r10
ram:00046d40  ld.bu 0x0[r10],r10
ram:00046d44  LAB_ram_00046d44: movea 0x8,r29,r12
ram:00046d48  addi 0x20,r12,r13
ram:00046d4c  mov r10,r11
ram:00046d4e  sxh r11
ram:00046d50  mov r11,r10
ram:00046d52  mov r10,r16
ram:00046d54  mul 0x64,r16,r0
ram:00046d58  mov r16,r17
ram:00046d5a  mov r17,r15
ram:00046d5c  sxh r15
ram:00046d5e  st.h r15,0x0[r13]
ram:00046d62  jarl 0x000468e6,lp
ram:00046d66  movea 0xbc,r10,r10
ram:00046d6a  addi 0x9,r10,r10
ram:00046d6e  ld.bu 0x0[r10],r10
ram:00046d72  andi 0x80,r10,r10
ram:00046d76  cmp r0,r10
ram:00046d78  be 0x00046d92
ram:00046d7a  jarl 0x000468e6,lp
ram:00046d7e  movea 0xbc,r10,r10
ram:00046d82  addi 0x9,r10,r10
ram:00046d86  ld.bu 0x0[r10],r10
ram:00046d8a  ori 0xff00,r0,r11
ram:00046d8e  add r11,r10
ram:00046d90  br 0x00046da2
ram:00046d92  LAB_ram_00046d92: jarl 0x000468e6,lp
ram:00046d96  movea 0xbc,r10,r10
ram:00046d9a  addi 0x9,r10,r10
ram:00046d9e  ld.bu 0x0[r10],r10
ram:00046da2  LAB_ram_00046da2: movea 0x8,r29,r13
ram:00046da6  addi 0x24,r13,r14
ram:00046daa  mov r10,r12
ram:00046dac  sxh r12
ram:00046dae  mov r12,r11
ram:00046db0  mov r11,r17
ram:00046db2  mul 0x64,r17,r0
ram:00046db6  mov r17,r10
ram:00046db8  mov r10,r16
ram:00046dba  sxh r16
ram:00046dbc  st.h r16,0x0[r14]
ram:00046dc0  jarl 0x000468e6,lp
ram:00046dc4  movea 0xbc,r10,r10
ram:00046dc8  addi 0xa,r10,r10
ram:00046dcc  ld.bu 0x0[r10],r10
ram:00046dd0  andi 0x80,r10,r10
ram:00046dd4  cmp r0,r10
ram:00046dd6  be 0x00046df0
ram:00046dd8  jarl 0x000468e6,lp
ram:00046ddc  movea 0xbc,r10,r10
ram:00046de0  addi 0xa,r10,r10
ram:00046de4  ld.bu 0x0[r10],r10
ram:00046de8  ori 0xff00,r0,r11
ram:00046dec  add r11,r10
ram:00046dee  br 0x00046e00
ram:00046df0  LAB_ram_00046df0: jarl 0x000468e6,lp
ram:00046df4  movea 0xbc,r10,r10
ram:00046df8  addi 0xa,r10,r10
ram:00046dfc  ld.bu 0x0[r10],r10
ram:00046e00  LAB_ram_00046e00: movea 0x8,r29,r14
ram:00046e04  addi 0x28,r14,r15
ram:00046e08  mov r10,r13
ram:00046e0a  sxh r13
ram:00046e0c  mov r13,r12
ram:00046e0e  mov r12,r10
ram:00046e10  mul 0x64,r10,r0
ram:00046e14  mov r10,r11
ram:00046e16  mov r11,r17
ram:00046e18  sxh r17
ram:00046e1a  st.h r17,0x0[r15]
ram:00046e1e  jarl 0x000468e6,lp
ram:00046e22  movea 0xbc,r10,r10
ram:00046e26  addi 0xb,r10,r10
ram:00046e2a  ld.bu 0x0[r10],r10
ram:00046e2e  andi 0x80,r10,r10
ram:00046e32  cmp r0,r10
ram:00046e34  be 0x00046e4e
ram:00046e36  jarl 0x000468e6,lp
ram:00046e3a  movea 0xbc,r10,r10
ram:00046e3e  addi 0xb,r10,r10
ram:00046e42  ld.bu 0x0[r10],r10
ram:00046e46  ori 0xff00,r0,r11
ram:00046e4a  add r11,r10
ram:00046e4c  br 0x00046e5e
ram:00046e4e  LAB_ram_00046e4e: jarl 0x000468e6,lp
ram:00046e52  movea 0xbc,r10,r10
ram:00046e56  addi 0xb,r10,r10
ram:00046e5a  ld.bu 0x0[r10],r10
ram:00046e5e  LAB_ram_00046e5e: movea 0x8,r29,r15
ram:00046e62  addi 0x2c,r15,r16
ram:00046e66  mov r10,r14
ram:00046e68  sxh r14
ram:00046e6a  mov r14,r13
ram:00046e6c  mov r13,r11
ram:00046e6e  mul 0x64,r11,r0
ram:00046e72  mov r11,r12
ram:00046e74  mov r12,r10
ram:00046e76  sxh r10
ram:00046e78  st.h r10,0x0[r16]
ram:00046e7c  jarl 0x000468e6,lp
ram:00046e80  movea 0xbc,r10,r10
ram:00046e84  addi 0xc,r10,r10
ram:00046e88  ld.bu 0x0[r10],r10
ram:00046e8c  andi 0x80,r10,r10
ram:00046e90  cmp r0,r10
ram:00046e92  be 0x00046eac
ram:00046e94  jarl 0x000468e6,lp
ram:00046e98  movea 0xbc,r10,r10
ram:00046e9c  addi 0xc,r10,r10
ram:00046ea0  ld.bu 0x0[r10],r10
ram:00046ea4  ori 0xff00,r0,r11
ram:00046ea8  add r11,r10
ram:00046eaa  br 0x00046ebc
ram:00046eac  LAB_ram_00046eac: jarl 0x000468e6,lp
ram:00046eb0  movea 0xbc,r10,r10
ram:00046eb4  addi 0xc,r10,r10
ram:00046eb8  ld.bu 0x0[r10],r10
ram:00046ebc  LAB_ram_00046ebc: movea 0x8,r29,r16
ram:00046ec0  addi 0x30,r16,r17
ram:00046ec4  mov r10,r15
ram:00046ec6  sxh r15
ram:00046ec8  mov r15,r14
ram:00046eca  mov r14,r12
ram:00046ecc  mul 0x64,r12,r0
ram:00046ed0  mov r12,r13
ram:00046ed2  mov r13,r11
ram:00046ed4  sxh r11
ram:00046ed6  st.h r11,0x0[r17]
ram:00046eda  jarl 0x000468e6,lp
ram:00046ede  movea 0xbc,r10,r10
ram:00046ee2  addi 0xd,r10,r10
ram:00046ee6  ld.bu 0x0[r10],r10
ram:00046eea  mul 0xa,r10,r0
ram:00046eee  sxh r10
ram:00046ef0  st.h r10,0xa[r29]
ram:00046ef4  movea 0x8,r29,r10
ram:00046ef8  addi 0x4,r10,r28
ram:00046efc  jarl 0x000468e6,lp
ram:00046f00  movea 0xbc,r10,r10
ram:00046f04  addi 0xe,r10,r10
ram:00046f08  ld.bu 0x0[r10],r10
ram:00046f0c  mul 0xa,r10,r0
ram:00046f10  sxh r10
ram:00046f12  st.h r10,0x2[r28]
ram:00046f16  movea 0x8,r29,r10
ram:00046f1a  addi 0x8,r10,r28
ram:00046f1e  jarl 0x000468e6,lp
ram:00046f22  movea 0xbc,r10,r10
ram:00046f26  addi 0xf,r10,r10
ram:00046f2a  ld.bu 0x0[r10],r10
ram:00046f2e  mul 0xa,r10,r0
ram:00046f32  sxh r10
ram:00046f34  st.h r10,0x2[r28]
ram:00046f38  movea 0x8,r29,r10
ram:00046f3c  addi 0xc,r10,r28
ram:00046f40  jarl 0x000468e6,lp
ram:00046f44  movea 0xbc,r10,r10
ram:00046f48  addi 0x10,r10,r10
ram:00046f4c  ld.bu 0x0[r10],r10
ram:00046f50  mul 0xa,r10,r0
ram:00046f54  sxh r10
ram:00046f56  st.h r10,0x2[r28]
ram:00046f5a  movea 0x8,r29,r10
ram:00046f5e  addi 0x10,r10,r28
ram:00046f62  jarl 0x000468e6,lp
ram:00046f66  movea 0xbc,r10,r10
ram:00046f6a  addi 0x11,r10,r10
ram:00046f6e  ld.bu 0x0[r10],r10
ram:00046f72  mul 0xa,r10,r0
ram:00046f76  sxh r10
ram:00046f78  st.h r10,0x2[r28]
ram:00046f7c  movea 0x8,r29,r10
ram:00046f80  addi 0x14,r10,r28
ram:00046f84  jarl 0x000468e6,lp
ram:00046f88  movea 0xbc,r10,r10
ram:00046f8c  addi 0x12,r10,r10
ram:00046f90  ld.bu 0x0[r10],r10
ram:00046f94  mul 0xa,r10,r0
ram:00046f98  sxh r10
ram:00046f9a  st.h r10,0x2[r28]
ram:00046f9e  movea 0x8,r29,r10
ram:00046fa2  addi 0x18,r10,r28
ram:00046fa6  jarl 0x000468e6,lp
ram:00046faa  movea 0xbc,r10,r10
ram:00046fae  addi 0x13,r10,r10
ram:00046fb2  ld.bu 0x0[r10],r10
ram:00046fb6  mul 0xa,r10,r0
ram:00046fba  sxh r10
ram:00046fbc  st.h r10,0x2[r28]
ram:00046fc0  movea 0x8,r29,r10
ram:00046fc4  addi 0x1c,r10,r28
ram:00046fc8  jarl 0x000468e6,lp
ram:00046fcc  movea 0xbc,r10,r10
ram:00046fd0  addi 0x14,r10,r10
ram:00046fd4  ld.bu 0x0[r10],r10
ram:00046fd8  mul 0xa,r10,r0
ram:00046fdc  sxh r10
ram:00046fde  st.h r10,0x2[r28]
ram:00046fe2  movea 0x8,r29,r10
ram:00046fe6  addi 0x20,r10,r28
ram:00046fea  jarl 0x000468e6,lp
ram:00046fee  movea 0xbc,r10,r10
ram:00046ff2  addi 0x15,r10,r10
ram:00046ff6  ld.bu 0x0[r10],r10
ram:00046ffa  mul 0xa,r10,r0
ram:00046ffe  sxh r10
ram:00047000  st.h r10,0x2[r28]
ram:00047004  movea 0x8,r29,r10
ram:00047008  addi 0x24,r10,r28
ram:0004700c  jarl 0x000468e6,lp
ram:00047010  movea 0xbc,r10,r10
ram:00047014  addi 0x16,r10,r10
ram:00047018  ld.bu 0x0[r10],r10
ram:0004701c  mul 0xa,r10,r0
ram:00047020  sxh r10
ram:00047022  st.h r10,0x2[r28]
ram:00047026  movea 0x8,r29,r10
ram:0004702a  addi 0x28,r10,r28
ram:0004702e  jarl 0x000468e6,lp
ram:00047032  movea 0xbc,r10,r10
ram:00047036  addi 0x17,r10,r10
ram:0004703a  ld.bu 0x0[r10],r10
ram:0004703e  mul 0xa,r10,r0
ram:00047042  sxh r10
ram:00047044  st.h r10,0x2[r28]
ram:00047048  movea 0x8,r29,r10
ram:0004704c  addi 0x2c,r10,r28
ram:00047050  jarl 0x000468e6,lp
ram:00047054  movea 0xbc,r10,r10
ram:00047058  addi 0x18,r10,r10
ram:0004705c  ld.bu 0x0[r10],r10
ram:00047060  mul 0xa,r10,r0
ram:00047064  sxh r10
ram:00047066  st.h r10,0x2[r28]
ram:0004706a  movea 0x8,r29,r10
ram:0004706e  addi 0x30,r10,r28
ram:00047072  jarl 0x000468e6,lp
ram:00047076  movea 0xbc,r10,r10
ram:0004707a  addi 0x19,r10,r10
ram:0004707e  ld.bu 0x0[r10],r10
ram:00047082  mul 0xa,r10,r0
ram:00047086  sxh r10
ram:00047088  st.h r10,0x2[r28]
ram:0004708c  jarl 0x000468e6,lp
ram:00047090  movea 0xbc,r10,r10
ram:00047094  addi 0x1a,r10,r10
ram:00047098  ld.bu 0x0[r10],r10
ram:0004709c  andi 0x80,r10,r10
ram:000470a0  cmp r0,r10
ram:000470a2  be 0x000470bc
ram:000470a4  jarl 0x000468e6,lp
ram:000470a8  movea 0xbc,r10,r10
ram:000470ac  addi 0x1a,r10,r10
ram:000470b0  ld.bu 0x0[r10],r10
ram:000470b4  ori 0xff00,r0,r11
ram:000470b8  add r11,r10
ram:000470ba  br 0x000470cc
ram:000470bc  LAB_ram_000470bc: jarl 0x000468e6,lp
ram:000470c0  movea 0xbc,r10,r10
ram:000470c4  addi 0x1a,r10,r10
ram:000470c8  ld.bu 0x0[r10],r10
ram:000470cc  LAB_ram_000470cc: sxh r10
ram:000470ce  mov r10,r17
ram:000470d0  mov r17,r15
ram:000470d2  mul 0x64,r15,r0
ram:000470d6  mov r15,r16
ram:000470d8  mov r16,r14
ram:000470da  sxh r14
ram:000470dc  st.h r14,0x3c[r29]
ram:000470e0  jarl 0x000468e6,lp
ram:000470e4  movea 0xbc,r10,r10
ram:000470e8  addi 0x1b,r10,r10
ram:000470ec  ld.bu 0x0[r10],r10
ram:000470f0  andi 0x80,r10,r10
ram:000470f4  cmp r0,r10
ram:000470f6  be 0x00047110
ram:000470f8  jarl 0x000468e6,lp
ram:000470fc  movea 0xbc,r10,r10
ram:00047100  addi 0x1b,r10,r10
ram:00047104  ld.bu 0x0[r10],r10
ram:00047108  ori 0xff00,r0,r11
ram:0004710c  add r11,r10
ram:0004710e  br 0x00047120
ram:00047110  LAB_ram_00047110: jarl 0x000468e6,lp
ram:00047114  movea 0xbc,r10,r10
ram:00047118  addi 0x1b,r10,r10
ram:0004711c  ld.bu 0x0[r10],r10
ram:00047120  LAB_ram_00047120: movea 0x3c,r29,r12
ram:00047124  addi 0x4,r12,r13
ram:00047128  mov r10,r11
ram:0004712a  sxh r11
ram:0004712c  mov r11,r10
ram:0004712e  mov r10,r16
ram:00047130  mul 0x64,r16,r0
ram:00047134  mov r16,r17
ram:00047136  mov r17,r15
ram:00047138  sxh r15
ram:0004713a  st.h r15,0x0[r13]
ram:0004713e  jarl 0x000468e6,lp
ram:00047142  movea 0xbc,r10,r10
ram:00047146  addi 0x1c,r10,r10
ram:0004714a  ld.bu 0x0[r10],r10
ram:0004714e  andi 0x80,r10,r10
ram:00047152  cmp r0,r10
ram:00047154  be 0x0004716e
ram:00047156  jarl 0x000468e6,lp
ram:0004715a  movea 0xbc,r10,r10
ram:0004715e  addi 0x1c,r10,r10
ram:00047162  ld.bu 0x0[r10],r10
ram:00047166  ori 0xff00,r0,r11
ram:0004716a  add r11,r10
ram:0004716c  br 0x0004717e
ram:0004716e  LAB_ram_0004716e: jarl 0x000468e6,lp
ram:00047172  movea 0xbc,r10,r10
ram:00047176  addi 0x1c,r10,r10
ram:0004717a  ld.bu 0x0[r10],r10
ram:0004717e  LAB_ram_0004717e: movea 0x3c,r29,r13
ram:00047182  addi 0x8,r13,r14
ram:00047186  mov r10,r12
ram:00047188  sxh r12
ram:0004718a  mov r12,r11
ram:0004718c  mov r11,r17
ram:0004718e  mul 0x64,r17,r0
ram:00047192  mov r17,r10
ram:00047194  mov r10,r16
ram:00047196  sxh r16
ram:00047198  st.h r16,0x0[r14]
ram:0004719c  jarl 0x000468e6,lp
ram:000471a0  movea 0xbc,r10,r10
ram:000471a4  addi 0x1d,r10,r10
ram:000471a8  ld.bu 0x0[r10],r10
ram:000471ac  andi 0x80,r10,r10
ram:000471b0  cmp r0,r10
ram:000471b2  be 0x000471cc
ram:000471b4  jarl 0x000468e6,lp
ram:000471b8  movea 0xbc,r10,r10
ram:000471bc  addi 0x1d,r10,r10
ram:000471c0  ld.bu 0x0[r10],r10
ram:000471c4  ori 0xff00,r0,r11
ram:000471c8  add r11,r10
ram:000471ca  br 0x000471dc
ram:000471cc  LAB_ram_000471cc: jarl 0x000468e6,lp
ram:000471d0  movea 0xbc,r10,r10
ram:000471d4  addi 0x1d,r10,r10
ram:000471d8  ld.bu 0x0[r10],r10
ram:000471dc  LAB_ram_000471dc: movea 0x3c,r29,r14
ram:000471e0  addi 0xc,r14,r15
ram:000471e4  mov r10,r13
ram:000471e6  sxh r13
ram:000471e8  mov r13,r12
ram:000471ea  mov r12,r10
ram:000471ec  mul 0x64,r10,r0
ram:000471f0  mov r10,r11
ram:000471f2  mov r11,r17
ram:000471f4  sxh r17
ram:000471f6  st.h r17,0x0[r15]
ram:000471fa  jarl 0x000468e6,lp
ram:000471fe  movea 0xbc,r10,r10
ram:00047202  addi 0x1e,r10,r10
ram:00047206  ld.bu 0x0[r10],r10
ram:0004720a  andi 0x80,r10,r10
ram:0004720e  cmp r0,r10
ram:00047210  be 0x0004722a
ram:00047212  jarl 0x000468e6,lp
ram:00047216  movea 0xbc,r10,r10
ram:0004721a  addi 0x1e,r10,r10
ram:0004721e  ld.bu 0x0[r10],r10
ram:00047222  ori 0xff00,r0,r11
ram:00047226  add r11,r10
ram:00047228  br 0x0004723a
ram:0004722a  LAB_ram_0004722a: jarl 0x000468e6,lp
ram:0004722e  movea 0xbc,r10,r10
ram:00047232  addi 0x1e,r10,r10
ram:00047236  ld.bu 0x0[r10],r10
ram:0004723a  LAB_ram_0004723a: movea 0x3c,r29,r15
ram:0004723e  addi 0x10,r15,r16
ram:00047242  mov r10,r14
ram:00047244  sxh r14
ram:00047246  mov r14,r13
ram:00047248  mov r13,r11
ram:0004724a  mul 0x64,r11,r0
ram:0004724e  mov r11,r12
ram:00047250  mov r12,r10
ram:00047252  sxh r10
ram:00047254  st.h r10,0x0[r16]
ram:00047258  jarl 0x000468e6,lp
ram:0004725c  movea 0xbc,r10,r10
ram:00047260  addi 0x1f,r10,r10
ram:00047264  ld.bu 0x0[r10],r10
ram:00047268  andi 0x80,r10,r10
ram:0004726c  cmp r0,r10
ram:0004726e  be 0x00047288
ram:00047270  jarl 0x000468e6,lp
ram:00047274  movea 0xbc,r10,r10
ram:00047278  addi 0x1f,r10,r10
ram:0004727c  ld.bu 0x0[r10],r10
ram:00047280  ori 0xff00,r0,r11
ram:00047284  add r11,r10
ram:00047286  br 0x00047298
ram:00047288  LAB_ram_00047288: jarl 0x000468e6,lp
ram:0004728c  movea 0xbc,r10,r10
ram:00047290  addi 0x1f,r10,r10
ram:00047294  ld.bu 0x0[r10],r10
ram:00047298  LAB_ram_00047298: movea 0x3c,r29,r16
ram:0004729c  addi 0x14,r16,r17
ram:000472a0  mov r10,r15
ram:000472a2  sxh r15
ram:000472a4  mov r15,r14
ram:000472a6  mov r14,r12
ram:000472a8  mul 0x64,r12,r0
ram:000472ac  mov r12,r13
ram:000472ae  mov r13,r11
ram:000472b0  sxh r11
ram:000472b2  st.h r11,0x0[r17]
ram:000472b6  jarl 0x000468e6,lp
ram:000472ba  movea 0xbc,r10,r10
ram:000472be  addi 0x20,r10,r10
ram:000472c2  ld.bu 0x0[r10],r10
ram:000472c6  andi 0x80,r10,r10
ram:000472ca  cmp r0,r10
ram:000472cc  be 0x000472e8
ram:000472ce  jarl 0x000468e6,lp
ram:000472d2  movea 0xbc,r10,r10
ram:000472d6  addi 0x20,r10,r10
ram:000472da  ld.bu 0x0[r10],r10
ram:000472de  ori 0xff00,r0,r12
ram:000472e2  mov r10,r11
ram:000472e4  add r12,r11
ram:000472e6  br 0x000472f8
ram:000472e8  LAB_ram_000472e8: jarl 0x000468e6,lp
ram:000472ec  movea 0xbc,r10,r10
ram:000472f0  addi 0x20,r10,r10
ram:000472f4  ld.bu 0x0[r10],r11
ram:000472f8  LAB_ram_000472f8: movea 0x3c,r29,r17
ram:000472fc  addi 0x18,r17,r10
ram:00047300  mov r11,r16
ram:00047302  sxh r16
ram:00047304  mov r16,r15
ram:00047306  mov r15,r13
ram:00047308  mul 0x64,r13,r0
ram:0004730c  mov r13,r14
ram:0004730e  mov r14,r12
ram:00047310  sxh r12
ram:00047312  st.h r12,0x0[r10]
ram:00047316  jarl 0x000468e6,lp
ram:0004731a  movea 0xbc,r10,r10
ram:0004731e  addi 0x21,r10,r10
ram:00047322  ld.bu 0x0[r10],r10
ram:00047326  andi 0x80,r10,r10
ram:0004732a  cmp r0,r10
ram:0004732c  be 0x00047348
ram:0004732e  jarl 0x000468e6,lp
ram:00047332  movea 0xbc,r10,r10
ram:00047336  addi 0x21,r10,r10
ram:0004733a  ld.bu 0x0[r10],r10
ram:0004733e  ori 0xff00,r0,r11
ram:00047342  mov r10,r12
ram:00047344  add r11,r12
ram:00047346  br 0x00047358
ram:00047348  LAB_ram_00047348: jarl 0x000468e6,lp
ram:0004734c  movea 0xbc,r10,r10
ram:00047350  addi 0x21,r10,r10
ram:00047354  ld.bu 0x0[r10],r12
ram:00047358  LAB_ram_00047358: movea 0x3c,r29,r10
ram:0004735c  addi 0x1c,r10,r11
ram:00047360  mov r12,r17
ram:00047362  sxh r17
ram:00047364  mov r17,r16
ram:00047366  mov r16,r14
ram:00047368  mul 0x64,r14,r0
ram:0004736c  mov r14,r15
ram:0004736e  mov r15,r13
ram:00047370  sxh r13
ram:00047372  st.h r13,0x0[r11]
ram:00047376  jarl 0x000468e6,lp
ram:0004737a  movea 0xbc,r10,r10
ram:0004737e  addi 0x22,r10,r10
ram:00047382  ld.bu 0x0[r10],r10
ram:00047386  andi 0x80,r10,r10
ram:0004738a  cmp r0,r10
ram:0004738c  be 0x000473a6
ram:0004738e  jarl 0x000468e6,lp
ram:00047392  movea 0xbc,r10,r10
ram:00047396  addi 0x22,r10,r10
ram:0004739a  ld.bu 0x0[r10],r10
ram:0004739e  ori 0xff00,r0,r11
ram:000473a2  add r11,r10
ram:000473a4  br 0x000473b6
ram:000473a6  LAB_ram_000473a6: jarl 0x000468e6,lp
ram:000473aa  movea 0xbc,r10,r10
ram:000473ae  addi 0x22,r10,r10
ram:000473b2  ld.bu 0x0[r10],r10
ram:000473b6  LAB_ram_000473b6: movea 0x3c,r29,r11
ram:000473ba  addi 0x20,r11,r12
ram:000473be  sxh r10
ram:000473c0  mov r10,r17
ram:000473c2  mov r17,r15
ram:000473c4  mul 0x64,r15,r0
ram:000473c8  mov r15,r16
ram:000473ca  mov r16,r14
ram:000473cc  sxh r14
ram:000473ce  st.h r14,0x0[r12]
ram:000473d2  jarl 0x000468e6,lp
ram:000473d6  movea 0xbc,r10,r10
ram:000473da  addi 0x23,r10,r10
ram:000473de  ld.bu 0x0[r10],r10
ram:000473e2  andi 0x80,r10,r10
ram:000473e6  cmp r0,r10
ram:000473e8  be 0x00047402
ram:000473ea  jarl 0x000468e6,lp
ram:000473ee  movea 0xbc,r10,r10
ram:000473f2  addi 0x23,r10,r10
ram:000473f6  ld.bu 0x0[r10],r10
ram:000473fa  ori 0xff00,r0,r11
ram:000473fe  add r11,r10
ram:00047400  br 0x00047412
ram:00047402  LAB_ram_00047402: jarl 0x000468e6,lp
ram:00047406  movea 0xbc,r10,r10
ram:0004740a  addi 0x23,r10,r10
ram:0004740e  ld.bu 0x0[r10],r10
ram:00047412  LAB_ram_00047412: movea 0x3c,r29,r12
ram:00047416  addi 0x24,r12,r13
ram:0004741a  mov r10,r11
ram:0004741c  sxh r11
ram:0004741e  mov r11,r10
ram:00047420  mov r10,r16
ram:00047422  mul 0x64,r16,r0
ram:00047426  mov r16,r17
ram:00047428  mov r17,r15
ram:0004742a  sxh r15
ram:0004742c  st.h r15,0x0[r13]
ram:00047430  jarl 0x000468e6,lp
ram:00047434  movea 0xbc,r10,r10
ram:00047438  addi 0x24,r10,r10
ram:0004743c  ld.bu 0x0[r10],r10
ram:00047440  andi 0x80,r10,r10
ram:00047444  cmp r0,r10
ram:00047446  be 0x00047460
ram:00047448  jarl 0x000468e6,lp
ram:0004744c  movea 0xbc,r10,r10
ram:00047450  addi 0x24,r10,r10
ram:00047454  ld.bu 0x0[r10],r10
ram:00047458  ori 0xff00,r0,r11
ram:0004745c  add r11,r10
ram:0004745e  br 0x00047470
ram:00047460  LAB_ram_00047460: jarl 0x000468e6,lp
ram:00047464  movea 0xbc,r10,r10
ram:00047468  addi 0x24,r10,r10
ram:0004746c  ld.bu 0x0[r10],r10
ram:00047470  LAB_ram_00047470: movea 0x3c,r29,r13
ram:00047474  addi 0x28,r13,r14
ram:00047478  mov r10,r12
ram:0004747a  sxh r12
ram:0004747c  mov r12,r11
ram:0004747e  mov r11,r17
ram:00047480  mul 0x64,r17,r0
ram:00047484  mov r17,r10
ram:00047486  mov r10,r16
ram:00047488  sxh r16
ram:0004748a  st.h r16,0x0[r14]
ram:0004748e  jarl 0x000468e6,lp
ram:00047492  movea 0xbc,r10,r10
ram:00047496  addi 0x25,r10,r10
ram:0004749a  ld.bu 0x0[r10],r10
ram:0004749e  andi 0x80,r10,r10
ram:000474a2  cmp r0,r10
ram:000474a4  be 0x000474be
ram:000474a6  jarl 0x000468e6,lp
ram:000474aa  movea 0xbc,r10,r10
ram:000474ae  addi 0x25,r10,r10
ram:000474b2  ld.bu 0x0[r10],r10
ram:000474b6  ori 0xff00,r0,r11
ram:000474ba  add r11,r10
ram:000474bc  br 0x000474ce
ram:000474be  LAB_ram_000474be: jarl 0x000468e6,lp
ram:000474c2  movea 0xbc,r10,r10
ram:000474c6  addi 0x25,r10,r10
ram:000474ca  ld.bu 0x0[r10],r10
ram:000474ce  LAB_ram_000474ce: movea 0x3c,r29,r14
ram:000474d2  addi 0x2c,r14,r15
ram:000474d6  mov r10,r13
ram:000474d8  sxh r13
ram:000474da  mov r13,r12
ram:000474dc  mov r12,r10
ram:000474de  mul 0x64,r10,r0
ram:000474e2  mov r10,r11
ram:000474e4  mov r11,r17
ram:000474e6  sxh r17
ram:000474e8  st.h r17,0x0[r15]
ram:000474ec  jarl 0x000468e6,lp
ram:000474f0  movea 0xbc,r10,r10
ram:000474f4  addi 0x26,r10,r10
ram:000474f8  ld.bu 0x0[r10],r10
ram:000474fc  andi 0x80,r10,r10
ram:00047500  cmp r0,r10
ram:00047502  be 0x0004751c
ram:00047504  jarl 0x000468e6,lp
ram:00047508  movea 0xbc,r10,r10
ram:0004750c  addi 0x26,r10,r10
ram:00047510  ld.bu 0x0[r10],r10
ram:00047514  ori 0xff00,r0,r11
ram:00047518  add r11,r10
ram:0004751a  br 0x0004752c
ram:0004751c  LAB_ram_0004751c: jarl 0x000468e6,lp
ram:00047520  movea 0xbc,r10,r10
ram:00047524  addi 0x26,r10,r10
ram:00047528  ld.bu 0x0[r10],r10
ram:0004752c  LAB_ram_0004752c: movea 0x3c,r29,r15
ram:00047530  addi 0x30,r15,r16
ram:00047534  mov r10,r14
ram:00047536  sxh r14
ram:00047538  mov r14,r13
ram:0004753a  mov r13,r11
ram:0004753c  mul 0x64,r11,r0
ram:00047540  mov r11,r12
ram:00047542  mov r12,r10
ram:00047544  sxh r10
ram:00047546  st.h r10,0x0[r16]
ram:0004754a  jarl 0x000468e6,lp
ram:0004754e  movea 0xbc,r10,r10
ram:00047552  addi 0x27,r10,r10
ram:00047556  ld.bu 0x0[r10],r10
ram:0004755a  mul 0xa,r10,r0
ram:0004755e  sxh r10
ram:00047560  st.h r10,0x3e[r29]
ram:00047564  movea 0x3c,r29,r10
ram:00047568  addi 0x4,r10,r28
ram:0004756c  jarl 0x000468e6,lp
ram:00047570  movea 0xbc,r10,r10
ram:00047574  addi 0x28,r10,r10
ram:00047578  ld.bu 0x0[r10],r10
ram:0004757c  mul 0xa,r10,r0
ram:00047580  sxh r10
ram:00047582  st.h r10,0x2[r28]
ram:00047586  movea 0x3c,r29,r10
ram:0004758a  addi 0x8,r10,r28
ram:0004758e  jarl 0x000468e6,lp
ram:00047592  movea 0xbc,r10,r10
ram:00047596  addi 0x29,r10,r10
ram:0004759a  ld.bu 0x0[r10],r10
ram:0004759e  mul 0xa,r10,r0
ram:000475a2  sxh r10
ram:000475a4  st.h r10,0x2[r28]
ram:000475a8  movea 0x3c,r29,r10
ram:000475ac  addi 0xc,r10,r28
ram:000475b0  jarl 0x000468e6,lp
ram:000475b4  movea 0xbc,r10,r10
ram:000475b8  addi 0x2a,r10,r10
ram:000475bc  ld.bu 0x0[r10],r10
ram:000475c0  mul 0xa,r10,r0
ram:000475c4  sxh r10
ram:000475c6  st.h r10,0x2[r28]
ram:000475ca  movea 0x3c,r29,r10
ram:000475ce  addi 0x10,r10,r28
ram:000475d2  jarl 0x000468e6,lp
ram:000475d6  movea 0xbc,r10,r10
ram:000475da  addi 0x2b,r10,r10
ram:000475de  ld.bu 0x0[r10],r10
ram:000475e2  mul 0xa,r10,r0
ram:000475e6  sxh r10
ram:000475e8  st.h r10,0x2[r28]
ram:000475ec  movea 0x3c,r29,r10
ram:000475f0  addi 0x14,r10,r28
ram:000475f4  jarl 0x000468e6,lp
ram:000475f8  movea 0xbc,r10,r10
ram:000475fc  addi 0x2c,r10,r10
ram:00047600  ld.bu 0x0[r10],r10
ram:00047604  mul 0xa,r10,r0
ram:00047608  sxh r10
ram:0004760a  st.h r10,0x2[r28]
ram:0004760e  movea 0x3c,r29,r10
ram:00047612  addi 0x18,r10,r28
ram:00047616  jarl 0x000468e6,lp
ram:0004761a  movea 0xbc,r10,r10
ram:0004761e  addi 0x2d,r10,r10
ram:00047622  ld.bu 0x0[r10],r10
ram:00047626  mul 0xa,r10,r0
ram:0004762a  sxh r10
ram:0004762c  st.h r10,0x2[r28]
ram:00047630  movea 0x3c,r29,r10
ram:00047634  addi 0x1c,r10,r28
ram:00047638  jarl 0x000468e6,lp
ram:0004763c  movea 0xbc,r10,r10
ram:00047640  addi 0x2e,r10,r10
ram:00047644  ld.bu 0x0[r10],r10
ram:00047648  mul 0xa,r10,r0
ram:0004764c  sxh r10
ram:0004764e  st.h r10,0x2[r28]
ram:00047652  movea 0x3c,r29,r10
ram:00047656  addi 0x20,r10,r28
ram:0004765a  jarl 0x000468e6,lp
ram:0004765e  movea 0xbc,r10,r10
ram:00047662  addi 0x2f,r10,r10
ram:00047666  ld.bu 0x0[r10],r10
ram:0004766a  mul 0xa,r10,r0
ram:0004766e  sxh r10
ram:00047670  st.h r10,0x2[r28]
ram:00047674  movea 0x3c,r29,r10
ram:00047678  addi 0x24,r10,r28
ram:0004767c  jarl 0x000468e6,lp
ram:00047680  movea 0xbc,r10,r10
ram:00047684  addi 0x30,r10,r10
ram:00047688  ld.bu 0x0[r10],r10
ram:0004768c  mul 0xa,r10,r0
ram:00047690  sxh r10
ram:00047692  st.h r10,0x2[r28]
ram:00047696  movea 0x3c,r29,r10
ram:0004769a  addi 0x28,r10,r28
ram:0004769e  jarl 0x000468e6,lp
ram:000476a2  movea 0xbc,r10,r10
ram:000476a6  addi 0x31,r10,r10
ram:000476aa  ld.bu 0x0[r10],r10
ram:000476ae  mul 0xa,r10,r0
ram:000476b2  sxh r10
ram:000476b4  st.h r10,0x2[r28]
ram:000476b8  movea 0x3c,r29,r10
ram:000476bc  addi 0x2c,r10,r28
ram:000476c0  jarl 0x000468e6,lp
ram:000476c4  movea 0xbc,r10,r10
ram:000476c8  addi 0x32,r10,r10
ram:000476cc  ld.bu 0x0[r10],r10
ram:000476d0  mul 0xa,r10,r0
ram:000476d4  sxh r10
ram:000476d6  st.h r10,0x2[r28]
ram:000476da  movea 0x3c,r29,r10
ram:000476de  addi 0x30,r10,r28
ram:000476e2  jarl 0x000468e6,lp
ram:000476e6  movea 0xbc,r10,r10
ram:000476ea  addi 0x33,r10,r10
ram:000476ee  ld.bu 0x0[r10],r10
ram:000476f2  mul 0xa,r10,r0
ram:000476f6  sxh r10
ram:000476f8  st.h r10,0x2[r28]
ram:000476fc  jarl 0x000468e6,lp
ram:00047700  movea 0xbc,r10,r10
ram:00047704  addi 0x35,r10,r10
ram:00047708  ld.b 0x0[r10],r10
ram:0004770c  st.b r10,0x70[r29]
ram:00047710  jarl 0x000468e6,lp
ram:00047714  movea 0xbc,r10,r10
ram:00047718  addi 0x36,r10,r10
ram:0004771c  ld.bu 0x0[r10],r10
ram:00047720  st.b r10,0x80[r29]
ram:00047724  movea 0x80,r29,r10
ram:00047728  addi 0x1,r10,r28
ram:0004772c  jarl 0x000468e6,lp
ram:00047730  movea 0xbc,r10,r10
ram:00047734  addi 0x37,r10,r10
ram:00047738  ld.bu 0x0[r10],r10
ram:0004773c  st.b r10,0x0[r28]
ram:00047740  jarl 0x000468e6,lp
ram:00047744  movea 0xbc,r10,r10
ram:00047748  addi 0x38,r10,r10
ram:0004774c  ld.bu 0x0[r10],r10
ram:00047750  st.b r10,0x82[r29]
ram:00047754  movea 0x82,r29,r10
ram:00047758  addi 0x1,r10,r28
ram:0004775c  jarl 0x000468e6,lp
ram:00047760  movea 0xbc,r10,r10
ram:00047764  addi 0x39,r10,r10
ram:00047768  ld.bu 0x0[r10],r10
ram:0004776c  st.b r10,0x0[r28]
ram:00047770  ld.h 0x82[r29],r10
ram:00047774  mulhi -0x1,r10,r10
ram:00047778  sxh r10
ram:0004777a  st.h r10,0x82[r29]
ram:0004777e  jarl 0x000468e6,lp
ram:00047782  movea 0xbc,r10,r10
ram:00047786  addi 0x3a,r10,r10
ram:0004778a  ld.bu 0x0[r10],r10
ram:0004778e  mulhi 0x32,r10,r10
ram:00047792  zxh r10
ram:00047794  st.h r10,0x76[r29]
ram:00047798  jarl 0x000468e6,lp
ram:0004779c  movea 0xbc,r10,r10
ram:000477a0  addi 0x3b,r10,r10
ram:000477a4  ld.bu 0x0[r10],r10
ram:000477a8  mulhi 0x32,r10,r10
ram:000477ac  zxh r10
ram:000477ae  st.h r10,0x74[r29]
ram:000477b2  jarl 0x000468e6,lp
ram:000477b6  movea 0xbc,r10,r10
ram:000477ba  addi 0x3c,r10,r10
ram:000477be  ld.bu 0x0[r10],r10
ram:000477c2  st.b r10,0x84[r29]
ram:000477c6  movea 0x84,r29,r10
ram:000477ca  addi 0x1,r10,r28
ram:000477ce  jarl 0x000468e6,lp
ram:000477d2  movea 0xbc,r10,r10
ram:000477d6  addi 0x3d,r10,r10
ram:000477da  ld.bu 0x0[r10],r10
ram:000477de  st.b r10,0x0[r28]
ram:000477e2  jarl 0x000468e6,lp
ram:000477e6  movea 0xbc,r10,r10
ram:000477ea  mov r10,r7
ram:000477ec  movea 0x4f,r0,r6
ram:000477f0  mov 0x2,r8
ram:000477f2  jarl 0x0006aab0,lp
ram:000477f6  cmp r0,r10
ram:000477f8  bne 0x00047842
ram:000477fa  jarl 0x000468e6,lp
ram:000477fe  ld.w 0x4[r10],r6
ram:00047802  mov 0x1,r7
ram:00047804  jarl 0x0002ea64,lp
ram:00047808  mov 0xcd5b8,r6
ram:0004780e  jarl 0x0002eac0,lp
ram:00047812  jarl 0x000468e6,lp
ram:00047816  movea 0xbc,r10,r10
ram:0004781a  mov r10,r7
ram:0004781c  movea 0x4f,r0,r6
ram:00047820  mov 0x2,r8
ram:00047822  jarl 0x0006a8d6,lp
ram:00047826  cmp r0,r10
ram:00047828  bne 0x00047842
ram:0004782a  jarl 0x000468e6,lp
ram:0004782e  ld.w 0x4[r10],r6
ram:00047832  mov 0x1,r7
ram:00047834  jarl 0x0002ea64,lp
ram:00047838  mov 0xcd604,r6
ram:0004783e  jarl 0x0002eac0,lp
ram:00047842  LAB_ram_00047842: jarl 0x000468e6,lp
ram:00047846  ld.b 0xbc[r10],r10
ram:0004784a  st.b r10,0x71[r29]
ram:0004784e  jarl 0x000468e6,lp
ram:00047852  movea 0xbc,r10,r10
ram:00047856  addi 0x1,r10,r10
ram:0004785a  ld.bu 0x0[r10],r10
ram:0004785e  st.b r10,0x72[r29]
ram:00047862  st.h r0,0x78[r29]
ram:00047866  ld.w 0x10[sp],lp
ram:0004786a  ld.w 0x4[sp],r29
ram:0004786e  ld.w 0x8[sp],r28
ram:00047872  ld.w 0xc[sp],r27
ram:00047876  addi 0x14,sp,sp
ram:0004787a  jmp [lp]
*/
