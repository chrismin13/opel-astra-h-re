// CidDimming_Init @ ram:000443de  (3602 bytes)

/* EEPROM 055-07B (night, day and hot curves) and 2A2-2E7 (cold curves) into tables; bad block =
   defaults */

void CidDimming_Init(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 0x19c) = 0;
  CidDimming_Off(param_1);
  iVar2 = DisplayCtrl_Instance_b();
  iVar2 = eeprom_read(0x55,iVar2 + 0x1c8,0x27);
  if (iVar2 == 0) {
    iVar2 = DisplayCtrl_Instance_b();
    log_begin_module(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CCidDimming: Error reading customer part of EEPROM, locking PWM signal to 75%");
    iVar2 = DisplayCtrl_Instance_b();
    *(undefined1 *)(iVar2 + 0x1c6) = 1;
    iVar2 = DisplayCtrl_Instance_b();
    iVar2 = eeprom_read_default(0x55,iVar2 + 0x1c8,0x27);
    if (iVar2 == 0) {
      iVar2 = DisplayCtrl_Instance_b();
      log_begin_module(*(undefined4 *)(iVar2 + 4),1);
      log_printf("CCidDimming: FATAL ERROR!!! Could not load default EEPROM values!");
    }
  }
  iVar2 = eeprom_read(0x19e,param_1 + 2,1);
  if ((iVar2 == 0) && (iVar2 = eeprom_read_default(0x19e,param_1 + 2,1), iVar2 == 0)) {
    iVar2 = DisplayCtrl_Instance_b();
    log_begin_module(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CCidDimming: FATAL ERROR!!! Could not load default value for prod factor!");
  }
  uVar6 = 0;
  do {
    iVar2 = DisplayCtrl_Instance_b();
    if (200 < *(byte *)(uVar6 + iVar2 + 0x1c8)) {
      iVar2 = DisplayCtrl_Instance_b();
      *(undefined1 *)(uVar6 + iVar2 + 0x1c8) = 200;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 0x18);
  uVar6 = 0x1e;
  do {
    iVar2 = DisplayCtrl_Instance_b();
    if (200 < *(byte *)(uVar6 + iVar2 + 0x1c8)) {
      iVar2 = DisplayCtrl_Instance_b();
      *(undefined1 *)(uVar6 + iVar2 + 0x1c8) = 200;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 0x24);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 8) = (ushort)*(byte *)(iVar2 + 0x1c8) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xc) = (ushort)*(byte *)(iVar2 + 0x1c9) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x10) = (ushort)*(byte *)(iVar2 + 0x1ca) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x14) = (ushort)*(byte *)(iVar2 + 0x1cb) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x18) = (ushort)*(byte *)(iVar2 + 0x1cc) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x1c) = (ushort)*(byte *)(iVar2 + 0x1cd) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 10) = (ushort)*(byte *)(iVar2 + 0x1ce) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xe) = (ushort)*(byte *)(iVar2 + 0x1cf) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x12) = (ushort)*(byte *)(iVar2 + 0x1d0) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x16) = (ushort)*(byte *)(iVar2 + 0x1d1) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x1a) = (ushort)*(byte *)(iVar2 + 0x1d2) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x1e) = (ushort)*(byte *)(iVar2 + 0x1d3) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x20) = (ushort)*(byte *)(iVar2 + 0x1d4) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x24) = (ushort)*(byte *)(iVar2 + 0x1d5) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x28) = (ushort)*(byte *)(iVar2 + 0x1d6) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x2c) = (ushort)*(byte *)(iVar2 + 0x1d7) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x30) = (ushort)*(byte *)(iVar2 + 0x1d8) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x34) = (ushort)*(byte *)(iVar2 + 0x1d9) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x22) = (ushort)*(byte *)(iVar2 + 0x1da) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x26) = (ushort)*(byte *)(iVar2 + 0x1db) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x2a) = (ushort)*(byte *)(iVar2 + 0x1dc) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x2e) = (ushort)*(byte *)(iVar2 + 0x1dd) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x32) = (ushort)*(byte *)(iVar2 + 0x1de) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x36) = (ushort)*(byte *)(iVar2 + 0x1df) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x38) = (ushort)*(byte *)(iVar2 + 0x1e0) * 100;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x3c) = (ushort)*(byte *)(iVar2 + 0x1e1) * 100;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x40) = (ushort)*(byte *)(iVar2 + 0x1e2) * 100;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x44) = (ushort)*(byte *)(iVar2 + 0x1e3) * 100;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x48) = (ushort)*(byte *)(iVar2 + 0x1e4) * 100;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x4c) = (ushort)*(byte *)(iVar2 + 0x1e5) * 100;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x3a) = (ushort)*(byte *)(iVar2 + 0x1e6) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x3e) = (ushort)*(byte *)(iVar2 + 0x1e7) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x42) = (ushort)*(byte *)(iVar2 + 0x1e8) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x46) = (ushort)*(byte *)(iVar2 + 0x1e9) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x4a) = (ushort)*(byte *)(iVar2 + 0x1ea) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x4e) = (ushort)*(byte *)(iVar2 + 0x1eb) * 5;
  uVar5 = 1;
  iVar2 = DisplayCtrl_Instance_b();
  iVar2 = eeprom_read(0x2a2,iVar2 + 0x1c8,0x46);
  if (iVar2 != 0) {
    iVar3 = DisplayCtrl_Instance_b();
    uVar5 = DisplayCtrl_Instance_b();
    iVar3 = eeprom_consistency_check(uVar5,0x2a2,iVar3 + 0x1c8,&cold_curve_rule,0x46);
    uVar5 = 0;
    if (iVar3 != 0) goto LAB_ram_00044a5a;
  }
  iVar3 = DisplayCtrl_Instance_b();
  log_begin_module(*(undefined4 *)(iVar3 + 4),1);
  log_printf("CCidDimming: Delphi EEPROM read error (eepromResult: %d, Consistency: %d), loading default values"
             ,iVar2 != 0,uVar5);
  iVar2 = DisplayCtrl_Instance_b();
  iVar2 = eeprom_read_default(0x2a2,iVar2 + 0x1c8,0x46);
  if (iVar2 == 0) {
    iVar2 = DisplayCtrl_Instance_b();
    log_begin_module(*(undefined4 *)(iVar2 + 4),1);
    log_printf("CCidDimming: FATAL ERROR!!! Could not load low temp LUT default values!");
  }
