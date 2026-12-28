// FUN_ram_00046a64 @ ram:00046a64  (3856 bytes)

void FUN_ram_00046a64(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  iVar2 = FUN_ram_000469de();
  iVar2 = eeprom_read(0x144,iVar2 + 0xb8,0x3e);
  if (iVar2 != 0) {
    iVar3 = FUN_ram_000469de();
    uVar4 = FUN_ram_000469de();
    iVar3 = FUN_ram_00044dfe(uVar4,0x144,iVar3 + 0xb8,&DAT_ram_000cc268,0x3b);
    uVar4 = 0;
    if (iVar3 != 0) goto LAB_ram_00046b2a;
  }
  iVar3 = FUN_ram_000469de();
  FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),1);
  log_printf("CGidContrast: Delphi EEPROM read error (eepromResult: %d, Consistency: %d), loading default values"
             ,iVar2 != 0,uVar4);
  iVar2 = FUN_ram_000469de();
  iVar2 = eeprom_read_default(0x144,iVar2 + 0xb8,0x3e);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000469de();
    FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CGidContrast: FATAL ERROR!!! Could not load GID contrast default values!");
  }
LAB_ram_00046b2a:
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xb8) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xb8);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xb8) - 0x100;
  }
  *(ushort *)(param_1 + 8) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xb9) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xb9);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xb9) - 0x100;
  }
  *(ushort *)(param_1 + 0xc) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xba) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xba);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xba) - 0x100;
  }
  *(ushort *)(param_1 + 0x10) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xbb) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbb);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xbb) - 0x100;
  }
  *(ushort *)(param_1 + 0x14) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xbc) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbc);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xbc) - 0x100;
  }
  *(ushort *)(param_1 + 0x18) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xbd) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbd);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xbd) - 0x100;
  }
  *(ushort *)(param_1 + 0x1c) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xbe) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbe);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xbe) - 0x100;
  }
  *(ushort *)(param_1 + 0x20) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xbf) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xbf);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xbf) - 0x100;
  }
  *(ushort *)(param_1 + 0x24) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xc0) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc0);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xc0) - 0x100;
  }
  *(ushort *)(param_1 + 0x28) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xc1) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc1);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xc1) - 0x100;
  }
  *(ushort *)(param_1 + 0x2c) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xc2) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc2);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xc2) - 0x100;
  }
  *(ushort *)(param_1 + 0x30) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xc3) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc3);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xc3) - 0x100;
  }
  *(ushort *)(param_1 + 0x34) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xc4) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xc4);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xc4) - 0x100;
  }
  *(ushort *)(param_1 + 0x38) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 10) = (ushort)*(byte *)(iVar2 + 0xc5) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0xe) = (ushort)*(byte *)(iVar2 + 0xc6) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x12) = (ushort)*(byte *)(iVar2 + 199) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x16) = (ushort)*(byte *)(iVar2 + 200) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x1a) = (ushort)*(byte *)(iVar2 + 0xc9) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x1e) = (ushort)*(byte *)(iVar2 + 0xca) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x22) = (ushort)*(byte *)(iVar2 + 0xcb) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x26) = (ushort)*(byte *)(iVar2 + 0xcc) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x2a) = (ushort)*(byte *)(iVar2 + 0xcd) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x2e) = (ushort)*(byte *)(iVar2 + 0xce) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x32) = (ushort)*(byte *)(iVar2 + 0xcf) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x36) = (ushort)*(byte *)(iVar2 + 0xd0) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x3a) = (ushort)*(byte *)(iVar2 + 0xd1) * 10;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd2) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd2);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd2) - 0x100;
  }
  *(ushort *)(param_1 + 0x3c) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd3) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd3);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd3) - 0x100;
  }
  *(ushort *)(param_1 + 0x40) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd4) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd4);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd4) - 0x100;
  }
  *(ushort *)(param_1 + 0x44) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd5) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd5);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd5) - 0x100;
  }
  *(ushort *)(param_1 + 0x48) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd6) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd6);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd6) - 0x100;
  }
  *(ushort *)(param_1 + 0x4c) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd7) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd7);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd7) - 0x100;
  }
  *(ushort *)(param_1 + 0x50) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd8) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd8);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd8) - 0x100;
  }
  *(ushort *)(param_1 + 0x54) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xd9) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xd9);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xd9) - 0x100;
  }
  *(ushort *)(param_1 + 0x58) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xda) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xda);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xda) - 0x100;
  }
  *(ushort *)(param_1 + 0x5c) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xdb) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xdb);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xdb) - 0x100;
  }
  *(ushort *)(param_1 + 0x60) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xdc) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xdc);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xdc) - 0x100;
  }
  *(ushort *)(param_1 + 100) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xdd) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xdd);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xdd) - 0x100;
  }
  *(ushort *)(param_1 + 0x68) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  if ((*(byte *)(iVar2 + 0xde) & 0x80) == 0) {
    iVar2 = FUN_ram_000469de();
    uVar1 = (ushort)*(byte *)(iVar2 + 0xde);
  }
  else {
    iVar2 = FUN_ram_000469de();
    uVar1 = *(byte *)(iVar2 + 0xde) - 0x100;
  }
  *(ushort *)(param_1 + 0x6c) = uVar1 * 100;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x3e) = (ushort)*(byte *)(iVar2 + 0xdf) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x42) = (ushort)*(byte *)(iVar2 + 0xe0) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x46) = (ushort)*(byte *)(iVar2 + 0xe1) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x4a) = (ushort)*(byte *)(iVar2 + 0xe2) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x4e) = (ushort)*(byte *)(iVar2 + 0xe3) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x52) = (ushort)*(byte *)(iVar2 + 0xe4) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x56) = (ushort)*(byte *)(iVar2 + 0xe5) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x5a) = (ushort)*(byte *)(iVar2 + 0xe6) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x5e) = (ushort)*(byte *)(iVar2 + 0xe7) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x62) = (ushort)*(byte *)(iVar2 + 0xe8) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x66) = (ushort)*(byte *)(iVar2 + 0xe9) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x6a) = (ushort)*(byte *)(iVar2 + 0xea) * 10;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x6e) = (ushort)*(byte *)(iVar2 + 0xeb) * 10;
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(iVar2 + 0xed);
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(iVar2 + 0xee);
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(iVar2 + 0xef);
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(iVar2 + 0xf0);
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)(iVar2 + 0xf1);
  *(short *)(param_1 + 0x82) = -*(short *)(param_1 + 0x82);
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x76) = (ushort)*(byte *)(iVar2 + 0xf2) * 0x32;
  iVar2 = FUN_ram_000469de();
  *(ushort *)(param_1 + 0x74) = (ushort)*(byte *)(iVar2 + 0xf3) * 0x32;
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar2 + 0xf4);
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)(iVar2 + 0xf5);
  iVar2 = FUN_ram_000469de();
  iVar2 = eeprom_read(0x4f,iVar2 + 0xb8,2);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000469de();
    FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CGidContrast: Error reading customer part of EEPROM, using default values");
    iVar2 = FUN_ram_000469de();
    iVar2 = eeprom_read_default(0x4f,iVar2 + 0xb8,2);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_000469de();
      FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
      log_printf("CGidContrast: FATAL ERROR!!! Could not load customer default EEPROM values!");
    }
  }
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x71) = *(undefined1 *)(iVar2 + 0xb8);
  iVar2 = FUN_ram_000469de();
  *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(iVar2 + 0xb9);
  *(undefined2 *)(param_1 + 0x78) = 0;
  return;
}


/* ---- disassembly ----
ram:00046a64  addi -0x14,sp,sp
ram:00046a68  st.w lp,0x10[sp]
ram:00046a6c  st.w r27,0xc[sp]
ram:00046a70  st.w r28,0x8[sp]
ram:00046a74  st.w r29,0x4[sp]
ram:00046a78  mov r6,r29
ram:00046a7a  mov 0x1,r28
ram:00046a7c  mov 0x1,r27
ram:00046a7e  mov 0x1,r28
ram:00046a80  jarl 0x000469de,lp
ram:00046a84  movea 0xb8,r10,r10
ram:00046a88  mov r10,r7
ram:00046a8a  movea 0x144,r0,r6
ram:00046a8e  movea 0x3e,r0,r8
ram:00046a92  jarl 0x0006aa30,lp
ram:00046a96  cmp r0,r10
ram:00046a98  setfne r10
ram:00046a9c  mov r10,r27
ram:00046a9e  mov r27,r17
ram:00046aa0  cmp r0,r17
ram:00046aa2  be 0x00046acc
ram:00046aa4  jarl 0x000469de,lp
ram:00046aa8  movea 0xb8,r10,r28
ram:00046aac  jarl 0x000469de,lp
ram:00046ab0  mov r10,r6
ram:00046ab2  mov r28,r8
ram:00046ab4  movea 0x3b,r0,r16
ram:00046ab8  st.w r16,0x0[sp]
ram:00046abc  movea 0x144,r0,r7
ram:00046ac0  mov 0xcc268,r9
ram:00046ac6  jarl 0x00044dfe,lp
ram:00046aca  mov r10,r28
ram:00046acc  LAB_ram_00046acc: mov r27,r15
ram:00046ace  cmp r0,r15
ram:00046ad0  be 0x00046ad8
ram:00046ad2  mov r28,r14
ram:00046ad4  cmp r0,r14
ram:00046ad6  bne 0x00046b2a
ram:00046ad8  LAB_ram_00046ad8: jarl 0x000469de,lp
ram:00046adc  ld.w 0x4[r10],r6
ram:00046ae0  mov 0x1,r7
ram:00046ae2  jarl 0x0002ed06,lp
ram:00046ae6  mov r27,r13
ram:00046ae8  mov r13,r7
ram:00046aea  mov r28,r12
ram:00046aec  mov r12,r8
ram:00046aee  mov 0xcc618,r6
ram:00046af4  jarl 0x0002ed62,lp
ram:00046af8  jarl 0x000469de,lp
ram:00046afc  movea 0xb8,r10,r10
ram:00046b00  mov r10,r7
ram:00046b02  movea 0x144,r0,r6
ram:00046b06  movea 0x3e,r0,r8
ram:00046b0a  jarl 0x0006a8b6,lp
ram:00046b0e  cmp r0,r10
ram:00046b10  bne 0x00046b2a
ram:00046b12  jarl 0x000469de,lp
ram:00046b16  ld.w 0x4[r10],r6
ram:00046b1a  mov 0x1,r7
ram:00046b1c  jarl 0x0002ed06,lp
ram:00046b20  mov 0xcc67c,r6
ram:00046b26  jarl 0x0002ed62,lp
ram:00046b2a  LAB_ram_00046b2a: jarl 0x000469de,lp
ram:00046b2e  ld.bu 0xb8[r10],r10
ram:00046b32  andi 0x80,r10,r10
ram:00046b36  cmp r0,r10
ram:00046b38  be 0x00046b4a
ram:00046b3a  jarl 0x000469de,lp
ram:00046b3e  ld.bu 0xb8[r10],r10
ram:00046b42  ori 0xff00,r0,r11
ram:00046b46  add r11,r10
ram:00046b48  br 0x00046b52
ram:00046b4a  LAB_ram_00046b4a: jarl 0x000469de,lp
ram:00046b4e  ld.bu 0xb8[r10],r10
ram:00046b52  LAB_ram_00046b52: mov r10,r11
ram:00046b54  sxh r11
ram:00046b56  mov r11,r10
ram:00046b58  mov r10,r16
ram:00046b5a  mul 0x64,r16,r0
ram:00046b5e  mov r16,r17
ram:00046b60  mov r17,r15
ram:00046b62  sxh r15
ram:00046b64  st.h r15,0x8[r29]
ram:00046b68  jarl 0x000469de,lp
ram:00046b6c  movea 0xb8,r10,r10
ram:00046b70  addi 0x1,r10,r10
ram:00046b74  ld.bu 0x0[r10],r10
ram:00046b78  andi 0x80,r10,r10
ram:00046b7c  cmp r0,r10
ram:00046b7e  be 0x00046b98
ram:00046b80  jarl 0x000469de,lp
ram:00046b84  movea 0xb8,r10,r10
ram:00046b88  addi 0x1,r10,r10
ram:00046b8c  ld.bu 0x0[r10],r10
ram:00046b90  ori 0xff00,r0,r11
ram:00046b94  add r11,r10
ram:00046b96  br 0x00046ba8
ram:00046b98  LAB_ram_00046b98: jarl 0x000469de,lp
ram:00046b9c  movea 0xb8,r10,r10
ram:00046ba0  addi 0x1,r10,r10
ram:00046ba4  ld.bu 0x0[r10],r10
ram:00046ba8  LAB_ram_00046ba8: movea 0x8,r29,r13
ram:00046bac  addi 0x4,r13,r14
ram:00046bb0  mov r10,r12
ram:00046bb2  sxh r12
ram:00046bb4  mov r12,r11
ram:00046bb6  mov r11,r17
ram:00046bb8  mul 0x64,r17,r0
ram:00046bbc  mov r17,r10
ram:00046bbe  mov r10,r16
ram:00046bc0  sxh r16
ram:00046bc2  st.h r16,0x0[r14]
ram:00046bc6  jarl 0x000469de,lp
ram:00046bca  movea 0xb8,r10,r10
ram:00046bce  addi 0x2,r10,r10
ram:00046bd2  ld.bu 0x0[r10],r10
ram:00046bd6  andi 0x80,r10,r10
ram:00046bda  cmp r0,r10
ram:00046bdc  be 0x00046bf6
ram:00046bde  jarl 0x000469de,lp
ram:00046be2  movea 0xb8,r10,r10
ram:00046be6  addi 0x2,r10,r10
ram:00046bea  ld.bu 0x0[r10],r10
ram:00046bee  ori 0xff00,r0,r11
ram:00046bf2  add r11,r10
ram:00046bf4  br 0x00046c06
ram:00046bf6  LAB_ram_00046bf6: jarl 0x000469de,lp
ram:00046bfa  movea 0xb8,r10,r10
ram:00046bfe  addi 0x2,r10,r10
ram:00046c02  ld.bu 0x0[r10],r10
ram:00046c06  LAB_ram_00046c06: movea 0x8,r29,r14
ram:00046c0a  addi 0x8,r14,r15
ram:00046c0e  mov r10,r13
ram:00046c10  sxh r13
ram:00046c12  mov r13,r12
ram:00046c14  mov r12,r10
ram:00046c16  mul 0x64,r10,r0
ram:00046c1a  mov r10,r11
ram:00046c1c  mov r11,r17
ram:00046c1e  sxh r17
ram:00046c20  st.h r17,0x0[r15]
ram:00046c24  jarl 0x000469de,lp
ram:00046c28  movea 0xb8,r10,r10
ram:00046c2c  addi 0x3,r10,r10
ram:00046c30  ld.bu 0x0[r10],r10
ram:00046c34  andi 0x80,r10,r10
ram:00046c38  cmp r0,r10
ram:00046c3a  be 0x00046c54
ram:00046c3c  jarl 0x000469de,lp
ram:00046c40  movea 0xb8,r10,r10
ram:00046c44  addi 0x3,r10,r10
ram:00046c48  ld.bu 0x0[r10],r10
ram:00046c4c  ori 0xff00,r0,r11
ram:00046c50  add r11,r10
ram:00046c52  br 0x00046c64
ram:00046c54  LAB_ram_00046c54: jarl 0x000469de,lp
ram:00046c58  movea 0xb8,r10,r10
ram:00046c5c  addi 0x3,r10,r10
ram:00046c60  ld.bu 0x0[r10],r10
ram:00046c64  LAB_ram_00046c64: movea 0x8,r29,r15
ram:00046c68  addi 0xc,r15,r16
ram:00046c6c  mov r10,r14
ram:00046c6e  sxh r14
ram:00046c70  mov r14,r13
ram:00046c72  mov r13,r11
ram:00046c74  mul 0x64,r11,r0
ram:00046c78  mov r11,r12
ram:00046c7a  mov r12,r10
ram:00046c7c  sxh r10
ram:00046c7e  st.h r10,0x0[r16]
ram:00046c82  jarl 0x000469de,lp
ram:00046c86  movea 0xb8,r10,r10
ram:00046c8a  addi 0x4,r10,r10
ram:00046c8e  ld.bu 0x0[r10],r10
ram:00046c92  andi 0x80,r10,r10
ram:00046c96  cmp r0,r10
ram:00046c98  be 0x00046cb2
ram:00046c9a  jarl 0x000469de,lp
ram:00046c9e  movea 0xb8,r10,r10
ram:00046ca2  addi 0x4,r10,r10
ram:00046ca6  ld.bu 0x0[r10],r10
ram:00046caa  ori 0xff00,r0,r11
ram:00046cae  add r11,r10
ram:00046cb0  br 0x00046cc2
ram:00046cb2  LAB_ram_00046cb2: jarl 0x000469de,lp
ram:00046cb6  movea 0xb8,r10,r10
ram:00046cba  addi 0x4,r10,r10
ram:00046cbe  ld.bu 0x0[r10],r10
ram:00046cc2  LAB_ram_00046cc2: movea 0x8,r29,r16
ram:00046cc6  addi 0x10,r16,r17
ram:00046cca  mov r10,r15
ram:00046ccc  sxh r15
ram:00046cce  mov r15,r14
ram:00046cd0  mov r14,r12
ram:00046cd2  mul 0x64,r12,r0
ram:00046cd6  mov r12,r13
ram:00046cd8  mov r13,r11
ram:00046cda  sxh r11
ram:00046cdc  st.h r11,0x0[r17]
ram:00046ce0  jarl 0x000469de,lp
ram:00046ce4  movea 0xb8,r10,r10
ram:00046ce8  addi 0x5,r10,r10
ram:00046cec  ld.bu 0x0[r10],r10
ram:00046cf0  andi 0x80,r10,r10
ram:00046cf4  cmp r0,r10
ram:00046cf6  be 0x00046d12
ram:00046cf8  jarl 0x000469de,lp
ram:00046cfc  movea 0xb8,r10,r10
ram:00046d00  addi 0x5,r10,r10
ram:00046d04  ld.bu 0x0[r10],r10
ram:00046d08  ori 0xff00,r0,r12
ram:00046d0c  mov r10,r11
ram:00046d0e  add r12,r11
ram:00046d10  br 0x00046d22
ram:00046d12  LAB_ram_00046d12: jarl 0x000469de,lp
ram:00046d16  movea 0xb8,r10,r10
ram:00046d1a  addi 0x5,r10,r10
ram:00046d1e  ld.bu 0x0[r10],r11
ram:00046d22  LAB_ram_00046d22: movea 0x8,r29,r17
ram:00046d26  addi 0x14,r17,r10
ram:00046d2a  mov r11,r16
ram:00046d2c  sxh r16
ram:00046d2e  mov r16,r15
ram:00046d30  mov r15,r13
ram:00046d32  mul 0x64,r13,r0
ram:00046d36  mov r13,r14
ram:00046d38  mov r14,r12
ram:00046d3a  sxh r12
ram:00046d3c  st.h r12,0x0[r10]
ram:00046d40  jarl 0x000469de,lp
ram:00046d44  movea 0xb8,r10,r10
ram:00046d48  addi 0x6,r10,r10
ram:00046d4c  ld.bu 0x0[r10],r10
ram:00046d50  andi 0x80,r10,r10
ram:00046d54  cmp r0,r10
ram:00046d56  be 0x00046d72
ram:00046d58  jarl 0x000469de,lp
ram:00046d5c  movea 0xb8,r10,r10
ram:00046d60  addi 0x6,r10,r10
ram:00046d64  ld.bu 0x0[r10],r10
ram:00046d68  ori 0xff00,r0,r11
ram:00046d6c  mov r10,r12
ram:00046d6e  add r11,r12
ram:00046d70  br 0x00046d82
ram:00046d72  LAB_ram_00046d72: jarl 0x000469de,lp
ram:00046d76  movea 0xb8,r10,r10
ram:00046d7a  addi 0x6,r10,r10
ram:00046d7e  ld.bu 0x0[r10],r12
ram:00046d82  LAB_ram_00046d82: movea 0x8,r29,r10
ram:00046d86  addi 0x18,r10,r11
ram:00046d8a  mov r12,r17
ram:00046d8c  sxh r17
ram:00046d8e  mov r17,r16
ram:00046d90  mov r16,r14
ram:00046d92  mul 0x64,r14,r0
ram:00046d96  mov r14,r15
ram:00046d98  mov r15,r13
ram:00046d9a  sxh r13
ram:00046d9c  st.h r13,0x0[r11]
ram:00046da0  jarl 0x000469de,lp
ram:00046da4  movea 0xb8,r10,r10
ram:00046da8  addi 0x7,r10,r10
ram:00046dac  ld.bu 0x0[r10],r10
ram:00046db0  andi 0x80,r10,r10
ram:00046db4  cmp r0,r10
ram:00046db6  be 0x00046dd0
ram:00046db8  jarl 0x000469de,lp
ram:00046dbc  movea 0xb8,r10,r10
ram:00046dc0  addi 0x7,r10,r10
ram:00046dc4  ld.bu 0x0[r10],r10
ram:00046dc8  ori 0xff00,r0,r11
ram:00046dcc  add r11,r10
ram:00046dce  br 0x00046de0
ram:00046dd0  LAB_ram_00046dd0: jarl 0x000469de,lp
ram:00046dd4  movea 0xb8,r10,r10
ram:00046dd8  addi 0x7,r10,r10
ram:00046ddc  ld.bu 0x0[r10],r10
ram:00046de0  LAB_ram_00046de0: movea 0x8,r29,r11
ram:00046de4  addi 0x1c,r11,r12
ram:00046de8  sxh r10
ram:00046dea  mov r10,r17
ram:00046dec  mov r17,r15
ram:00046dee  mul 0x64,r15,r0
ram:00046df2  mov r15,r16
ram:00046df4  mov r16,r14
ram:00046df6  sxh r14
ram:00046df8  st.h r14,0x0[r12]
ram:00046dfc  jarl 0x000469de,lp
ram:00046e00  movea 0xb8,r10,r10
ram:00046e04  addi 0x8,r10,r10
ram:00046e08  ld.bu 0x0[r10],r10
ram:00046e0c  andi 0x80,r10,r10
ram:00046e10  cmp r0,r10
ram:00046e12  be 0x00046e2c
ram:00046e14  jarl 0x000469de,lp
ram:00046e18  movea 0xb8,r10,r10
ram:00046e1c  addi 0x8,r10,r10
ram:00046e20  ld.bu 0x0[r10],r10
ram:00046e24  ori 0xff00,r0,r11
ram:00046e28  add r11,r10
ram:00046e2a  br 0x00046e3c
ram:00046e2c  LAB_ram_00046e2c: jarl 0x000469de,lp
ram:00046e30  movea 0xb8,r10,r10
ram:00046e34  addi 0x8,r10,r10
ram:00046e38  ld.bu 0x0[r10],r10
ram:00046e3c  LAB_ram_00046e3c: movea 0x8,r29,r12
ram:00046e40  addi 0x20,r12,r13
ram:00046e44  mov r10,r11
ram:00046e46  sxh r11
ram:00046e48  mov r11,r10
ram:00046e4a  mov r10,r16
ram:00046e4c  mul 0x64,r16,r0
ram:00046e50  mov r16,r17
ram:00046e52  mov r17,r15
ram:00046e54  sxh r15
ram:00046e56  st.h r15,0x0[r13]
ram:00046e5a  jarl 0x000469de,lp
ram:00046e5e  movea 0xb8,r10,r10
ram:00046e62  addi 0x9,r10,r10
ram:00046e66  ld.bu 0x0[r10],r10
ram:00046e6a  andi 0x80,r10,r10
ram:00046e6e  cmp r0,r10
ram:00046e70  be 0x00046e8a
ram:00046e72  jarl 0x000469de,lp
ram:00046e76  movea 0xb8,r10,r10
ram:00046e7a  addi 0x9,r10,r10
ram:00046e7e  ld.bu 0x0[r10],r10
ram:00046e82  ori 0xff00,r0,r11
ram:00046e86  add r11,r10
ram:00046e88  br 0x00046e9a
ram:00046e8a  LAB_ram_00046e8a: jarl 0x000469de,lp
ram:00046e8e  movea 0xb8,r10,r10
ram:00046e92  addi 0x9,r10,r10
ram:00046e96  ld.bu 0x0[r10],r10
ram:00046e9a  LAB_ram_00046e9a: movea 0x8,r29,r13
ram:00046e9e  addi 0x24,r13,r14
ram:00046ea2  mov r10,r12
ram:00046ea4  sxh r12
ram:00046ea6  mov r12,r11
ram:00046ea8  mov r11,r17
ram:00046eaa  mul 0x64,r17,r0
ram:00046eae  mov r17,r10
ram:00046eb0  mov r10,r16
ram:00046eb2  sxh r16
ram:00046eb4  st.h r16,0x0[r14]
ram:00046eb8  jarl 0x000469de,lp
ram:00046ebc  movea 0xb8,r10,r10
ram:00046ec0  addi 0xa,r10,r10
ram:00046ec4  ld.bu 0x0[r10],r10
ram:00046ec8  andi 0x80,r10,r10
ram:00046ecc  cmp r0,r10
ram:00046ece  be 0x00046ee8
ram:00046ed0  jarl 0x000469de,lp
ram:00046ed4  movea 0xb8,r10,r10
ram:00046ed8  addi 0xa,r10,r10
ram:00046edc  ld.bu 0x0[r10],r10
ram:00046ee0  ori 0xff00,r0,r11
ram:00046ee4  add r11,r10
ram:00046ee6  br 0x00046ef8
ram:00046ee8  LAB_ram_00046ee8: jarl 0x000469de,lp
ram:00046eec  movea 0xb8,r10,r10
ram:00046ef0  addi 0xa,r10,r10
ram:00046ef4  ld.bu 0x0[r10],r10
ram:00046ef8  LAB_ram_00046ef8: movea 0x8,r29,r14
ram:00046efc  addi 0x28,r14,r15
ram:00046f00  mov r10,r13
ram:00046f02  sxh r13
ram:00046f04  mov r13,r12
ram:00046f06  mov r12,r10
ram:00046f08  mul 0x64,r10,r0
ram:00046f0c  mov r10,r11
ram:00046f0e  mov r11,r17
ram:00046f10  sxh r17
ram:00046f12  st.h r17,0x0[r15]
ram:00046f16  jarl 0x000469de,lp
ram:00046f1a  movea 0xb8,r10,r10
ram:00046f1e  addi 0xb,r10,r10
ram:00046f22  ld.bu 0x0[r10],r10
ram:00046f26  andi 0x80,r10,r10
ram:00046f2a  cmp r0,r10
ram:00046f2c  be 0x00046f46
ram:00046f2e  jarl 0x000469de,lp
ram:00046f32  movea 0xb8,r10,r10
ram:00046f36  addi 0xb,r10,r10
ram:00046f3a  ld.bu 0x0[r10],r10
ram:00046f3e  ori 0xff00,r0,r11
ram:00046f42  add r11,r10
ram:00046f44  br 0x00046f56
ram:00046f46  LAB_ram_00046f46: jarl 0x000469de,lp
ram:00046f4a  movea 0xb8,r10,r10
ram:00046f4e  addi 0xb,r10,r10
ram:00046f52  ld.bu 0x0[r10],r10
ram:00046f56  LAB_ram_00046f56: movea 0x8,r29,r15
ram:00046f5a  addi 0x2c,r15,r16
ram:00046f5e  mov r10,r14
ram:00046f60  sxh r14
ram:00046f62  mov r14,r13
ram:00046f64  mov r13,r11
ram:00046f66  mul 0x64,r11,r0
ram:00046f6a  mov r11,r12
ram:00046f6c  mov r12,r10
ram:00046f6e  sxh r10
ram:00046f70  st.h r10,0x0[r16]
ram:00046f74  jarl 0x000469de,lp
ram:00046f78  movea 0xb8,r10,r10
ram:00046f7c  addi 0xc,r10,r10
ram:00046f80  ld.bu 0x0[r10],r10
ram:00046f84  andi 0x80,r10,r10
ram:00046f88  cmp r0,r10
ram:00046f8a  be 0x00046fa4
ram:00046f8c  jarl 0x000469de,lp
ram:00046f90  movea 0xb8,r10,r10
ram:00046f94  addi 0xc,r10,r10
ram:00046f98  ld.bu 0x0[r10],r10
ram:00046f9c  ori 0xff00,r0,r11
ram:00046fa0  add r11,r10
ram:00046fa2  br 0x00046fb4
ram:00046fa4  LAB_ram_00046fa4: jarl 0x000469de,lp
ram:00046fa8  movea 0xb8,r10,r10
ram:00046fac  addi 0xc,r10,r10
ram:00046fb0  ld.bu 0x0[r10],r10
ram:00046fb4  LAB_ram_00046fb4: movea 0x8,r29,r16
ram:00046fb8  addi 0x30,r16,r17
ram:00046fbc  mov r10,r15
ram:00046fbe  sxh r15
ram:00046fc0  mov r15,r14
ram:00046fc2  mov r14,r12
ram:00046fc4  mul 0x64,r12,r0
ram:00046fc8  mov r12,r13
ram:00046fca  mov r13,r11
ram:00046fcc  sxh r11
ram:00046fce  st.h r11,0x0[r17]
ram:00046fd2  jarl 0x000469de,lp
ram:00046fd6  movea 0xb8,r10,r10
ram:00046fda  addi 0xd,r10,r10
ram:00046fde  ld.bu 0x0[r10],r10
ram:00046fe2  mul 0xa,r10,r0
ram:00046fe6  sxh r10
ram:00046fe8  st.h r10,0xa[r29]
ram:00046fec  movea 0x8,r29,r10
ram:00046ff0  addi 0x4,r10,r28
ram:00046ff4  jarl 0x000469de,lp
ram:00046ff8  movea 0xb8,r10,r10
ram:00046ffc  addi 0xe,r10,r10
ram:00047000  ld.bu 0x0[r10],r10
ram:00047004  mul 0xa,r10,r0
ram:00047008  sxh r10
ram:0004700a  st.h r10,0x2[r28]
ram:0004700e  movea 0x8,r29,r10
ram:00047012  addi 0x8,r10,r28
ram:00047016  jarl 0x000469de,lp
ram:0004701a  movea 0xb8,r10,r10
ram:0004701e  addi 0xf,r10,r10
ram:00047022  ld.bu 0x0[r10],r10
ram:00047026  mul 0xa,r10,r0
ram:0004702a  sxh r10
ram:0004702c  st.h r10,0x2[r28]
ram:00047030  movea 0x8,r29,r10
ram:00047034  addi 0xc,r10,r28
ram:00047038  jarl 0x000469de,lp
ram:0004703c  movea 0xb8,r10,r10
ram:00047040  addi 0x10,r10,r10
ram:00047044  ld.bu 0x0[r10],r10
ram:00047048  mul 0xa,r10,r0
ram:0004704c  sxh r10
ram:0004704e  st.h r10,0x2[r28]
ram:00047052  movea 0x8,r29,r10
ram:00047056  addi 0x10,r10,r28
ram:0004705a  jarl 0x000469de,lp
ram:0004705e  movea 0xb8,r10,r10
ram:00047062  addi 0x11,r10,r10
ram:00047066  ld.bu 0x0[r10],r10
ram:0004706a  mul 0xa,r10,r0
ram:0004706e  sxh r10
ram:00047070  st.h r10,0x2[r28]
ram:00047074  movea 0x8,r29,r10
ram:00047078  addi 0x14,r10,r28
ram:0004707c  jarl 0x000469de,lp
ram:00047080  movea 0xb8,r10,r10
ram:00047084  addi 0x12,r10,r10
ram:00047088  ld.bu 0x0[r10],r10
ram:0004708c  mul 0xa,r10,r0
ram:00047090  sxh r10
ram:00047092  st.h r10,0x2[r28]
ram:00047096  movea 0x8,r29,r10
ram:0004709a  addi 0x18,r10,r28
ram:0004709e  jarl 0x000469de,lp
ram:000470a2  movea 0xb8,r10,r10
ram:000470a6  addi 0x13,r10,r10
ram:000470aa  ld.bu 0x0[r10],r10
ram:000470ae  mul 0xa,r10,r0
ram:000470b2  sxh r10
ram:000470b4  st.h r10,0x2[r28]
ram:000470b8  movea 0x8,r29,r10
ram:000470bc  addi 0x1c,r10,r28
ram:000470c0  jarl 0x000469de,lp
ram:000470c4  movea 0xb8,r10,r10
ram:000470c8  addi 0x14,r10,r10
ram:000470cc  ld.bu 0x0[r10],r10
ram:000470d0  mul 0xa,r10,r0
ram:000470d4  sxh r10
ram:000470d6  st.h r10,0x2[r28]
ram:000470da  movea 0x8,r29,r10
ram:000470de  addi 0x20,r10,r28
ram:000470e2  jarl 0x000469de,lp
ram:000470e6  movea 0xb8,r10,r10
ram:000470ea  addi 0x15,r10,r10
ram:000470ee  ld.bu 0x0[r10],r10
ram:000470f2  mul 0xa,r10,r0
ram:000470f6  sxh r10
ram:000470f8  st.h r10,0x2[r28]
ram:000470fc  movea 0x8,r29,r10
ram:00047100  addi 0x24,r10,r28
ram:00047104  jarl 0x000469de,lp
ram:00047108  movea 0xb8,r10,r10
ram:0004710c  addi 0x16,r10,r10
ram:00047110  ld.bu 0x0[r10],r10
ram:00047114  mul 0xa,r10,r0
ram:00047118  sxh r10
ram:0004711a  st.h r10,0x2[r28]
ram:0004711e  movea 0x8,r29,r10
ram:00047122  addi 0x28,r10,r28
ram:00047126  jarl 0x000469de,lp
ram:0004712a  movea 0xb8,r10,r10
ram:0004712e  addi 0x17,r10,r10
ram:00047132  ld.bu 0x0[r10],r10
ram:00047136  mul 0xa,r10,r0
ram:0004713a  sxh r10
ram:0004713c  st.h r10,0x2[r28]
ram:00047140  movea 0x8,r29,r10
ram:00047144  addi 0x2c,r10,r28
ram:00047148  jarl 0x000469de,lp
ram:0004714c  movea 0xb8,r10,r10
ram:00047150  addi 0x18,r10,r10
ram:00047154  ld.bu 0x0[r10],r10
ram:00047158  mul 0xa,r10,r0
ram:0004715c  sxh r10
ram:0004715e  st.h r10,0x2[r28]
ram:00047162  movea 0x8,r29,r10
ram:00047166  addi 0x30,r10,r28
ram:0004716a  jarl 0x000469de,lp
ram:0004716e  movea 0xb8,r10,r10
ram:00047172  addi 0x19,r10,r10
ram:00047176  ld.bu 0x0[r10],r10
ram:0004717a  mul 0xa,r10,r0
ram:0004717e  sxh r10
ram:00047180  st.h r10,0x2[r28]
ram:00047184  jarl 0x000469de,lp
ram:00047188  movea 0xb8,r10,r10
ram:0004718c  addi 0x1a,r10,r10
ram:00047190  ld.bu 0x0[r10],r10
ram:00047194  andi 0x80,r10,r10
ram:00047198  cmp r0,r10
ram:0004719a  be 0x000471b4
ram:0004719c  jarl 0x000469de,lp
ram:000471a0  movea 0xb8,r10,r10
ram:000471a4  addi 0x1a,r10,r10
ram:000471a8  ld.bu 0x0[r10],r10
ram:000471ac  ori 0xff00,r0,r11
ram:000471b0  add r11,r10
ram:000471b2  br 0x000471c4
ram:000471b4  LAB_ram_000471b4: jarl 0x000469de,lp
ram:000471b8  movea 0xb8,r10,r10
ram:000471bc  addi 0x1a,r10,r10
ram:000471c0  ld.bu 0x0[r10],r10
ram:000471c4  LAB_ram_000471c4: sxh r10
ram:000471c6  mov r10,r17
ram:000471c8  mov r17,r15
ram:000471ca  mul 0x64,r15,r0
ram:000471ce  mov r15,r16
ram:000471d0  mov r16,r14
ram:000471d2  sxh r14
ram:000471d4  st.h r14,0x3c[r29]
ram:000471d8  jarl 0x000469de,lp
ram:000471dc  movea 0xb8,r10,r10
ram:000471e0  addi 0x1b,r10,r10
ram:000471e4  ld.bu 0x0[r10],r10
ram:000471e8  andi 0x80,r10,r10
ram:000471ec  cmp r0,r10
ram:000471ee  be 0x00047208
ram:000471f0  jarl 0x000469de,lp
ram:000471f4  movea 0xb8,r10,r10
ram:000471f8  addi 0x1b,r10,r10
ram:000471fc  ld.bu 0x0[r10],r10
ram:00047200  ori 0xff00,r0,r11
ram:00047204  add r11,r10
ram:00047206  br 0x00047218
ram:00047208  LAB_ram_00047208: jarl 0x000469de,lp
ram:0004720c  movea 0xb8,r10,r10
ram:00047210  addi 0x1b,r10,r10
ram:00047214  ld.bu 0x0[r10],r10
ram:00047218  LAB_ram_00047218: movea 0x3c,r29,r12
ram:0004721c  addi 0x4,r12,r13
ram:00047220  mov r10,r11
ram:00047222  sxh r11
ram:00047224  mov r11,r10
ram:00047226  mov r10,r16
ram:00047228  mul 0x64,r16,r0
ram:0004722c  mov r16,r17
ram:0004722e  mov r17,r15
ram:00047230  sxh r15
ram:00047232  st.h r15,0x0[r13]
ram:00047236  jarl 0x000469de,lp
ram:0004723a  movea 0xb8,r10,r10
ram:0004723e  addi 0x1c,r10,r10
ram:00047242  ld.bu 0x0[r10],r10
ram:00047246  andi 0x80,r10,r10
ram:0004724a  cmp r0,r10
ram:0004724c  be 0x00047266
ram:0004724e  jarl 0x000469de,lp
ram:00047252  movea 0xb8,r10,r10
ram:00047256  addi 0x1c,r10,r10
ram:0004725a  ld.bu 0x0[r10],r10
ram:0004725e  ori 0xff00,r0,r11
ram:00047262  add r11,r10
ram:00047264  br 0x00047276
ram:00047266  LAB_ram_00047266: jarl 0x000469de,lp
ram:0004726a  movea 0xb8,r10,r10
ram:0004726e  addi 0x1c,r10,r10
ram:00047272  ld.bu 0x0[r10],r10
ram:00047276  LAB_ram_00047276: movea 0x3c,r29,r13
ram:0004727a  addi 0x8,r13,r14
ram:0004727e  mov r10,r12
ram:00047280  sxh r12
ram:00047282  mov r12,r11
ram:00047284  mov r11,r17
ram:00047286  mul 0x64,r17,r0
ram:0004728a  mov r17,r10
ram:0004728c  mov r10,r16
ram:0004728e  sxh r16
ram:00047290  st.h r16,0x0[r14]
ram:00047294  jarl 0x000469de,lp
ram:00047298  movea 0xb8,r10,r10
ram:0004729c  addi 0x1d,r10,r10
ram:000472a0  ld.bu 0x0[r10],r10
ram:000472a4  andi 0x80,r10,r10
ram:000472a8  cmp r0,r10
ram:000472aa  be 0x000472c4
ram:000472ac  jarl 0x000469de,lp
ram:000472b0  movea 0xb8,r10,r10
ram:000472b4  addi 0x1d,r10,r10
ram:000472b8  ld.bu 0x0[r10],r10
ram:000472bc  ori 0xff00,r0,r11
ram:000472c0  add r11,r10
ram:000472c2  br 0x000472d4
ram:000472c4  LAB_ram_000472c4: jarl 0x000469de,lp
ram:000472c8  movea 0xb8,r10,r10
ram:000472cc  addi 0x1d,r10,r10
ram:000472d0  ld.bu 0x0[r10],r10
ram:000472d4  LAB_ram_000472d4: movea 0x3c,r29,r14
ram:000472d8  addi 0xc,r14,r15
ram:000472dc  mov r10,r13
ram:000472de  sxh r13
ram:000472e0  mov r13,r12
ram:000472e2  mov r12,r10
ram:000472e4  mul 0x64,r10,r0
ram:000472e8  mov r10,r11
ram:000472ea  mov r11,r17
ram:000472ec  sxh r17
ram:000472ee  st.h r17,0x0[r15]
ram:000472f2  jarl 0x000469de,lp
ram:000472f6  movea 0xb8,r10,r10
ram:000472fa  addi 0x1e,r10,r10
ram:000472fe  ld.bu 0x0[r10],r10
ram:00047302  andi 0x80,r10,r10
ram:00047306  cmp r0,r10
ram:00047308  be 0x00047322
ram:0004730a  jarl 0x000469de,lp
ram:0004730e  movea 0xb8,r10,r10
ram:00047312  addi 0x1e,r10,r10
ram:00047316  ld.bu 0x0[r10],r10
ram:0004731a  ori 0xff00,r0,r11
ram:0004731e  add r11,r10
ram:00047320  br 0x00047332
ram:00047322  LAB_ram_00047322: jarl 0x000469de,lp
ram:00047326  movea 0xb8,r10,r10
ram:0004732a  addi 0x1e,r10,r10
ram:0004732e  ld.bu 0x0[r10],r10
ram:00047332  LAB_ram_00047332: movea 0x3c,r29,r15
ram:00047336  addi 0x10,r15,r16
ram:0004733a  mov r10,r14
ram:0004733c  sxh r14
ram:0004733e  mov r14,r13
ram:00047340  mov r13,r11
ram:00047342  mul 0x64,r11,r0
ram:00047346  mov r11,r12
ram:00047348  mov r12,r10
ram:0004734a  sxh r10
ram:0004734c  st.h r10,0x0[r16]
ram:00047350  jarl 0x000469de,lp
ram:00047354  movea 0xb8,r10,r10
ram:00047358  addi 0x1f,r10,r10
ram:0004735c  ld.bu 0x0[r10],r10
ram:00047360  andi 0x80,r10,r10
ram:00047364  cmp r0,r10
ram:00047366  be 0x00047380
ram:00047368  jarl 0x000469de,lp
ram:0004736c  movea 0xb8,r10,r10
ram:00047370  addi 0x1f,r10,r10
ram:00047374  ld.bu 0x0[r10],r10
ram:00047378  ori 0xff00,r0,r11
ram:0004737c  add r11,r10
ram:0004737e  br 0x00047390
ram:00047380  LAB_ram_00047380: jarl 0x000469de,lp
ram:00047384  movea 0xb8,r10,r10
ram:00047388  addi 0x1f,r10,r10
ram:0004738c  ld.bu 0x0[r10],r10
ram:00047390  LAB_ram_00047390: movea 0x3c,r29,r16
ram:00047394  addi 0x14,r16,r17
ram:00047398  mov r10,r15
ram:0004739a  sxh r15
ram:0004739c  mov r15,r14
ram:0004739e  mov r14,r12
ram:000473a0  mul 0x64,r12,r0
ram:000473a4  mov r12,r13
ram:000473a6  mov r13,r11
ram:000473a8  sxh r11
ram:000473aa  st.h r11,0x0[r17]
ram:000473ae  jarl 0x000469de,lp
ram:000473b2  movea 0xb8,r10,r10
ram:000473b6  addi 0x20,r10,r10
ram:000473ba  ld.bu 0x0[r10],r10
ram:000473be  andi 0x80,r10,r10
ram:000473c2  cmp r0,r10
ram:000473c4  be 0x000473e0
ram:000473c6  jarl 0x000469de,lp
ram:000473ca  movea 0xb8,r10,r10
ram:000473ce  addi 0x20,r10,r10
ram:000473d2  ld.bu 0x0[r10],r10
ram:000473d6  ori 0xff00,r0,r12
ram:000473da  mov r10,r11
ram:000473dc  add r12,r11
ram:000473de  br 0x000473f0
ram:000473e0  LAB_ram_000473e0: jarl 0x000469de,lp
ram:000473e4  movea 0xb8,r10,r10
ram:000473e8  addi 0x20,r10,r10
ram:000473ec  ld.bu 0x0[r10],r11
ram:000473f0  LAB_ram_000473f0: movea 0x3c,r29,r17
ram:000473f4  addi 0x18,r17,r10
ram:000473f8  mov r11,r16
ram:000473fa  sxh r16
ram:000473fc  mov r16,r15
ram:000473fe  mov r15,r13
ram:00047400  mul 0x64,r13,r0
ram:00047404  mov r13,r14
ram:00047406  mov r14,r12
ram:00047408  sxh r12
ram:0004740a  st.h r12,0x0[r10]
ram:0004740e  jarl 0x000469de,lp
ram:00047412  movea 0xb8,r10,r10
ram:00047416  addi 0x21,r10,r10
ram:0004741a  ld.bu 0x0[r10],r10
ram:0004741e  andi 0x80,r10,r10
ram:00047422  cmp r0,r10
ram:00047424  be 0x00047440
ram:00047426  jarl 0x000469de,lp
ram:0004742a  movea 0xb8,r10,r10
ram:0004742e  addi 0x21,r10,r10
ram:00047432  ld.bu 0x0[r10],r10
ram:00047436  ori 0xff00,r0,r11
ram:0004743a  mov r10,r12
ram:0004743c  add r11,r12
ram:0004743e  br 0x00047450
ram:00047440  LAB_ram_00047440: jarl 0x000469de,lp
ram:00047444  movea 0xb8,r10,r10
ram:00047448  addi 0x21,r10,r10
ram:0004744c  ld.bu 0x0[r10],r12
ram:00047450  LAB_ram_00047450: movea 0x3c,r29,r10
ram:00047454  addi 0x1c,r10,r11
ram:00047458  mov r12,r17
ram:0004745a  sxh r17
ram:0004745c  mov r17,r16
ram:0004745e  mov r16,r14
ram:00047460  mul 0x64,r14,r0
ram:00047464  mov r14,r15
ram:00047466  mov r15,r13
ram:00047468  sxh r13
ram:0004746a  st.h r13,0x0[r11]
ram:0004746e  jarl 0x000469de,lp
ram:00047472  movea 0xb8,r10,r10
ram:00047476  addi 0x22,r10,r10
ram:0004747a  ld.bu 0x0[r10],r10
ram:0004747e  andi 0x80,r10,r10
ram:00047482  cmp r0,r10
ram:00047484  be 0x0004749e
ram:00047486  jarl 0x000469de,lp
ram:0004748a  movea 0xb8,r10,r10
ram:0004748e  addi 0x22,r10,r10
ram:00047492  ld.bu 0x0[r10],r10
ram:00047496  ori 0xff00,r0,r11
ram:0004749a  add r11,r10
ram:0004749c  br 0x000474ae
ram:0004749e  LAB_ram_0004749e: jarl 0x000469de,lp
ram:000474a2  movea 0xb8,r10,r10
ram:000474a6  addi 0x22,r10,r10
ram:000474aa  ld.bu 0x0[r10],r10
ram:000474ae  LAB_ram_000474ae: movea 0x3c,r29,r11
ram:000474b2  addi 0x20,r11,r12
ram:000474b6  sxh r10
ram:000474b8  mov r10,r17
ram:000474ba  mov r17,r15
ram:000474bc  mul 0x64,r15,r0
ram:000474c0  mov r15,r16
ram:000474c2  mov r16,r14
ram:000474c4  sxh r14
ram:000474c6  st.h r14,0x0[r12]
ram:000474ca  jarl 0x000469de,lp
ram:000474ce  movea 0xb8,r10,r10
ram:000474d2  addi 0x23,r10,r10
ram:000474d6  ld.bu 0x0[r10],r10
ram:000474da  andi 0x80,r10,r10
ram:000474de  cmp r0,r10
ram:000474e0  be 0x000474fa
ram:000474e2  jarl 0x000469de,lp
ram:000474e6  movea 0xb8,r10,r10
ram:000474ea  addi 0x23,r10,r10
ram:000474ee  ld.bu 0x0[r10],r10
ram:000474f2  ori 0xff00,r0,r11
ram:000474f6  add r11,r10
ram:000474f8  br 0x0004750a
ram:000474fa  LAB_ram_000474fa: jarl 0x000469de,lp
ram:000474fe  movea 0xb8,r10,r10
ram:00047502  addi 0x23,r10,r10
ram:00047506  ld.bu 0x0[r10],r10
ram:0004750a  LAB_ram_0004750a: movea 0x3c,r29,r12
ram:0004750e  addi 0x24,r12,r13
ram:00047512  mov r10,r11
ram:00047514  sxh r11
ram:00047516  mov r11,r10
ram:00047518  mov r10,r16
ram:0004751a  mul 0x64,r16,r0
ram:0004751e  mov r16,r17
ram:00047520  mov r17,r15
ram:00047522  sxh r15
ram:00047524  st.h r15,0x0[r13]
ram:00047528  jarl 0x000469de,lp
ram:0004752c  movea 0xb8,r10,r10
ram:00047530  addi 0x24,r10,r10
ram:00047534  ld.bu 0x0[r10],r10
ram:00047538  andi 0x80,r10,r10
ram:0004753c  cmp r0,r10
ram:0004753e  be 0x00047558
ram:00047540  jarl 0x000469de,lp
ram:00047544  movea 0xb8,r10,r10
ram:00047548  addi 0x24,r10,r10
ram:0004754c  ld.bu 0x0[r10],r10
ram:00047550  ori 0xff00,r0,r11
ram:00047554  add r11,r10
ram:00047556  br 0x00047568
ram:00047558  LAB_ram_00047558: jarl 0x000469de,lp
ram:0004755c  movea 0xb8,r10,r10
ram:00047560  addi 0x24,r10,r10
ram:00047564  ld.bu 0x0[r10],r10
ram:00047568  LAB_ram_00047568: movea 0x3c,r29,r13
ram:0004756c  addi 0x28,r13,r14
ram:00047570  mov r10,r12
ram:00047572  sxh r12
ram:00047574  mov r12,r11
ram:00047576  mov r11,r17
ram:00047578  mul 0x64,r17,r0
ram:0004757c  mov r17,r10
ram:0004757e  mov r10,r16
ram:00047580  sxh r16
ram:00047582  st.h r16,0x0[r14]
ram:00047586  jarl 0x000469de,lp
ram:0004758a  movea 0xb8,r10,r10
ram:0004758e  addi 0x25,r10,r10
ram:00047592  ld.bu 0x0[r10],r10
ram:00047596  andi 0x80,r10,r10
ram:0004759a  cmp r0,r10
ram:0004759c  be 0x000475b6
ram:0004759e  jarl 0x000469de,lp
ram:000475a2  movea 0xb8,r10,r10
ram:000475a6  addi 0x25,r10,r10
ram:000475aa  ld.bu 0x0[r10],r10
ram:000475ae  ori 0xff00,r0,r11
ram:000475b2  add r11,r10
ram:000475b4  br 0x000475c6
ram:000475b6  LAB_ram_000475b6: jarl 0x000469de,lp
ram:000475ba  movea 0xb8,r10,r10
ram:000475be  addi 0x25,r10,r10
ram:000475c2  ld.bu 0x0[r10],r10
ram:000475c6  LAB_ram_000475c6: movea 0x3c,r29,r14
ram:000475ca  addi 0x2c,r14,r15
ram:000475ce  mov r10,r13
ram:000475d0  sxh r13
ram:000475d2  mov r13,r12
ram:000475d4  mov r12,r10
ram:000475d6  mul 0x64,r10,r0
ram:000475da  mov r10,r11
ram:000475dc  mov r11,r17
ram:000475de  sxh r17
ram:000475e0  st.h r17,0x0[r15]
ram:000475e4  jarl 0x000469de,lp
ram:000475e8  movea 0xb8,r10,r10
ram:000475ec  addi 0x26,r10,r10
ram:000475f0  ld.bu 0x0[r10],r10
ram:000475f4  andi 0x80,r10,r10
ram:000475f8  cmp r0,r10
ram:000475fa  be 0x00047614
ram:000475fc  jarl 0x000469de,lp
ram:00047600  movea 0xb8,r10,r10
ram:00047604  addi 0x26,r10,r10
ram:00047608  ld.bu 0x0[r10],r10
ram:0004760c  ori 0xff00,r0,r11
ram:00047610  add r11,r10
ram:00047612  br 0x00047624
ram:00047614  LAB_ram_00047614: jarl 0x000469de,lp
ram:00047618  movea 0xb8,r10,r10
ram:0004761c  addi 0x26,r10,r10
ram:00047620  ld.bu 0x0[r10],r10
ram:00047624  LAB_ram_00047624: movea 0x3c,r29,r15
ram:00047628  addi 0x30,r15,r16
ram:0004762c  mov r10,r14
ram:0004762e  sxh r14
ram:00047630  mov r14,r13
ram:00047632  mov r13,r11
ram:00047634  mul 0x64,r11,r0
ram:00047638  mov r11,r12
ram:0004763a  mov r12,r10
ram:0004763c  sxh r10
ram:0004763e  st.h r10,0x0[r16]
ram:00047642  jarl 0x000469de,lp
ram:00047646  movea 0xb8,r10,r10
ram:0004764a  addi 0x27,r10,r10
ram:0004764e  ld.bu 0x0[r10],r10
ram:00047652  mul 0xa,r10,r0
ram:00047656  sxh r10
ram:00047658  st.h r10,0x3e[r29]
ram:0004765c  movea 0x3c,r29,r10
ram:00047660  addi 0x4,r10,r28
ram:00047664  jarl 0x000469de,lp
ram:00047668  movea 0xb8,r10,r10
ram:0004766c  addi 0x28,r10,r10
ram:00047670  ld.bu 0x0[r10],r10
ram:00047674  mul 0xa,r10,r0
ram:00047678  sxh r10
ram:0004767a  st.h r10,0x2[r28]
ram:0004767e  movea 0x3c,r29,r10
ram:00047682  addi 0x8,r10,r28
ram:00047686  jarl 0x000469de,lp
ram:0004768a  movea 0xb8,r10,r10
ram:0004768e  addi 0x29,r10,r10
ram:00047692  ld.bu 0x0[r10],r10
ram:00047696  mul 0xa,r10,r0
ram:0004769a  sxh r10
ram:0004769c  st.h r10,0x2[r28]
ram:000476a0  movea 0x3c,r29,r10
ram:000476a4  addi 0xc,r10,r28
ram:000476a8  jarl 0x000469de,lp
ram:000476ac  movea 0xb8,r10,r10
ram:000476b0  addi 0x2a,r10,r10
ram:000476b4  ld.bu 0x0[r10],r10
ram:000476b8  mul 0xa,r10,r0
ram:000476bc  sxh r10
ram:000476be  st.h r10,0x2[r28]
ram:000476c2  movea 0x3c,r29,r10
ram:000476c6  addi 0x10,r10,r28
ram:000476ca  jarl 0x000469de,lp
ram:000476ce  movea 0xb8,r10,r10
ram:000476d2  addi 0x2b,r10,r10
ram:000476d6  ld.bu 0x0[r10],r10
ram:000476da  mul 0xa,r10,r0
ram:000476de  sxh r10
ram:000476e0  st.h r10,0x2[r28]
ram:000476e4  movea 0x3c,r29,r10
ram:000476e8  addi 0x14,r10,r28
ram:000476ec  jarl 0x000469de,lp
ram:000476f0  movea 0xb8,r10,r10
ram:000476f4  addi 0x2c,r10,r10
ram:000476f8  ld.bu 0x0[r10],r10
ram:000476fc  mul 0xa,r10,r0
ram:00047700  sxh r10
ram:00047702  st.h r10,0x2[r28]
ram:00047706  movea 0x3c,r29,r10
ram:0004770a  addi 0x18,r10,r28
ram:0004770e  jarl 0x000469de,lp
ram:00047712  movea 0xb8,r10,r10
ram:00047716  addi 0x2d,r10,r10
ram:0004771a  ld.bu 0x0[r10],r10
ram:0004771e  mul 0xa,r10,r0
ram:00047722  sxh r10
ram:00047724  st.h r10,0x2[r28]
ram:00047728  movea 0x3c,r29,r10
ram:0004772c  addi 0x1c,r10,r28
ram:00047730  jarl 0x000469de,lp
ram:00047734  movea 0xb8,r10,r10
ram:00047738  addi 0x2e,r10,r10
ram:0004773c  ld.bu 0x0[r10],r10
ram:00047740  mul 0xa,r10,r0
ram:00047744  sxh r10
ram:00047746  st.h r10,0x2[r28]
ram:0004774a  movea 0x3c,r29,r10
ram:0004774e  addi 0x20,r10,r28
ram:00047752  jarl 0x000469de,lp
ram:00047756  movea 0xb8,r10,r10
ram:0004775a  addi 0x2f,r10,r10
ram:0004775e  ld.bu 0x0[r10],r10
ram:00047762  mul 0xa,r10,r0
ram:00047766  sxh r10
ram:00047768  st.h r10,0x2[r28]
ram:0004776c  movea 0x3c,r29,r10
ram:00047770  addi 0x24,r10,r28
ram:00047774  jarl 0x000469de,lp
ram:00047778  movea 0xb8,r10,r10
ram:0004777c  addi 0x30,r10,r10
ram:00047780  ld.bu 0x0[r10],r10
ram:00047784  mul 0xa,r10,r0
ram:00047788  sxh r10
ram:0004778a  st.h r10,0x2[r28]
ram:0004778e  movea 0x3c,r29,r10
ram:00047792  addi 0x28,r10,r28
ram:00047796  jarl 0x000469de,lp
ram:0004779a  movea 0xb8,r10,r10
ram:0004779e  addi 0x31,r10,r10
ram:000477a2  ld.bu 0x0[r10],r10
ram:000477a6  mul 0xa,r10,r0
ram:000477aa  sxh r10
ram:000477ac  st.h r10,0x2[r28]
ram:000477b0  movea 0x3c,r29,r10
ram:000477b4  addi 0x2c,r10,r28
ram:000477b8  jarl 0x000469de,lp
ram:000477bc  movea 0xb8,r10,r10
ram:000477c0  addi 0x32,r10,r10
ram:000477c4  ld.bu 0x0[r10],r10
ram:000477c8  mul 0xa,r10,r0
ram:000477cc  sxh r10
ram:000477ce  st.h r10,0x2[r28]
ram:000477d2  movea 0x3c,r29,r10
ram:000477d6  addi 0x30,r10,r28
ram:000477da  jarl 0x000469de,lp
ram:000477de  movea 0xb8,r10,r10
ram:000477e2  addi 0x33,r10,r10
ram:000477e6  ld.bu 0x0[r10],r10
ram:000477ea  mul 0xa,r10,r0
ram:000477ee  sxh r10
ram:000477f0  st.h r10,0x2[r28]
ram:000477f4  jarl 0x000469de,lp
ram:000477f8  movea 0xb8,r10,r10
ram:000477fc  addi 0x35,r10,r10
ram:00047800  ld.b 0x0[r10],r10
ram:00047804  st.b r10,0x70[r29]
ram:00047808  jarl 0x000469de,lp
ram:0004780c  movea 0xb8,r10,r10
ram:00047810  addi 0x36,r10,r10
ram:00047814  ld.bu 0x0[r10],r10
ram:00047818  st.b r10,0x80[r29]
ram:0004781c  movea 0x80,r29,r10
ram:00047820  addi 0x1,r10,r28
ram:00047824  jarl 0x000469de,lp
ram:00047828  movea 0xb8,r10,r10
ram:0004782c  addi 0x37,r10,r10
ram:00047830  ld.bu 0x0[r10],r10
ram:00047834  st.b r10,0x0[r28]
ram:00047838  jarl 0x000469de,lp
ram:0004783c  movea 0xb8,r10,r10
ram:00047840  addi 0x38,r10,r10
ram:00047844  ld.bu 0x0[r10],r10
ram:00047848  st.b r10,0x82[r29]
ram:0004784c  movea 0x82,r29,r10
ram:00047850  addi 0x1,r10,r28
ram:00047854  jarl 0x000469de,lp
ram:00047858  movea 0xb8,r10,r10
ram:0004785c  addi 0x39,r10,r10
ram:00047860  ld.bu 0x0[r10],r10
ram:00047864  st.b r10,0x0[r28]
ram:00047868  ld.h 0x82[r29],r10
ram:0004786c  mulhi -0x1,r10,r10
ram:00047870  sxh r10
ram:00047872  st.h r10,0x82[r29]
ram:00047876  jarl 0x000469de,lp
ram:0004787a  movea 0xb8,r10,r10
ram:0004787e  addi 0x3a,r10,r10
ram:00047882  ld.bu 0x0[r10],r10
ram:00047886  mulhi 0x32,r10,r10
ram:0004788a  zxh r10
ram:0004788c  st.h r10,0x76[r29]
ram:00047890  jarl 0x000469de,lp
ram:00047894  movea 0xb8,r10,r10
ram:00047898  addi 0x3b,r10,r10
ram:0004789c  ld.bu 0x0[r10],r10
ram:000478a0  mulhi 0x32,r10,r10
ram:000478a4  zxh r10
ram:000478a6  st.h r10,0x74[r29]
ram:000478aa  jarl 0x000469de,lp
ram:000478ae  movea 0xb8,r10,r10
ram:000478b2  addi 0x3c,r10,r10
ram:000478b6  ld.bu 0x0[r10],r10
ram:000478ba  st.b r10,0x84[r29]
ram:000478be  movea 0x84,r29,r10
ram:000478c2  addi 0x1,r10,r28
ram:000478c6  jarl 0x000469de,lp
ram:000478ca  movea 0xb8,r10,r10
ram:000478ce  addi 0x3d,r10,r10
ram:000478d2  ld.bu 0x0[r10],r10
ram:000478d6  st.b r10,0x0[r28]
ram:000478da  jarl 0x000469de,lp
ram:000478de  movea 0xb8,r10,r10
ram:000478e2  mov r10,r7
ram:000478e4  movea 0x4f,r0,r6
ram:000478e8  mov 0x2,r8
ram:000478ea  jarl 0x0006aa30,lp
ram:000478ee  cmp r0,r10
ram:000478f0  bne 0x0004793a
ram:000478f2  jarl 0x000469de,lp
ram:000478f6  ld.w 0x4[r10],r6
ram:000478fa  mov 0x1,r7
ram:000478fc  jarl 0x0002ed06,lp
ram:00047900  mov 0xcc6c8,r6
ram:00047906  jarl 0x0002ed62,lp
ram:0004790a  jarl 0x000469de,lp
ram:0004790e  movea 0xb8,r10,r10
ram:00047912  mov r10,r7
ram:00047914  movea 0x4f,r0,r6
ram:00047918  mov 0x2,r8
ram:0004791a  jarl 0x0006a8b6,lp
ram:0004791e  cmp r0,r10
ram:00047920  bne 0x0004793a
ram:00047922  jarl 0x000469de,lp
ram:00047926  ld.w 0x4[r10],r6
ram:0004792a  mov 0x1,r7
ram:0004792c  jarl 0x0002ed06,lp
ram:00047930  mov 0xcc714,r6
ram:00047936  jarl 0x0002ed62,lp
ram:0004793a  LAB_ram_0004793a: jarl 0x000469de,lp
ram:0004793e  ld.b 0xb8[r10],r10
ram:00047942  st.b r10,0x71[r29]
ram:00047946  jarl 0x000469de,lp
ram:0004794a  movea 0xb8,r10,r10
ram:0004794e  addi 0x1,r10,r10
ram:00047952  ld.bu 0x0[r10],r10
ram:00047956  st.b r10,0x72[r29]
ram:0004795a  st.h r0,0x78[r29]
ram:0004795e  ld.w 0x10[sp],lp
ram:00047962  ld.w 0x4[sp],r29
ram:00047966  ld.w 0x8[sp],r28
ram:0004796a  ld.w 0xc[sp],r27
ram:0004796e  addi 0x14,sp,sp
ram:00047972  jmp [lp]
*/