LAB_ram_00044a5a:
  uVar6 = 0;
  do {
    iVar2 = DisplayCtrl_Instance_b();
    if (200 < *(byte *)(uVar6 + iVar2 + 0x1c8)) {
      iVar2 = DisplayCtrl_Instance_b();
      *(undefined1 *)(uVar6 + iVar2 + 0x1c8) = 200;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 4);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x50) = (ushort)*(byte *)(iVar2 + 0x1c8) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x52) = (ushort)*(byte *)(iVar2 + 0x1c9) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x54) = (ushort)*(byte *)(iVar2 + 0x1ca) * 5;
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x56) = (ushort)*(byte *)(iVar2 + 0x1cb) * 5;
  uVar6 = 0;
  do {
    iVar2 = DisplayCtrl_Instance_b();
    *(short *)(uVar6 * 4 + param_1 + 0x58) = (short)*(char *)(uVar6 + iVar2 + 0x1cc);
    psVar4 = (short *)(uVar6 * 4 + param_1 + 0x58);
    *psVar4 = *psVar4 * 100;
    *(undefined2 *)(uVar6 * 4 + param_1 + 0x8c) = *(undefined2 *)(uVar6 * 4 + param_1 + 0x58);
    *(undefined2 *)(uVar6 * 4 + param_1 + 0xc0) = *(undefined2 *)(uVar6 * 4 + param_1 + 0x58);
    *(undefined2 *)(uVar6 * 4 + param_1 + 0xf4) = *(undefined2 *)(uVar6 * 4 + param_1 + 0x58);
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 0xd);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x5a) = (ushort)*(byte *)(iVar2 + 0x1d9);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x5e) = (ushort)*(byte *)(iVar2 + 0x1da);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x62) = (ushort)*(byte *)(iVar2 + 0x1db);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x66) = (ushort)*(byte *)(iVar2 + 0x1dc);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x6a) = (ushort)*(byte *)(iVar2 + 0x1dd);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x6e) = (ushort)*(byte *)(iVar2 + 0x1de);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x72) = (ushort)*(byte *)(iVar2 + 0x1df);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x76) = (ushort)*(byte *)(iVar2 + 0x1e0);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x7a) = (ushort)*(byte *)(iVar2 + 0x1e1);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x7e) = (ushort)*(byte *)(iVar2 + 0x1e2);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x82) = (ushort)*(byte *)(iVar2 + 0x1e3);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x86) = (ushort)*(byte *)(iVar2 + 0x1e4);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x8a) = (ushort)*(byte *)(iVar2 + 0x1e5);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x8e) = (ushort)*(byte *)(iVar2 + 0x1e6);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x92) = (ushort)*(byte *)(iVar2 + 0x1e7);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x96) = (ushort)*(byte *)(iVar2 + 0x1e8);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x9a) = (ushort)*(byte *)(iVar2 + 0x1e9);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x9e) = (ushort)*(byte *)(iVar2 + 0x1ea);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xa2) = (ushort)*(byte *)(iVar2 + 0x1eb);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xa6) = (ushort)*(byte *)(iVar2 + 0x1ec);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xaa) = (ushort)*(byte *)(iVar2 + 0x1ed);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xae) = (ushort)*(byte *)(iVar2 + 0x1ee);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xb2) = (ushort)*(byte *)(iVar2 + 0x1ef);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xb6) = (ushort)*(byte *)(iVar2 + 0x1f0);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xba) = (ushort)*(byte *)(iVar2 + 0x1f1);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xbe) = (ushort)*(byte *)(iVar2 + 0x1f2);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xc2) = (ushort)*(byte *)(iVar2 + 499);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xc6) = (ushort)*(byte *)(iVar2 + 500);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xca) = (ushort)*(byte *)(iVar2 + 0x1f5);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xce) = (ushort)*(byte *)(iVar2 + 0x1f6);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xd2) = (ushort)*(byte *)(iVar2 + 0x1f7);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xd6) = (ushort)*(byte *)(iVar2 + 0x1f8);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xda) = (ushort)*(byte *)(iVar2 + 0x1f9);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xde) = (ushort)*(byte *)(iVar2 + 0x1fa);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xe2) = (ushort)*(byte *)(iVar2 + 0x1fb);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xe6) = (ushort)*(byte *)(iVar2 + 0x1fc);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xea) = (ushort)*(byte *)(iVar2 + 0x1fd);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xee) = (ushort)*(byte *)(iVar2 + 0x1fe);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xf2) = (ushort)*(byte *)(iVar2 + 0x1ff);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xf6) = (ushort)*(byte *)(iVar2 + 0x200);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xfa) = (ushort)*(byte *)(iVar2 + 0x201);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0xfe) = (ushort)*(byte *)(iVar2 + 0x202);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x102) = (ushort)*(byte *)(iVar2 + 0x203);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x106) = (ushort)*(byte *)(iVar2 + 0x204);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x10a) = (ushort)*(byte *)(iVar2 + 0x205);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x10e) = (ushort)*(byte *)(iVar2 + 0x206);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x112) = (ushort)*(byte *)(iVar2 + 0x207);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x116) = (ushort)*(byte *)(iVar2 + 0x208);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x11a) = (ushort)*(byte *)(iVar2 + 0x209);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x11e) = (ushort)*(byte *)(iVar2 + 0x20a);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x122) = (ushort)*(byte *)(iVar2 + 0x20b);
  iVar2 = DisplayCtrl_Instance_b();
  *(ushort *)(param_1 + 0x126) = (ushort)*(byte *)(iVar2 + 0x20c);
  *(undefined1 *)(param_1 + 0x1ae) = 0;
  uVar6 = 0;
  do {
    uVar1 = CidDimming_FindFullLightTemp(param_1,uVar6);
    *(undefined2 *)(uVar6 * 2 + param_1 + 0x1a4) = uVar1;
    iVar2 = DisplayCtrl_Instance_b();
    log_begin_module(*(undefined4 *)(iVar2 + 4),8);
    log_printf("TDimLimit1[%d]: %d",uVar6,(int)*(short *)(uVar6 * 2 + param_1 + 0x1a4));
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 4);
  *(undefined2 *)(param_1 + 0x1ac) = 0;
  *(undefined2 *)(param_1 + 0x1a0) = 0;
  *(undefined2 *)(param_1 + 0x1a2) = 0;
  return;
}


/* ---- disassembly ----
ram:000443de  addi -0x14,sp,sp
ram:000443e2  st.w lp,0x10[sp]
ram:000443e6  st.w r27,0xc[sp]
ram:000443ea  st.w r28,0x8[sp]
ram:000443ee  st.w r29,0x4[sp]
ram:000443f2  mov r6,r29
ram:000443f4  mov 0x1,r28
ram:000443f6  mov 0x1,r27
ram:000443f8  st.w r0,0x19c[r29]
ram:000443fc  mov r29,r6
ram:000443fe  jarl 0x000455e0,lp
ram:00044402  jarl 0x00044346,lp
ram:00044406  movea 0x1c8,r10,r10
ram:0004440a  mov r10,r7
ram:0004440c  movea 0x55,r0,r6
ram:00044410  movea 0x27,r0,r8
ram:00044414  jarl 0x000694b0,lp
ram:00044418  cmp r0,r10
ram:0004441a  bne 0x00044470
ram:0004441c  jarl 0x00044346,lp
ram:00044420  ld.w 0x4[r10],r6
ram:00044424  mov 0x1,r7
ram:00044426  jarl 0x0002e1d4,lp
ram:0004442a  mov 0xc70a4,r6
ram:00044430  jarl 0x0002e230,lp
ram:00044434  jarl 0x00044346,lp
ram:00044438  mov 0x1,r17
ram:0004443a  st.b r17,0x1c6[r10]
ram:0004443e  jarl 0x00044346,lp
ram:00044442  movea 0x1c8,r10,r10
ram:00044446  mov r10,r7
ram:00044448  movea 0x55,r0,r6
ram:0004444c  movea 0x27,r0,r8
ram:00044450  jarl 0x000692d6,lp
ram:00044454  cmp r0,r10
ram:00044456  bne 0x00044470
ram:00044458  jarl 0x00044346,lp
ram:0004445c  ld.w 0x4[r10],r6
ram:00044460  mov 0x1,r7
ram:00044462  jarl 0x0002e1d4,lp
ram:00044466  mov 0xc70f4,r6
ram:0004446c  jarl 0x0002e230,lp
ram:00044470  LAB_ram_00044470: movea 0x2,r29,r7
ram:00044474  movea 0x19e,r0,r6
ram:00044478  mov 0x1,r8
ram:0004447a  jarl 0x000694b0,lp
ram:0004447e  cmp r0,r10
ram:00044480  bne 0x000444ac
ram:00044482  movea 0x2,r29,r7
ram:00044486  movea 0x19e,r0,r6
ram:0004448a  mov 0x1,r8
ram:0004448c  jarl 0x000692d6,lp
ram:00044490  cmp r0,r10
ram:00044492  bne 0x000444ac
ram:00044494  jarl 0x00044346,lp
ram:00044498  ld.w 0x4[r10],r6
ram:0004449c  mov 0x1,r7
ram:0004449e  jarl 0x0002e1d4,lp
ram:000444a2  mov 0xc7138,r6
ram:000444a8  jarl 0x0002e230,lp
ram:000444ac  LAB_ram_000444ac: mov 0x0,r28
ram:000444ae  LAB_ram_000444ae: jarl 0x00044346,lp
ram:000444b2  movea 0x1c8,r10,r11
ram:000444b6  mov r28,r10
ram:000444b8  add r11,r10
ram:000444ba  ld.bu 0x0[r10],r10
ram:000444be  addi -0xc9,r10,r0
ram:000444c2  bnc 0x000444d8
ram:000444c4  jarl 0x00044346,lp
ram:000444c8  movea 0x1c8,r10,r11
ram:000444cc  mov r28,r10
ram:000444ce  add r11,r10
ram:000444d0  movea 0xc8,r0,r11
ram:000444d4  st.b r11,0x0[r10]
ram:000444d8  LAB_ram_000444d8: add 0x1,r28
ram:000444da  zxb r28
ram:000444dc  mov r28,r16
ram:000444de  addi -0x18,r16,r0
ram:000444e2  bnc 0x000444ae
ram:000444e4  movea 0x1e,r0,r28
ram:000444e8  LAB_ram_000444e8: jarl 0x00044346,lp
ram:000444ec  movea 0x1c8,r10,r11
ram:000444f0  mov r28,r10
ram:000444f2  add r11,r10
ram:000444f4  ld.bu 0x0[r10],r10
ram:000444f8  addi -0xc9,r10,r0
ram:000444fc  bnc 0x00044512
ram:000444fe  jarl 0x00044346,lp
ram:00044502  movea 0x1c8,r10,r11
ram:00044506  mov r28,r10
ram:00044508  add r11,r10
ram:0004450a  movea 0xc8,r0,r11
ram:0004450e  st.b r11,0x0[r10]
ram:00044512  LAB_ram_00044512: add 0x1,r28
ram:00044514  zxb r28
ram:00044516  mov r28,r15
ram:00044518  addi -0x24,r15,r0
ram:0004451c  bnc 0x000444e8
ram:0004451e  jarl 0x00044346,lp
ram:00044522  ld.bu 0x1c8[r10],r10
ram:00044526  mul 0x5,r10,r0
ram:0004452a  sxh r10
ram:0004452c  st.h r10,0x8[r29]
ram:00044530  movea 0x8,r29,r10
ram:00044534  addi 0x4,r10,r28
ram:00044538  jarl 0x00044346,lp
ram:0004453c  movea 0x1c8,r10,r10
ram:00044540  addi 0x1,r10,r10
ram:00044544  ld.bu 0x0[r10],r10
ram:00044548  mul 0x5,r10,r0
ram:0004454c  sxh r10
ram:0004454e  st.h r10,0x0[r28]
ram:00044552  movea 0x8,r29,r10
ram:00044556  addi 0x8,r10,r28
ram:0004455a  jarl 0x00044346,lp
ram:0004455e  movea 0x1c8,r10,r10
ram:00044562  addi 0x2,r10,r10
ram:00044566  ld.bu 0x0[r10],r10
ram:0004456a  mul 0x5,r10,r0
ram:0004456e  sxh r10
ram:00044570  st.h r10,0x0[r28]
ram:00044574  movea 0x8,r29,r10
ram:00044578  addi 0xc,r10,r28
ram:0004457c  jarl 0x00044346,lp
ram:00044580  movea 0x1c8,r10,r10
ram:00044584  addi 0x3,r10,r10
ram:00044588  ld.bu 0x0[r10],r10
ram:0004458c  mul 0x5,r10,r0
ram:00044590  sxh r10
ram:00044592  st.h r10,0x0[r28]
ram:00044596  movea 0x8,r29,r10
ram:0004459a  addi 0x10,r10,r28
ram:0004459e  jarl 0x00044346,lp
ram:000445a2  movea 0x1c8,r10,r10
ram:000445a6  addi 0x4,r10,r10
ram:000445aa  ld.bu 0x0[r10],r10
ram:000445ae  mul 0x5,r10,r0
ram:000445b2  sxh r10
ram:000445b4  st.h r10,0x0[r28]
ram:000445b8  movea 0x8,r29,r10
ram:000445bc  addi 0x14,r10,r28
ram:000445c0  jarl 0x00044346,lp
ram:000445c4  movea 0x1c8,r10,r10
ram:000445c8  addi 0x5,r10,r10
ram:000445cc  ld.bu 0x0[r10],r10
ram:000445d0  mul 0x5,r10,r0
ram:000445d4  sxh r10
ram:000445d6  st.h r10,0x0[r28]
ram:000445da  jarl 0x00044346,lp
ram:000445de  movea 0x1c8,r10,r10
ram:000445e2  addi 0x6,r10,r10
ram:000445e6  ld.bu 0x0[r10],r10
ram:000445ea  mul 0x5,r10,r0
ram:000445ee  sxh r10
ram:000445f0  st.h r10,0xa[r29]
ram:000445f4  movea 0x8,r29,r10
ram:000445f8  addi 0x4,r10,r28
ram:000445fc  jarl 0x00044346,lp
ram:00044600  movea 0x1c8,r10,r10
ram:00044604  addi 0x7,r10,r10
ram:00044608  ld.bu 0x0[r10],r10
ram:0004460c  mul 0x5,r10,r0
ram:00044610  sxh r10
ram:00044612  st.h r10,0x2[r28]
ram:00044616  movea 0x8,r29,r10
ram:0004461a  addi 0x8,r10,r28
ram:0004461e  jarl 0x00044346,lp
ram:00044622  movea 0x1c8,r10,r10
ram:00044626  addi 0x8,r10,r10
ram:0004462a  ld.bu 0x0[r10],r10
ram:0004462e  mul 0x5,r10,r0
ram:00044632  sxh r10
ram:00044634  st.h r10,0x2[r28]
ram:00044638  movea 0x8,r29,r10
ram:0004463c  addi 0xc,r10,r28
ram:00044640  jarl 0x00044346,lp
ram:00044644  movea 0x1c8,r10,r10
ram:00044648  addi 0x9,r10,r10
ram:0004464c  ld.bu 0x0[r10],r10
ram:00044650  mul 0x5,r10,r0
ram:00044654  sxh r10
ram:00044656  st.h r10,0x2[r28]
ram:0004465a  movea 0x8,r29,r10
ram:0004465e  addi 0x10,r10,r28
ram:00044662  jarl 0x00044346,lp
ram:00044666  movea 0x1c8,r10,r10
ram:0004466a  addi 0xa,r10,r10
ram:0004466e  ld.bu 0x0[r10],r10
ram:00044672  mul 0x5,r10,r0
ram:00044676  sxh r10
ram:00044678  st.h r10,0x2[r28]
ram:0004467c  movea 0x8,r29,r10
ram:00044680  addi 0x14,r10,r28
ram:00044684  jarl 0x00044346,lp
ram:00044688  movea 0x1c8,r10,r10
ram:0004468c  addi 0xb,r10,r10
ram:00044690  ld.bu 0x0[r10],r10
ram:00044694  mul 0x5,r10,r0
ram:00044698  sxh r10
ram:0004469a  st.h r10,0x2[r28]
ram:0004469e  jarl 0x00044346,lp
ram:000446a2  movea 0x1c8,r10,r10
ram:000446a6  addi 0xc,r10,r10
ram:000446aa  ld.bu 0x0[r10],r10
ram:000446ae  mul 0x5,r10,r0
ram:000446b2  sxh r10
ram:000446b4  st.h r10,0x20[r29]
ram:000446b8  movea 0x20,r29,r10
ram:000446bc  addi 0x4,r10,r28
ram:000446c0  jarl 0x00044346,lp
ram:000446c4  movea 0x1c8,r10,r10
ram:000446c8  addi 0xd,r10,r10
ram:000446cc  ld.bu 0x0[r10],r10
ram:000446d0  mul 0x5,r10,r0
ram:000446d4  sxh r10
ram:000446d6  st.h r10,0x0[r28]
ram:000446da  movea 0x20,r29,r10
ram:000446de  addi 0x8,r10,r28
ram:000446e2  jarl 0x00044346,lp
ram:000446e6  movea 0x1c8,r10,r10
ram:000446ea  addi 0xe,r10,r10
ram:000446ee  ld.bu 0x0[r10],r10
ram:000446f2  mul 0x5,r10,r0
ram:000446f6  sxh r10
ram:000446f8  st.h r10,0x0[r28]
ram:000446fc  movea 0x20,r29,r10
ram:00044700  addi 0xc,r10,r28
ram:00044704  jarl 0x00044346,lp
ram:00044708  movea 0x1c8,r10,r10
ram:0004470c  addi 0xf,r10,r10
ram:00044710  ld.bu 0x0[r10],r10
ram:00044714  mul 0x5,r10,r0
ram:00044718  sxh r10
ram:0004471a  st.h r10,0x0[r28]
ram:0004471e  movea 0x20,r29,r10
ram:00044722  addi 0x10,r10,r28
ram:00044726  jarl 0x00044346,lp
ram:0004472a  movea 0x1c8,r10,r10
ram:0004472e  addi 0x10,r10,r10
ram:00044732  ld.bu 0x0[r10],r10
ram:00044736  mul 0x5,r10,r0
ram:0004473a  sxh r10
ram:0004473c  st.h r10,0x0[r28]
ram:00044740  movea 0x20,r29,r10
ram:00044744  addi 0x14,r10,r28
ram:00044748  jarl 0x00044346,lp
ram:0004474c  movea 0x1c8,r10,r10
ram:00044750  addi 0x11,r10,r10
ram:00044754  ld.bu 0x0[r10],r10
ram:00044758  mul 0x5,r10,r0
ram:0004475c  sxh r10
ram:0004475e  st.h r10,0x0[r28]
ram:00044762  jarl 0x00044346,lp
ram:00044766  movea 0x1c8,r10,r10
ram:0004476a  addi 0x12,r10,r10
ram:0004476e  ld.bu 0x0[r10],r10
ram:00044772  mul 0x5,r10,r0
ram:00044776  sxh r10
ram:00044778  st.h r10,0x22[r29]
ram:0004477c  movea 0x20,r29,r10
ram:00044780  addi 0x4,r10,r28
ram:00044784  jarl 0x00044346,lp
ram:00044788  movea 0x1c8,r10,r10
ram:0004478c  addi 0x13,r10,r10
ram:00044790  ld.bu 0x0[r10],r10
ram:00044794  mul 0x5,r10,r0
ram:00044798  sxh r10
ram:0004479a  st.h r10,0x2[r28]
ram:0004479e  movea 0x20,r29,r10
ram:000447a2  addi 0x8,r10,r28
ram:000447a6  jarl 0x00044346,lp
ram:000447aa  movea 0x1c8,r10,r10
ram:000447ae  addi 0x14,r10,r10
ram:000447b2  ld.bu 0x0[r10],r10
ram:000447b6  mul 0x5,r10,r0
ram:000447ba  sxh r10
ram:000447bc  st.h r10,0x2[r28]
ram:000447c0  movea 0x20,r29,r10
ram:000447c4  addi 0xc,r10,r28
ram:000447c8  jarl 0x00044346,lp
ram:000447cc  movea 0x1c8,r10,r10
ram:000447d0  addi 0x15,r10,r10
ram:000447d4  ld.bu 0x0[r10],r10
ram:000447d8  mul 0x5,r10,r0
ram:000447dc  sxh r10
ram:000447de  st.h r10,0x2[r28]
ram:000447e2  movea 0x20,r29,r10
ram:000447e6  addi 0x10,r10,r28
ram:000447ea  jarl 0x00044346,lp
ram:000447ee  movea 0x1c8,r10,r10
ram:000447f2  addi 0x16,r10,r10
ram:000447f6  ld.bu 0x0[r10],r10
ram:000447fa  mul 0x5,r10,r0
ram:000447fe  sxh r10
ram:00044800  st.h r10,0x2[r28]
ram:00044804  movea 0x20,r29,r10
ram:00044808  addi 0x14,r10,r28
ram:0004480c  jarl 0x00044346,lp
ram:00044810  movea 0x1c8,r10,r10
ram:00044814  addi 0x17,r10,r10
ram:00044818  ld.bu 0x0[r10],r10
ram:0004481c  mul 0x5,r10,r0
ram:00044820  sxh r10
ram:00044822  st.h r10,0x2[r28]
ram:00044826  jarl 0x00044346,lp
ram:0004482a  movea 0x1c8,r10,r10
ram:0004482e  addi 0x18,r10,r10
ram:00044832  ld.bu 0x0[r10],r10
ram:00044836  mulhi 0x64,r10,r10
ram:0004483a  sxh r10
ram:0004483c  st.h r10,0x38[r29]
ram:00044840  movea 0x38,r29,r10
ram:00044844  addi 0x4,r10,r28
ram:00044848  jarl 0x00044346,lp
ram:0004484c  movea 0x1c8,r10,r10
ram:00044850  addi 0x19,r10,r10
ram:00044854  ld.bu 0x0[r10],r10
ram:00044858  mulhi 0x64,r10,r10
ram:0004485c  sxh r10
ram:0004485e  st.h r10,0x0[r28]
ram:00044862  movea 0x38,r29,r10
ram:00044866  addi 0x8,r10,r28
ram:0004486a  jarl 0x00044346,lp
ram:0004486e  movea 0x1c8,r10,r10
ram:00044872  addi 0x1a,r10,r10
ram:00044876  ld.bu 0x0[r10],r10
ram:0004487a  mulhi 0x64,r10,r10
ram:0004487e  sxh r10
ram:00044880  st.h r10,0x0[r28]
ram:00044884  movea 0x38,r29,r10
ram:00044888  addi 0xc,r10,r28
ram:0004488c  jarl 0x00044346,lp
ram:00044890  movea 0x1c8,r10,r10
ram:00044894  addi 0x1b,r10,r10
ram:00044898  ld.bu 0x0[r10],r10
ram:0004489c  mulhi 0x64,r10,r10
ram:000448a0  sxh r10
ram:000448a2  st.h r10,0x0[r28]
ram:000448a6  movea 0x38,r29,r10
ram:000448aa  addi 0x10,r10,r28
ram:000448ae  jarl 0x00044346,lp
ram:000448b2  movea 0x1c8,r10,r10
ram:000448b6  addi 0x1c,r10,r10
ram:000448ba  ld.bu 0x0[r10],r10
ram:000448be  mulhi 0x64,r10,r10
ram:000448c2  sxh r10
ram:000448c4  st.h r10,0x0[r28]
ram:000448c8  movea 0x38,r29,r10
ram:000448cc  addi 0x14,r10,r28
ram:000448d0  jarl 0x00044346,lp
ram:000448d4  movea 0x1c8,r10,r10
ram:000448d8  addi 0x1d,r10,r10
ram:000448dc  ld.bu 0x0[r10],r10
ram:000448e0  mulhi 0x64,r10,r10
ram:000448e4  sxh r10
ram:000448e6  st.h r10,0x0[r28]
ram:000448ea  jarl 0x00044346,lp
ram:000448ee  movea 0x1c8,r10,r10
ram:000448f2  addi 0x1e,r10,r10
ram:000448f6  ld.bu 0x0[r10],r10
ram:000448fa  mul 0x5,r10,r0
ram:000448fe  sxh r10
ram:00044900  st.h r10,0x3a[r29]
ram:00044904  movea 0x38,r29,r10
ram:00044908  addi 0x4,r10,r28
ram:0004490c  jarl 0x00044346,lp
ram:00044910  movea 0x1c8,r10,r10
ram:00044914  addi 0x1f,r10,r10
ram:00044918  ld.bu 0x0[r10],r10
ram:0004491c  mul 0x5,r10,r0
ram:00044920  sxh r10
ram:00044922  st.h r10,0x2[r28]
ram:00044926  movea 0x38,r29,r10
ram:0004492a  addi 0x8,r10,r28
ram:0004492e  jarl 0x00044346,lp
ram:00044932  movea 0x1c8,r10,r10
ram:00044936  addi 0x20,r10,r10
ram:0004493a  ld.bu 0x0[r10],r10
ram:0004493e  mul 0x5,r10,r0
ram:00044942  sxh r10
ram:00044944  st.h r10,0x2[r28]
ram:00044948  movea 0x38,r29,r10
ram:0004494c  addi 0xc,r10,r28
ram:00044950  jarl 0x00044346,lp
ram:00044954  movea 0x1c8,r10,r10
ram:00044958  addi 0x21,r10,r10
ram:0004495c  ld.bu 0x0[r10],r10
ram:00044960  mul 0x5,r10,r0
ram:00044964  sxh r10
ram:00044966  st.h r10,0x2[r28]
ram:0004496a  movea 0x38,r29,r10
ram:0004496e  addi 0x10,r10,r28
ram:00044972  jarl 0x00044346,lp
ram:00044976  movea 0x1c8,r10,r10
ram:0004497a  addi 0x22,r10,r10
ram:0004497e  ld.bu 0x0[r10],r10
ram:00044982  mul 0x5,r10,r0
ram:00044986  sxh r10
ram:00044988  st.h r10,0x2[r28]
ram:0004498c  movea 0x38,r29,r10
ram:00044990  addi 0x14,r10,r28
ram:00044994  jarl 0x00044346,lp
ram:00044998  movea 0x1c8,r10,r10
ram:0004499c  addi 0x23,r10,r10
ram:000449a0  ld.bu 0x0[r10],r10
ram:000449a4  mul 0x5,r10,r0
ram:000449a8  sxh r10
ram:000449aa  st.h r10,0x2[r28]
ram:000449ae  mov 0x1,r27
ram:000449b0  jarl 0x00044346,lp
ram:000449b4  movea 0x1c8,r10,r10
ram:000449b8  mov r10,r7
ram:000449ba  movea 0x2a2,r0,r6
ram:000449be  movea 0x46,r0,r8
ram:000449c2  jarl 0x000694b0,lp
ram:000449c6  cmp r0,r10
ram:000449c8  setfne r10
ram:000449cc  mov r10,r28
ram:000449ce  mov r28,r14
ram:000449d0  cmp r0,r14
ram:000449d2  be 0x000449fc
ram:000449d4  jarl 0x00044346,lp
ram:000449d8  movea 0x1c8,r10,r27
ram:000449dc  jarl 0x00044346,lp
ram:000449e0  mov r10,r6
ram:000449e2  mov r27,r8
ram:000449e4  movea 0x46,r0,r13
ram:000449e8  st.w r13,0x0[sp]
ram:000449ec  movea 0x2a2,r0,r7
ram:000449f0  mov 0xc6c30,r9
ram:000449f6  jarl 0x00043edc,lp
ram:000449fa  mov r10,r27
ram:000449fc  LAB_ram_000449fc: mov r28,r12
ram:000449fe  cmp r0,r12
ram:00044a00  be 0x00044a08
ram:00044a02  mov r27,r11
ram:00044a04  cmp r0,r11
ram:00044a06  bne 0x00044a5a
ram:00044a08  LAB_ram_00044a08: jarl 0x00044346,lp
ram:00044a0c  ld.w 0x4[r10],r6
ram:00044a10  mov 0x1,r7
ram:00044a12  jarl 0x0002e1d4,lp
ram:00044a16  mov r28,r10
ram:00044a18  mov r10,r7
ram:00044a1a  mov r27,r17
ram:00044a1c  mov r17,r8
ram:00044a1e  mov 0xc7184,r6
ram:00044a24  jarl 0x0002e230,lp
ram:00044a28  jarl 0x00044346,lp
ram:00044a2c  movea 0x1c8,r10,r10
ram:00044a30  mov r10,r7
ram:00044a32  movea 0x2a2,r0,r6
ram:00044a36  movea 0x46,r0,r8
ram:00044a3a  jarl 0x000692d6,lp
ram:00044a3e  cmp r0,r10
ram:00044a40  bne 0x00044a5a
ram:00044a42  jarl 0x00044346,lp
ram:00044a46  ld.w 0x4[r10],r6
ram:00044a4a  mov 0x1,r7
ram:00044a4c  jarl 0x0002e1d4,lp
ram:00044a50  mov 0xc71e8,r6
ram:00044a56  jarl 0x0002e230,lp
ram:00044a5a  LAB_ram_00044a5a: mov 0x0,r28
ram:00044a5c  LAB_ram_00044a5c: jarl 0x00044346,lp
ram:00044a60  movea 0x1c8,r10,r11
ram:00044a64  mov r28,r10
ram:00044a66  add r11,r10
ram:00044a68  ld.bu 0x0[r10],r10
ram:00044a6c  addi -0xc9,r10,r0
ram:00044a70  bnc 0x00044a86
ram:00044a72  jarl 0x00044346,lp
ram:00044a76  movea 0x1c8,r10,r11
ram:00044a7a  mov r28,r10
ram:00044a7c  add r11,r10
ram:00044a7e  movea 0xc8,r0,r11
ram:00044a82  st.b r11,0x0[r10]
ram:00044a86  LAB_ram_00044a86: add 0x1,r28
ram:00044a88  zxb r28
ram:00044a8a  mov r28,r16
ram:00044a8c  cmp 0x4,r16
ram:00044a8e  bc 0x00044a5c
ram:00044a90  jarl 0x00044346,lp
ram:00044a94  ld.bu 0x1c8[r10],r10
ram:00044a98  mulhi 0x5,r10,r10
ram:00044a9c  zxh r10
ram:00044a9e  st.h r10,0x50[r29]
ram:00044aa2  movea 0x50,r29,r10
ram:00044aa6  addi 0x2,r10,r28
ram:00044aaa  jarl 0x00044346,lp
ram:00044aae  movea 0x1c8,r10,r10
ram:00044ab2  addi 0x1,r10,r10
ram:00044ab6  ld.bu 0x0[r10],r10
ram:00044aba  mulhi 0x5,r10,r10
ram:00044abe  zxh r10
ram:00044ac0  st.h r10,0x0[r28]
ram:00044ac4  movea 0x50,r29,r10
ram:00044ac8  addi 0x4,r10,r28
ram:00044acc  jarl 0x00044346,lp
ram:00044ad0  movea 0x1c8,r10,r10
ram:00044ad4  addi 0x2,r10,r10
ram:00044ad8  ld.bu 0x0[r10],r10
ram:00044adc  mulhi 0x5,r10,r10
ram:00044ae0  zxh r10
ram:00044ae2  st.h r10,0x0[r28]
ram:00044ae6  movea 0x50,r29,r10
ram:00044aea  addi 0x6,r10,r28
ram:00044aee  jarl 0x00044346,lp
ram:00044af2  movea 0x1c8,r10,r10
ram:00044af6  addi 0x3,r10,r10
ram:00044afa  ld.bu 0x0[r10],r10
ram:00044afe  mulhi 0x5,r10,r10
ram:00044b02  zxh r10
ram:00044b04  st.h r10,0x0[r28]
ram:00044b08  mov 0x0,r28
ram:00044b0a  LAB_ram_00044b0a: mov r28,r10
ram:00044b0c  shl 0x2,r10
ram:00044b0e  movea 0x58,r29,r11
ram:00044b12  mov r10,r27
ram:00044b14  add r11,r27
ram:00044b16  jarl 0x00044346,lp
ram:00044b1a  movea 0x1c8,r10,r10
ram:00044b1e  addi 0x4,r10,r11
ram:00044b22  mov r28,r10
ram:00044b24  add r11,r10
ram:00044b26  ld.b 0x0[r10],r10
ram:00044b2a  st.h r10,0x0[r27]
ram:00044b2e  mov r28,r14
ram:00044b30  shl 0x2,r14
ram:00044b32  mov r14,r15
ram:00044b34  movea 0x58,r29,r12
ram:00044b38  mov r15,r13
ram:00044b3a  add r12,r13
ram:00044b3c  ld.h 0x0[r13],r10
ram:00044b40  mulhi 0x64,r10,r10
ram:00044b44  sxh r10
ram:00044b46  st.h r10,0x0[r13]
ram:00044b4a  movea 0x58,r29,r10
ram:00044b4e  addi 0x34,r10,r11
ram:00044b52  mov r28,r16
ram:00044b54  shl 0x2,r16
ram:00044b56  mov r16,r17
ram:00044b58  mov r17,r15
ram:00044b5a  add r11,r15
ram:00044b5c  mov r28,r13
ram:00044b5e  shl 0x2,r13
ram:00044b60  mov r13,r14
ram:00044b62  movea 0x58,r29,r11
ram:00044b66  mov r14,r12
ram:00044b68  add r11,r12
ram:00044b6a  ld.h 0x0[r12],r10
ram:00044b6e  st.h r10,0x0[r15]
ram:00044b72  movea 0x58,r29,r16
ram:00044b76  addi 0x68,r16,r17
ram:00044b7a  mov r28,r14
ram:00044b7c  shl 0x2,r14
ram:00044b7e  mov r14,r15
ram:00044b80  mov r15,r13
ram:00044b82  add r17,r13
ram:00044b84  mov r28,r11
ram:00044b86  shl 0x2,r11
ram:00044b88  mov r11,r12
ram:00044b8a  movea 0x58,r29,r17
ram:00044b8e  mov r12,r10
ram:00044b90  add r17,r10
ram:00044b92  ld.h 0x0[r10],r16
ram:00044b96  st.h r16,0x0[r13]
ram:00044b9a  movea 0x58,r29,r14
ram:00044b9e  addi 0x9c,r14,r15
ram:00044ba2  mov r28,r12
ram:00044ba4  shl 0x2,r12
ram:00044ba6  mov r12,r13
ram:00044ba8  mov r13,r11
ram:00044baa  add r15,r11
ram:00044bac  mov r28,r17
ram:00044bae  shl 0x2,r17
ram:00044bb0  mov r17,r10
ram:00044bb2  movea 0x58,r29,r15
ram:00044bb6  mov r10,r16
ram:00044bb8  add r15,r16
ram:00044bba  ld.h 0x0[r16],r14
ram:00044bbe  st.h r14,0x0[r11]
ram:00044bc2  add 0x1,r28
ram:00044bc4  zxb r28
ram:00044bc6  mov r28,r13
ram:00044bc8  cmp 0xd,r13
ram:00044bca  bc 0x00044b0a
ram:00044bcc  jarl 0x00044346,lp
ram:00044bd0  movea 0x1c8,r10,r10
ram:00044bd4  addi 0x11,r10,r10
ram:00044bd8  ld.bu 0x0[r10],r10
ram:00044bdc  st.h r10,0x5a[r29]
ram:00044be0  movea 0x58,r29,r10
ram:00044be4  addi 0x4,r10,r28
ram:00044be8  jarl 0x00044346,lp
ram:00044bec  movea 0x1c8,r10,r10
ram:00044bf0  addi 0x12,r10,r10
ram:00044bf4  ld.bu 0x0[r10],r10
ram:00044bf8  st.h r10,0x2[r28]
ram:00044bfc  movea 0x58,r29,r10
ram:00044c00  addi 0x8,r10,r28
ram:00044c04  jarl 0x00044346,lp
ram:00044c08  movea 0x1c8,r10,r10
ram:00044c0c  addi 0x13,r10,r10
ram:00044c10  ld.bu 0x0[r10],r10
ram:00044c14  st.h r10,0x2[r28]
ram:00044c18  movea 0x58,r29,r10
ram:00044c1c  addi 0xc,r10,r28
ram:00044c20  jarl 0x00044346,lp
ram:00044c24  movea 0x1c8,r10,r10
ram:00044c28  addi 0x14,r10,r10
ram:00044c2c  ld.bu 0x0[r10],r10
ram:00044c30  st.h r10,0x2[r28]
ram:00044c34  movea 0x58,r29,r10
ram:00044c38  addi 0x10,r10,r28
ram:00044c3c  jarl 0x00044346,lp
ram:00044c40  movea 0x1c8,r10,r10
ram:00044c44  addi 0x15,r10,r10
ram:00044c48  ld.bu 0x0[r10],r10
ram:00044c4c  st.h r10,0x2[r28]
ram:00044c50  movea 0x58,r29,r10
ram:00044c54  addi 0x14,r10,r28
ram:00044c58  jarl 0x00044346,lp
ram:00044c5c  movea 0x1c8,r10,r10
ram:00044c60  addi 0x16,r10,r10
ram:00044c64  ld.bu 0x0[r10],r10
ram:00044c68  st.h r10,0x2[r28]
ram:00044c6c  movea 0x58,r29,r10
ram:00044c70  addi 0x18,r10,r28
ram:00044c74  jarl 0x00044346,lp
ram:00044c78  movea 0x1c8,r10,r10
ram:00044c7c  addi 0x17,r10,r10
ram:00044c80  ld.bu 0x0[r10],r10
ram:00044c84  st.h r10,0x2[r28]
ram:00044c88  movea 0x58,r29,r10
ram:00044c8c  addi 0x1c,r10,r28
ram:00044c90  jarl 0x00044346,lp
ram:00044c94  movea 0x1c8,r10,r10
ram:00044c98  addi 0x18,r10,r10
ram:00044c9c  ld.bu 0x0[r10],r10
ram:00044ca0  st.h r10,0x2[r28]
ram:00044ca4  movea 0x58,r29,r10
ram:00044ca8  addi 0x20,r10,r28
ram:00044cac  jarl 0x00044346,lp
ram:00044cb0  movea 0x1c8,r10,r10
ram:00044cb4  addi 0x19,r10,r10
ram:00044cb8  ld.bu 0x0[r10],r10
ram:00044cbc  st.h r10,0x2[r28]
ram:00044cc0  movea 0x58,r29,r10
ram:00044cc4  addi 0x24,r10,r28
ram:00044cc8  jarl 0x00044346,lp
ram:00044ccc  movea 0x1c8,r10,r10
ram:00044cd0  addi 0x1a,r10,r10
ram:00044cd4  ld.bu 0x0[r10],r10
ram:00044cd8  st.h r10,0x2[r28]
ram:00044cdc  movea 0x58,r29,r10
ram:00044ce0  addi 0x28,r10,r28
ram:00044ce4  jarl 0x00044346,lp
ram:00044ce8  movea 0x1c8,r10,r10
ram:00044cec  addi 0x1b,r10,r10
ram:00044cf0  ld.bu 0x0[r10],r10
ram:00044cf4  st.h r10,0x2[r28]
ram:00044cf8  movea 0x58,r29,r10
ram:00044cfc  addi 0x2c,r10,r28
ram:00044d00  jarl 0x00044346,lp
ram:00044d04  movea 0x1c8,r10,r10
ram:00044d08  addi 0x1c,r10,r10
ram:00044d0c  ld.bu 0x0[r10],r10
ram:00044d10  st.h r10,0x2[r28]
ram:00044d14  movea 0x58,r29,r10
ram:00044d18  addi 0x30,r10,r28
ram:00044d1c  jarl 0x00044346,lp
ram:00044d20  movea 0x1c8,r10,r10
ram:00044d24  addi 0x1d,r10,r10
ram:00044d28  ld.bu 0x0[r10],r10
ram:00044d2c  st.h r10,0x2[r28]
ram:00044d30  movea 0x58,r29,r10
ram:00044d34  addi 0x34,r10,r28
ram:00044d38  jarl 0x00044346,lp
ram:00044d3c  movea 0x1c8,r10,r10
ram:00044d40  addi 0x1e,r10,r10
ram:00044d44  ld.bu 0x0[r10],r10
ram:00044d48  st.h r10,0x2[r28]
ram:00044d4c  movea 0x58,r29,r10
ram:00044d50  addi 0x38,r10,r28
ram:00044d54  jarl 0x00044346,lp
ram:00044d58  movea 0x1c8,r10,r10
ram:00044d5c  addi 0x1f,r10,r10
ram:00044d60  ld.bu 0x0[r10],r10
ram:00044d64  st.h r10,0x2[r28]
ram:00044d68  movea 0x58,r29,r10
ram:00044d6c  addi 0x3c,r10,r28
ram:00044d70  jarl 0x00044346,lp
ram:00044d74  movea 0x1c8,r10,r10
ram:00044d78  addi 0x20,r10,r10
ram:00044d7c  ld.bu 0x0[r10],r10
ram:00044d80  st.h r10,0x2[r28]
ram:00044d84  movea 0x58,r29,r10
ram:00044d88  addi 0x40,r10,r28
ram:00044d8c  jarl 0x00044346,lp
ram:00044d90  movea 0x1c8,r10,r10
ram:00044d94  addi 0x21,r10,r10
ram:00044d98  ld.bu 0x0[r10],r10
ram:00044d9c  st.h r10,0x2[r28]
ram:00044da0  movea 0x58,r29,r10
ram:00044da4  addi 0x44,r10,r28
ram:00044da8  jarl 0x00044346,lp
ram:00044dac  movea 0x1c8,r10,r10
ram:00044db0  addi 0x22,r10,r10
ram:00044db4  ld.bu 0x0[r10],r10
ram:00044db8  st.h r10,0x2[r28]
ram:00044dbc  movea 0x58,r29,r10
ram:00044dc0  addi 0x48,r10,r28
ram:00044dc4  jarl 0x00044346,lp
ram:00044dc8  movea 0x1c8,r10,r10
ram:00044dcc  addi 0x23,r10,r10
ram:00044dd0  ld.bu 0x0[r10],r10
ram:00044dd4  st.h r10,0x2[r28]
ram:00044dd8  movea 0x58,r29,r10
ram:00044ddc  addi 0x4c,r10,r28
ram:00044de0  jarl 0x00044346,lp
ram:00044de4  movea 0x1c8,r10,r10
ram:00044de8  addi 0x24,r10,r10
ram:00044dec  ld.bu 0x0[r10],r10
ram:00044df0  st.h r10,0x2[r28]
ram:00044df4  movea 0x58,r29,r10
ram:00044df8  addi 0x50,r10,r28
ram:00044dfc  jarl 0x00044346,lp
ram:00044e00  movea 0x1c8,r10,r10
ram:00044e04  addi 0x25,r10,r10
ram:00044e08  ld.bu 0x0[r10],r10
ram:00044e0c  st.h r10,0x2[r28]
ram:00044e10  movea 0x58,r29,r10
ram:00044e14  addi 0x54,r10,r28
ram:00044e18  jarl 0x00044346,lp
ram:00044e1c  movea 0x1c8,r10,r10
ram:00044e20  addi 0x26,r10,r10
ram:00044e24  ld.bu 0x0[r10],r10
ram:00044e28  st.h r10,0x2[r28]
ram:00044e2c  movea 0x58,r29,r10
ram:00044e30  addi 0x58,r10,r28
ram:00044e34  jarl 0x00044346,lp
ram:00044e38  movea 0x1c8,r10,r10
ram:00044e3c  addi 0x27,r10,r10
ram:00044e40  ld.bu 0x0[r10],r10
ram:00044e44  st.h r10,0x2[r28]
ram:00044e48  movea 0x58,r29,r10
ram:00044e4c  addi 0x5c,r10,r28
ram:00044e50  jarl 0x00044346,lp
ram:00044e54  movea 0x1c8,r10,r10
ram:00044e58  addi 0x28,r10,r10
ram:00044e5c  ld.bu 0x0[r10],r10
ram:00044e60  st.h r10,0x2[r28]
ram:00044e64  movea 0x58,r29,r10
ram:00044e68  addi 0x60,r10,r28
ram:00044e6c  jarl 0x00044346,lp
ram:00044e70  movea 0x1c8,r10,r10
ram:00044e74  addi 0x29,r10,r10
ram:00044e78  ld.bu 0x0[r10],r10
ram:00044e7c  st.h r10,0x2[r28]
ram:00044e80  movea 0x58,r29,r10
ram:00044e84  addi 0x64,r10,r28
ram:00044e88  jarl 0x00044346,lp
ram:00044e8c  movea 0x1c8,r10,r10
ram:00044e90  addi 0x2a,r10,r10
ram:00044e94  ld.bu 0x0[r10],r10
ram:00044e98  st.h r10,0x2[r28]
ram:00044e9c  movea 0x58,r29,r10
ram:00044ea0  addi 0x68,r10,r28
ram:00044ea4  jarl 0x00044346,lp
ram:00044ea8  movea 0x1c8,r10,r10
ram:00044eac  addi 0x2b,r10,r10
ram:00044eb0  ld.bu 0x0[r10],r10
ram:00044eb4  st.h r10,0x2[r28]
ram:00044eb8  movea 0x58,r29,r10
ram:00044ebc  addi 0x6c,r10,r28
ram:00044ec0  jarl 0x00044346,lp
ram:00044ec4  movea 0x1c8,r10,r10
ram:00044ec8  addi 0x2c,r10,r10
ram:00044ecc  ld.bu 0x0[r10],r10
ram:00044ed0  st.h r10,0x2[r28]
ram:00044ed4  movea 0x58,r29,r10
ram:00044ed8  addi 0x70,r10,r28
ram:00044edc  jarl 0x00044346,lp
ram:00044ee0  movea 0x1c8,r10,r10
ram:00044ee4  addi 0x2d,r10,r10
ram:00044ee8  ld.bu 0x0[r10],r10
ram:00044eec  st.h r10,0x2[r28]
ram:00044ef0  movea 0x58,r29,r10
ram:00044ef4  addi 0x74,r10,r28
ram:00044ef8  jarl 0x00044346,lp
ram:00044efc  movea 0x1c8,r10,r10
ram:00044f00  addi 0x2e,r10,r10
ram:00044f04  ld.bu 0x0[r10],r10
ram:00044f08  st.h r10,0x2[r28]
ram:00044f0c  movea 0x58,r29,r10
ram:00044f10  addi 0x78,r10,r28
ram:00044f14  jarl 0x00044346,lp
ram:00044f18  movea 0x1c8,r10,r10
ram:00044f1c  addi 0x2f,r10,r10
ram:00044f20  ld.bu 0x0[r10],r10
ram:00044f24  st.h r10,0x2[r28]
ram:00044f28  movea 0x58,r29,r10
ram:00044f2c  addi 0x7c,r10,r28
ram:00044f30  jarl 0x00044346,lp
ram:00044f34  movea 0x1c8,r10,r10
ram:00044f38  addi 0x30,r10,r10
ram:00044f3c  ld.bu 0x0[r10],r10
ram:00044f40  st.h r10,0x2[r28]
ram:00044f44  movea 0x58,r29,r10
ram:00044f48  addi 0x80,r10,r28
ram:00044f4c  jarl 0x00044346,lp
ram:00044f50  movea 0x1c8,r10,r10
ram:00044f54  addi 0x31,r10,r10
ram:00044f58  ld.bu 0x0[r10],r10
ram:00044f5c  st.h r10,0x2[r28]
ram:00044f60  movea 0x58,r29,r10
ram:00044f64  addi 0x84,r10,r28
ram:00044f68  jarl 0x00044346,lp
ram:00044f6c  movea 0x1c8,r10,r10
ram:00044f70  addi 0x32,r10,r10
ram:00044f74  ld.bu 0x0[r10],r10
ram:00044f78  st.h r10,0x2[r28]
ram:00044f7c  movea 0x58,r29,r10
ram:00044f80  addi 0x88,r10,r28
ram:00044f84  jarl 0x00044346,lp
ram:00044f88  movea 0x1c8,r10,r10
ram:00044f8c  addi 0x33,r10,r10
ram:00044f90  ld.bu 0x0[r10],r10
ram:00044f94  st.h r10,0x2[r28]
ram:00044f98  movea 0x58,r29,r10
ram:00044f9c  addi 0x8c,r10,r28
ram:00044fa0  jarl 0x00044346,lp
ram:00044fa4  movea 0x1c8,r10,r10
ram:00044fa8  addi 0x34,r10,r10
ram:00044fac  ld.bu 0x0[r10],r10
ram:00044fb0  st.h r10,0x2[r28]
ram:00044fb4  movea 0x58,r29,r10
ram:00044fb8  addi 0x90,r10,r28
ram:00044fbc  jarl 0x00044346,lp
ram:00044fc0  movea 0x1c8,r10,r10
ram:00044fc4  addi 0x35,r10,r10
ram:00044fc8  ld.bu 0x0[r10],r10
ram:00044fcc  st.h r10,0x2[r28]
ram:00044fd0  movea 0x58,r29,r10
ram:00044fd4  addi 0x94,r10,r28
ram:00044fd8  jarl 0x00044346,lp
ram:00044fdc  movea 0x1c8,r10,r10
ram:00044fe0  addi 0x36,r10,r10
ram:00044fe4  ld.bu 0x0[r10],r10
ram:00044fe8  st.h r10,0x2[r28]
ram:00044fec  movea 0x58,r29,r10
ram:00044ff0  addi 0x98,r10,r28
ram:00044ff4  jarl 0x00044346,lp
ram:00044ff8  movea 0x1c8,r10,r10
ram:00044ffc  addi 0x37,r10,r10
ram:00045000  ld.bu 0x0[r10],r10
ram:00045004  st.h r10,0x2[r28]
ram:00045008  movea 0x58,r29,r10
ram:0004500c  addi 0x9c,r10,r28
ram:00045010  jarl 0x00044346,lp
ram:00045014  movea 0x1c8,r10,r10
ram:00045018  addi 0x38,r10,r10
ram:0004501c  ld.bu 0x0[r10],r10
ram:00045020  st.h r10,0x2[r28]
ram:00045024  movea 0x58,r29,r10
ram:00045028  addi 0xa0,r10,r28
ram:0004502c  jarl 0x00044346,lp
ram:00045030  movea 0x1c8,r10,r10
ram:00045034  addi 0x39,r10,r10
ram:00045038  ld.bu 0x0[r10],r10
ram:0004503c  st.h r10,0x2[r28]
ram:00045040  movea 0x58,r29,r10
ram:00045044  addi 0xa4,r10,r28
ram:00045048  jarl 0x00044346,lp
ram:0004504c  movea 0x1c8,r10,r10
ram:00045050  addi 0x3a,r10,r10
ram:00045054  ld.bu 0x0[r10],r10
ram:00045058  st.h r10,0x2[r28]
ram:0004505c  movea 0x58,r29,r10
ram:00045060  addi 0xa8,r10,r28
ram:00045064  jarl 0x00044346,lp
ram:00045068  movea 0x1c8,r10,r10
ram:0004506c  addi 0x3b,r10,r10
ram:00045070  ld.bu 0x0[r10],r10
ram:00045074  st.h r10,0x2[r28]
ram:00045078  movea 0x58,r29,r10
ram:0004507c  addi 0xac,r10,r28
ram:00045080  jarl 0x00044346,lp
ram:00045084  movea 0x1c8,r10,r10
ram:00045088  addi 0x3c,r10,r10
ram:0004508c  ld.bu 0x0[r10],r10
ram:00045090  st.h r10,0x2[r28]
ram:00045094  movea 0x58,r29,r10
ram:00045098  addi 0xb0,r10,r28
ram:0004509c  jarl 0x00044346,lp
ram:000450a0  movea 0x1c8,r10,r10
ram:000450a4  addi 0x3d,r10,r10
ram:000450a8  ld.bu 0x0[r10],r10
ram:000450ac  st.h r10,0x2[r28]
ram:000450b0  movea 0x58,r29,r10
ram:000450b4  addi 0xb4,r10,r28
ram:000450b8  jarl 0x00044346,lp
ram:000450bc  movea 0x1c8,r10,r10
ram:000450c0  addi 0x3e,r10,r10
ram:000450c4  ld.bu 0x0[r10],r10
ram:000450c8  st.h r10,0x2[r28]
ram:000450cc  movea 0x58,r29,r10
ram:000450d0  addi 0xb8,r10,r28
ram:000450d4  jarl 0x00044346,lp
ram:000450d8  movea 0x1c8,r10,r10
ram:000450dc  addi 0x3f,r10,r10
ram:000450e0  ld.bu 0x0[r10],r10
ram:000450e4  st.h r10,0x2[r28]
ram:000450e8  movea 0x58,r29,r10
ram:000450ec  addi 0xbc,r10,r28
ram:000450f0  jarl 0x00044346,lp
ram:000450f4  movea 0x1c8,r10,r10
ram:000450f8  addi 0x40,r10,r10
ram:000450fc  ld.bu 0x0[r10],r10
ram:00045100  st.h r10,0x2[r28]
ram:00045104  movea 0x58,r29,r10
ram:00045108  addi 0xc0,r10,r28
ram:0004510c  jarl 0x00044346,lp
ram:00045110  movea 0x1c8,r10,r10
ram:00045114  addi 0x41,r10,r10
ram:00045118  ld.bu 0x0[r10],r10
ram:0004511c  st.h r10,0x2[r28]
ram:00045120  movea 0x58,r29,r10
ram:00045124  addi 0xc4,r10,r28
ram:00045128  jarl 0x00044346,lp
ram:0004512c  movea 0x1c8,r10,r10
ram:00045130  addi 0x42,r10,r10
ram:00045134  ld.bu 0x0[r10],r10
ram:00045138  st.h r10,0x2[r28]
ram:0004513c  movea 0x58,r29,r10
ram:00045140  addi 0xc8,r10,r28
ram:00045144  jarl 0x00044346,lp
ram:00045148  movea 0x1c8,r10,r10
ram:0004514c  addi 0x43,r10,r10
ram:00045150  ld.bu 0x0[r10],r10
ram:00045154  st.h r10,0x2[r28]
ram:00045158  movea 0x58,r29,r10
ram:0004515c  addi 0xcc,r10,r28
ram:00045160  jarl 0x00044346,lp
ram:00045164  movea 0x1c8,r10,r10
ram:00045168  addi 0x44,r10,r10
ram:0004516c  ld.bu 0x0[r10],r10
ram:00045170  st.h r10,0x2[r28]
ram:00045174  st.b r0,0x1ae[r29]
ram:00045178  mov 0x0,r28
ram:0004517a  LAB_ram_0004517a: mov r28,r10
ram:0004517c  shl 0x1,r10
ram:0004517e  movea 0x1a4,r29,r11
ram:00045182  mov r10,r27
ram:00045184  add r11,r27
ram:00045186  mov r29,r6
ram:00045188  mov r28,r12
ram:0004518a  mov r12,r7
ram:0004518c  jarl 0x000451f0,lp
ram:00045190  st.h r10,0x0[r27]
ram:00045194  jarl 0x00044346,lp
ram:00045198  ld.w 0x4[r10],r6
ram:0004519c  mov 0x8,r7
ram:0004519e  jarl 0x0002e1d4,lp
ram:000451a2  mov r28,r11
ram:000451a4  mov r11,r7
ram:000451a6  mov r28,r17
ram:000451a8  shl 0x1,r17
ram:000451aa  mov r17,r10
ram:000451ac  movea 0x1a4,r29,r15
ram:000451b0  mov r10,r16
ram:000451b2  add r15,r16
ram:000451b4  ld.h 0x0[r16],r14
ram:000451b8  mov r14,r8
ram:000451ba  mov 0xc7090,r6
ram:000451c0  jarl 0x0002e230,lp
ram:000451c4  add 0x1,r28
ram:000451c6  zxb r28
ram:000451c8  mov r28,r13
ram:000451ca  cmp 0x4,r13
ram:000451cc  bc 0x0004517a
ram:000451ce  st.h r0,0x1ac[r29]
ram:000451d2  st.h r0,0x1a0[r29]
ram:000451d6  st.h r0,0x1a2[r29]
ram:000451da  ld.w 0x10[sp],lp
ram:000451de  ld.w 0x4[sp],r29
ram:000451e2  ld.w 0x8[sp],r28
ram:000451e6  ld.w 0xc[sp],r27
ram:000451ea  addi 0x14,sp,sp
ram:000451ee  jmp [lp]
*/
