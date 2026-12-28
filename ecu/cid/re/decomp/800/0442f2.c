// CidDimming_Init @ ram:000442f2  (3602 bytes)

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
    if (iVar3 != 0) goto LAB_ram_0004496e;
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
LAB_ram_0004496e:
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
ram:000442f2  addi -0x14,sp,sp
ram:000442f6  st.w lp,0x10[sp]
ram:000442fa  st.w r27,0xc[sp]
ram:000442fe  st.w r28,0x8[sp]
ram:00044302  st.w r29,0x4[sp]
ram:00044306  mov r6,r29
ram:00044308  mov 0x1,r28
ram:0004430a  mov 0x1,r27
ram:0004430c  st.w r0,0x19c[r29]
ram:00044310  mov r29,r6
ram:00044312  jarl 0x000454f4,lp
ram:00044316  jarl 0x0004425a,lp
ram:0004431a  movea 0x1c8,r10,r10
ram:0004431e  mov r10,r7
ram:00044320  movea 0x55,r0,r6
ram:00044324  movea 0x27,r0,r8
ram:00044328  jarl 0x00069348,lp
ram:0004432c  cmp r0,r10
ram:0004432e  bne 0x00044384
ram:00044330  jarl 0x0004425a,lp
ram:00044334  ld.w 0x4[r10],r6
ram:00044338  mov 0x1,r7
ram:0004433a  jarl 0x0002e1c2,lp
ram:0004433e  mov 0xc61a0,r6
ram:00044344  jarl 0x0002e21e,lp
ram:00044348  jarl 0x0004425a,lp
ram:0004434c  mov 0x1,r17
ram:0004434e  st.b r17,0x1c6[r10]
ram:00044352  jarl 0x0004425a,lp
ram:00044356  movea 0x1c8,r10,r10
ram:0004435a  mov r10,r7
ram:0004435c  movea 0x55,r0,r6
ram:00044360  movea 0x27,r0,r8
ram:00044364  jarl 0x000691ce,lp
ram:00044368  cmp r0,r10
ram:0004436a  bne 0x00044384
ram:0004436c  jarl 0x0004425a,lp
ram:00044370  ld.w 0x4[r10],r6
ram:00044374  mov 0x1,r7
ram:00044376  jarl 0x0002e1c2,lp
ram:0004437a  mov 0xc61f0,r6
ram:00044380  jarl 0x0002e21e,lp
ram:00044384  LAB_ram_00044384: movea 0x2,r29,r7
ram:00044388  movea 0x19e,r0,r6
ram:0004438c  mov 0x1,r8
ram:0004438e  jarl 0x00069348,lp
ram:00044392  cmp r0,r10
ram:00044394  bne 0x000443c0
ram:00044396  movea 0x2,r29,r7
ram:0004439a  movea 0x19e,r0,r6
ram:0004439e  mov 0x1,r8
ram:000443a0  jarl 0x000691ce,lp
ram:000443a4  cmp r0,r10
ram:000443a6  bne 0x000443c0
ram:000443a8  jarl 0x0004425a,lp
ram:000443ac  ld.w 0x4[r10],r6
ram:000443b0  mov 0x1,r7
ram:000443b2  jarl 0x0002e1c2,lp
ram:000443b6  mov 0xc6234,r6
ram:000443bc  jarl 0x0002e21e,lp
ram:000443c0  LAB_ram_000443c0: mov 0x0,r28
ram:000443c2  LAB_ram_000443c2: jarl 0x0004425a,lp
ram:000443c6  movea 0x1c8,r10,r11
ram:000443ca  mov r28,r10
ram:000443cc  add r11,r10
ram:000443ce  ld.bu 0x0[r10],r10
ram:000443d2  addi -0xc9,r10,r0
ram:000443d6  bnc 0x000443ec
ram:000443d8  jarl 0x0004425a,lp
ram:000443dc  movea 0x1c8,r10,r11
ram:000443e0  mov r28,r10
ram:000443e2  add r11,r10
ram:000443e4  movea 0xc8,r0,r11
ram:000443e8  st.b r11,0x0[r10]
ram:000443ec  LAB_ram_000443ec: add 0x1,r28
ram:000443ee  zxb r28
ram:000443f0  mov r28,r16
ram:000443f2  addi -0x18,r16,r0
ram:000443f6  bnc 0x000443c2
ram:000443f8  movea 0x1e,r0,r28
ram:000443fc  LAB_ram_000443fc: jarl 0x0004425a,lp
ram:00044400  movea 0x1c8,r10,r11
ram:00044404  mov r28,r10
ram:00044406  add r11,r10
ram:00044408  ld.bu 0x0[r10],r10
ram:0004440c  addi -0xc9,r10,r0
ram:00044410  bnc 0x00044426
ram:00044412  jarl 0x0004425a,lp
ram:00044416  movea 0x1c8,r10,r11
ram:0004441a  mov r28,r10
ram:0004441c  add r11,r10
ram:0004441e  movea 0xc8,r0,r11
ram:00044422  st.b r11,0x0[r10]
ram:00044426  LAB_ram_00044426: add 0x1,r28
ram:00044428  zxb r28
ram:0004442a  mov r28,r15
ram:0004442c  addi -0x24,r15,r0
ram:00044430  bnc 0x000443fc
ram:00044432  jarl 0x0004425a,lp
ram:00044436  ld.bu 0x1c8[r10],r10
ram:0004443a  mul 0x5,r10,r0
ram:0004443e  sxh r10
ram:00044440  st.h r10,0x8[r29]
ram:00044444  movea 0x8,r29,r10
ram:00044448  addi 0x4,r10,r28
ram:0004444c  jarl 0x0004425a,lp
ram:00044450  movea 0x1c8,r10,r10
ram:00044454  addi 0x1,r10,r10
ram:00044458  ld.bu 0x0[r10],r10
ram:0004445c  mul 0x5,r10,r0
ram:00044460  sxh r10
ram:00044462  st.h r10,0x0[r28]
ram:00044466  movea 0x8,r29,r10
ram:0004446a  addi 0x8,r10,r28
ram:0004446e  jarl 0x0004425a,lp
ram:00044472  movea 0x1c8,r10,r10
ram:00044476  addi 0x2,r10,r10
ram:0004447a  ld.bu 0x0[r10],r10
ram:0004447e  mul 0x5,r10,r0
ram:00044482  sxh r10
ram:00044484  st.h r10,0x0[r28]
ram:00044488  movea 0x8,r29,r10
ram:0004448c  addi 0xc,r10,r28
ram:00044490  jarl 0x0004425a,lp
ram:00044494  movea 0x1c8,r10,r10
ram:00044498  addi 0x3,r10,r10
ram:0004449c  ld.bu 0x0[r10],r10
ram:000444a0  mul 0x5,r10,r0
ram:000444a4  sxh r10
ram:000444a6  st.h r10,0x0[r28]
ram:000444aa  movea 0x8,r29,r10
ram:000444ae  addi 0x10,r10,r28
ram:000444b2  jarl 0x0004425a,lp
ram:000444b6  movea 0x1c8,r10,r10
ram:000444ba  addi 0x4,r10,r10
ram:000444be  ld.bu 0x0[r10],r10
ram:000444c2  mul 0x5,r10,r0
ram:000444c6  sxh r10
ram:000444c8  st.h r10,0x0[r28]
ram:000444cc  movea 0x8,r29,r10
ram:000444d0  addi 0x14,r10,r28
ram:000444d4  jarl 0x0004425a,lp
ram:000444d8  movea 0x1c8,r10,r10
ram:000444dc  addi 0x5,r10,r10
ram:000444e0  ld.bu 0x0[r10],r10
ram:000444e4  mul 0x5,r10,r0
ram:000444e8  sxh r10
ram:000444ea  st.h r10,0x0[r28]
ram:000444ee  jarl 0x0004425a,lp
ram:000444f2  movea 0x1c8,r10,r10
ram:000444f6  addi 0x6,r10,r10
ram:000444fa  ld.bu 0x0[r10],r10
ram:000444fe  mul 0x5,r10,r0
ram:00044502  sxh r10
ram:00044504  st.h r10,0xa[r29]
ram:00044508  movea 0x8,r29,r10
ram:0004450c  addi 0x4,r10,r28
ram:00044510  jarl 0x0004425a,lp
ram:00044514  movea 0x1c8,r10,r10
ram:00044518  addi 0x7,r10,r10
ram:0004451c  ld.bu 0x0[r10],r10
ram:00044520  mul 0x5,r10,r0
ram:00044524  sxh r10
ram:00044526  st.h r10,0x2[r28]
ram:0004452a  movea 0x8,r29,r10
ram:0004452e  addi 0x8,r10,r28
ram:00044532  jarl 0x0004425a,lp
ram:00044536  movea 0x1c8,r10,r10
ram:0004453a  addi 0x8,r10,r10
ram:0004453e  ld.bu 0x0[r10],r10
ram:00044542  mul 0x5,r10,r0
ram:00044546  sxh r10
ram:00044548  st.h r10,0x2[r28]
ram:0004454c  movea 0x8,r29,r10
ram:00044550  addi 0xc,r10,r28
ram:00044554  jarl 0x0004425a,lp
ram:00044558  movea 0x1c8,r10,r10
ram:0004455c  addi 0x9,r10,r10
ram:00044560  ld.bu 0x0[r10],r10
ram:00044564  mul 0x5,r10,r0
ram:00044568  sxh r10
ram:0004456a  st.h r10,0x2[r28]
ram:0004456e  movea 0x8,r29,r10
ram:00044572  addi 0x10,r10,r28
ram:00044576  jarl 0x0004425a,lp
ram:0004457a  movea 0x1c8,r10,r10
ram:0004457e  addi 0xa,r10,r10
ram:00044582  ld.bu 0x0[r10],r10
ram:00044586  mul 0x5,r10,r0
ram:0004458a  sxh r10
ram:0004458c  st.h r10,0x2[r28]
ram:00044590  movea 0x8,r29,r10
ram:00044594  addi 0x14,r10,r28
ram:00044598  jarl 0x0004425a,lp
ram:0004459c  movea 0x1c8,r10,r10
ram:000445a0  addi 0xb,r10,r10
ram:000445a4  ld.bu 0x0[r10],r10
ram:000445a8  mul 0x5,r10,r0
ram:000445ac  sxh r10
ram:000445ae  st.h r10,0x2[r28]
ram:000445b2  jarl 0x0004425a,lp
ram:000445b6  movea 0x1c8,r10,r10
ram:000445ba  addi 0xc,r10,r10
ram:000445be  ld.bu 0x0[r10],r10
ram:000445c2  mul 0x5,r10,r0
ram:000445c6  sxh r10
ram:000445c8  st.h r10,0x20[r29]
ram:000445cc  movea 0x20,r29,r10
ram:000445d0  addi 0x4,r10,r28
ram:000445d4  jarl 0x0004425a,lp
ram:000445d8  movea 0x1c8,r10,r10
ram:000445dc  addi 0xd,r10,r10
ram:000445e0  ld.bu 0x0[r10],r10
ram:000445e4  mul 0x5,r10,r0
ram:000445e8  sxh r10
ram:000445ea  st.h r10,0x0[r28]
ram:000445ee  movea 0x20,r29,r10
ram:000445f2  addi 0x8,r10,r28
ram:000445f6  jarl 0x0004425a,lp
ram:000445fa  movea 0x1c8,r10,r10
ram:000445fe  addi 0xe,r10,r10
ram:00044602  ld.bu 0x0[r10],r10
ram:00044606  mul 0x5,r10,r0
ram:0004460a  sxh r10
ram:0004460c  st.h r10,0x0[r28]
ram:00044610  movea 0x20,r29,r10
ram:00044614  addi 0xc,r10,r28
ram:00044618  jarl 0x0004425a,lp
ram:0004461c  movea 0x1c8,r10,r10
ram:00044620  addi 0xf,r10,r10
ram:00044624  ld.bu 0x0[r10],r10
ram:00044628  mul 0x5,r10,r0
ram:0004462c  sxh r10
ram:0004462e  st.h r10,0x0[r28]
ram:00044632  movea 0x20,r29,r10
ram:00044636  addi 0x10,r10,r28
ram:0004463a  jarl 0x0004425a,lp
ram:0004463e  movea 0x1c8,r10,r10
ram:00044642  addi 0x10,r10,r10
ram:00044646  ld.bu 0x0[r10],r10
ram:0004464a  mul 0x5,r10,r0
ram:0004464e  sxh r10
ram:00044650  st.h r10,0x0[r28]
ram:00044654  movea 0x20,r29,r10
ram:00044658  addi 0x14,r10,r28
ram:0004465c  jarl 0x0004425a,lp
ram:00044660  movea 0x1c8,r10,r10
ram:00044664  addi 0x11,r10,r10
ram:00044668  ld.bu 0x0[r10],r10
ram:0004466c  mul 0x5,r10,r0
ram:00044670  sxh r10
ram:00044672  st.h r10,0x0[r28]
ram:00044676  jarl 0x0004425a,lp
ram:0004467a  movea 0x1c8,r10,r10
ram:0004467e  addi 0x12,r10,r10
ram:00044682  ld.bu 0x0[r10],r10
ram:00044686  mul 0x5,r10,r0
ram:0004468a  sxh r10
ram:0004468c  st.h r10,0x22[r29]
ram:00044690  movea 0x20,r29,r10
ram:00044694  addi 0x4,r10,r28
ram:00044698  jarl 0x0004425a,lp
ram:0004469c  movea 0x1c8,r10,r10
ram:000446a0  addi 0x13,r10,r10
ram:000446a4  ld.bu 0x0[r10],r10
ram:000446a8  mul 0x5,r10,r0
ram:000446ac  sxh r10
ram:000446ae  st.h r10,0x2[r28]
ram:000446b2  movea 0x20,r29,r10
ram:000446b6  addi 0x8,r10,r28
ram:000446ba  jarl 0x0004425a,lp
ram:000446be  movea 0x1c8,r10,r10
ram:000446c2  addi 0x14,r10,r10
ram:000446c6  ld.bu 0x0[r10],r10
ram:000446ca  mul 0x5,r10,r0
ram:000446ce  sxh r10
ram:000446d0  st.h r10,0x2[r28]
ram:000446d4  movea 0x20,r29,r10
ram:000446d8  addi 0xc,r10,r28
ram:000446dc  jarl 0x0004425a,lp
ram:000446e0  movea 0x1c8,r10,r10
ram:000446e4  addi 0x15,r10,r10
ram:000446e8  ld.bu 0x0[r10],r10
ram:000446ec  mul 0x5,r10,r0
ram:000446f0  sxh r10
ram:000446f2  st.h r10,0x2[r28]
ram:000446f6  movea 0x20,r29,r10
ram:000446fa  addi 0x10,r10,r28
ram:000446fe  jarl 0x0004425a,lp
ram:00044702  movea 0x1c8,r10,r10
ram:00044706  addi 0x16,r10,r10
ram:0004470a  ld.bu 0x0[r10],r10
ram:0004470e  mul 0x5,r10,r0
ram:00044712  sxh r10
ram:00044714  st.h r10,0x2[r28]
ram:00044718  movea 0x20,r29,r10
ram:0004471c  addi 0x14,r10,r28
ram:00044720  jarl 0x0004425a,lp
ram:00044724  movea 0x1c8,r10,r10
ram:00044728  addi 0x17,r10,r10
ram:0004472c  ld.bu 0x0[r10],r10
ram:00044730  mul 0x5,r10,r0
ram:00044734  sxh r10
ram:00044736  st.h r10,0x2[r28]
ram:0004473a  jarl 0x0004425a,lp
ram:0004473e  movea 0x1c8,r10,r10
ram:00044742  addi 0x18,r10,r10
ram:00044746  ld.bu 0x0[r10],r10
ram:0004474a  mulhi 0x64,r10,r10
ram:0004474e  sxh r10
ram:00044750  st.h r10,0x38[r29]
ram:00044754  movea 0x38,r29,r10
ram:00044758  addi 0x4,r10,r28
ram:0004475c  jarl 0x0004425a,lp
ram:00044760  movea 0x1c8,r10,r10
ram:00044764  addi 0x19,r10,r10
ram:00044768  ld.bu 0x0[r10],r10
ram:0004476c  mulhi 0x64,r10,r10
ram:00044770  sxh r10
ram:00044772  st.h r10,0x0[r28]
ram:00044776  movea 0x38,r29,r10
ram:0004477a  addi 0x8,r10,r28
ram:0004477e  jarl 0x0004425a,lp
ram:00044782  movea 0x1c8,r10,r10
ram:00044786  addi 0x1a,r10,r10
ram:0004478a  ld.bu 0x0[r10],r10
ram:0004478e  mulhi 0x64,r10,r10
ram:00044792  sxh r10
ram:00044794  st.h r10,0x0[r28]
ram:00044798  movea 0x38,r29,r10
ram:0004479c  addi 0xc,r10,r28
ram:000447a0  jarl 0x0004425a,lp
ram:000447a4  movea 0x1c8,r10,r10
ram:000447a8  addi 0x1b,r10,r10
ram:000447ac  ld.bu 0x0[r10],r10
ram:000447b0  mulhi 0x64,r10,r10
ram:000447b4  sxh r10
ram:000447b6  st.h r10,0x0[r28]
ram:000447ba  movea 0x38,r29,r10
ram:000447be  addi 0x10,r10,r28
ram:000447c2  jarl 0x0004425a,lp
ram:000447c6  movea 0x1c8,r10,r10
ram:000447ca  addi 0x1c,r10,r10
ram:000447ce  ld.bu 0x0[r10],r10
ram:000447d2  mulhi 0x64,r10,r10
ram:000447d6  sxh r10
ram:000447d8  st.h r10,0x0[r28]
ram:000447dc  movea 0x38,r29,r10
ram:000447e0  addi 0x14,r10,r28
ram:000447e4  jarl 0x0004425a,lp
ram:000447e8  movea 0x1c8,r10,r10
ram:000447ec  addi 0x1d,r10,r10
ram:000447f0  ld.bu 0x0[r10],r10
ram:000447f4  mulhi 0x64,r10,r10
ram:000447f8  sxh r10
ram:000447fa  st.h r10,0x0[r28]
ram:000447fe  jarl 0x0004425a,lp
ram:00044802  movea 0x1c8,r10,r10
ram:00044806  addi 0x1e,r10,r10
ram:0004480a  ld.bu 0x0[r10],r10
ram:0004480e  mul 0x5,r10,r0
ram:00044812  sxh r10
ram:00044814  st.h r10,0x3a[r29]
ram:00044818  movea 0x38,r29,r10
ram:0004481c  addi 0x4,r10,r28
ram:00044820  jarl 0x0004425a,lp
ram:00044824  movea 0x1c8,r10,r10
ram:00044828  addi 0x1f,r10,r10
ram:0004482c  ld.bu 0x0[r10],r10
ram:00044830  mul 0x5,r10,r0
ram:00044834  sxh r10
ram:00044836  st.h r10,0x2[r28]
ram:0004483a  movea 0x38,r29,r10
ram:0004483e  addi 0x8,r10,r28
ram:00044842  jarl 0x0004425a,lp
ram:00044846  movea 0x1c8,r10,r10
ram:0004484a  addi 0x20,r10,r10
ram:0004484e  ld.bu 0x0[r10],r10
ram:00044852  mul 0x5,r10,r0
ram:00044856  sxh r10
ram:00044858  st.h r10,0x2[r28]
ram:0004485c  movea 0x38,r29,r10
ram:00044860  addi 0xc,r10,r28
ram:00044864  jarl 0x0004425a,lp
ram:00044868  movea 0x1c8,r10,r10
ram:0004486c  addi 0x21,r10,r10
ram:00044870  ld.bu 0x0[r10],r10
ram:00044874  mul 0x5,r10,r0
ram:00044878  sxh r10
ram:0004487a  st.h r10,0x2[r28]
ram:0004487e  movea 0x38,r29,r10
ram:00044882  addi 0x10,r10,r28
ram:00044886  jarl 0x0004425a,lp
ram:0004488a  movea 0x1c8,r10,r10
ram:0004488e  addi 0x22,r10,r10
ram:00044892  ld.bu 0x0[r10],r10
ram:00044896  mul 0x5,r10,r0
ram:0004489a  sxh r10
ram:0004489c  st.h r10,0x2[r28]
ram:000448a0  movea 0x38,r29,r10
ram:000448a4  addi 0x14,r10,r28
ram:000448a8  jarl 0x0004425a,lp
ram:000448ac  movea 0x1c8,r10,r10
ram:000448b0  addi 0x23,r10,r10
ram:000448b4  ld.bu 0x0[r10],r10
ram:000448b8  mul 0x5,r10,r0
ram:000448bc  sxh r10
ram:000448be  st.h r10,0x2[r28]
ram:000448c2  mov 0x1,r27
ram:000448c4  jarl 0x0004425a,lp
ram:000448c8  movea 0x1c8,r10,r10
ram:000448cc  mov r10,r7
ram:000448ce  movea 0x2a2,r0,r6
ram:000448d2  movea 0x46,r0,r8
ram:000448d6  jarl 0x00069348,lp
ram:000448da  cmp r0,r10
ram:000448dc  setfne r10
ram:000448e0  mov r10,r28
ram:000448e2  mov r28,r14
ram:000448e4  cmp r0,r14
ram:000448e6  be 0x00044910
ram:000448e8  jarl 0x0004425a,lp
ram:000448ec  movea 0x1c8,r10,r27
ram:000448f0  jarl 0x0004425a,lp
ram:000448f4  mov r10,r6
ram:000448f6  mov r27,r8
ram:000448f8  movea 0x46,r0,r13
ram:000448fc  st.w r13,0x0[sp]
ram:00044900  movea 0x2a2,r0,r7
ram:00044904  mov 0xc5d2c,r9
ram:0004490a  jarl 0x00043df0,lp
ram:0004490e  mov r10,r27
ram:00044910  LAB_ram_00044910: mov r28,r12
ram:00044912  cmp r0,r12
ram:00044914  be 0x0004491c
ram:00044916  mov r27,r11
ram:00044918  cmp r0,r11
ram:0004491a  bne 0x0004496e
ram:0004491c  LAB_ram_0004491c: jarl 0x0004425a,lp
ram:00044920  ld.w 0x4[r10],r6
ram:00044924  mov 0x1,r7
ram:00044926  jarl 0x0002e1c2,lp
ram:0004492a  mov r28,r10
ram:0004492c  mov r10,r7
ram:0004492e  mov r27,r17
ram:00044930  mov r17,r8
ram:00044932  mov 0xc6280,r6
ram:00044938  jarl 0x0002e21e,lp
ram:0004493c  jarl 0x0004425a,lp
ram:00044940  movea 0x1c8,r10,r10
ram:00044944  mov r10,r7
ram:00044946  movea 0x2a2,r0,r6
ram:0004494a  movea 0x46,r0,r8
ram:0004494e  jarl 0x000691ce,lp
ram:00044952  cmp r0,r10
ram:00044954  bne 0x0004496e
ram:00044956  jarl 0x0004425a,lp
ram:0004495a  ld.w 0x4[r10],r6
ram:0004495e  mov 0x1,r7
ram:00044960  jarl 0x0002e1c2,lp
ram:00044964  mov 0xc62e4,r6
ram:0004496a  jarl 0x0002e21e,lp
ram:0004496e  LAB_ram_0004496e: mov 0x0,r28
ram:00044970  LAB_ram_00044970: jarl 0x0004425a,lp
ram:00044974  movea 0x1c8,r10,r11
ram:00044978  mov r28,r10
ram:0004497a  add r11,r10
ram:0004497c  ld.bu 0x0[r10],r10
ram:00044980  addi -0xc9,r10,r0
ram:00044984  bnc 0x0004499a
ram:00044986  jarl 0x0004425a,lp
ram:0004498a  movea 0x1c8,r10,r11
ram:0004498e  mov r28,r10
ram:00044990  add r11,r10
ram:00044992  movea 0xc8,r0,r11
ram:00044996  st.b r11,0x0[r10]
ram:0004499a  LAB_ram_0004499a: add 0x1,r28
ram:0004499c  zxb r28
ram:0004499e  mov r28,r16
ram:000449a0  cmp 0x4,r16
ram:000449a2  bc 0x00044970
ram:000449a4  jarl 0x0004425a,lp
ram:000449a8  ld.bu 0x1c8[r10],r10
ram:000449ac  mulhi 0x5,r10,r10
ram:000449b0  zxh r10
ram:000449b2  st.h r10,0x50[r29]
ram:000449b6  movea 0x50,r29,r10
ram:000449ba  addi 0x2,r10,r28
ram:000449be  jarl 0x0004425a,lp
ram:000449c2  movea 0x1c8,r10,r10
ram:000449c6  addi 0x1,r10,r10
ram:000449ca  ld.bu 0x0[r10],r10
ram:000449ce  mulhi 0x5,r10,r10
ram:000449d2  zxh r10
ram:000449d4  st.h r10,0x0[r28]
ram:000449d8  movea 0x50,r29,r10
ram:000449dc  addi 0x4,r10,r28
ram:000449e0  jarl 0x0004425a,lp
ram:000449e4  movea 0x1c8,r10,r10
ram:000449e8  addi 0x2,r10,r10
ram:000449ec  ld.bu 0x0[r10],r10
ram:000449f0  mulhi 0x5,r10,r10
ram:000449f4  zxh r10
ram:000449f6  st.h r10,0x0[r28]
ram:000449fa  movea 0x50,r29,r10
ram:000449fe  addi 0x6,r10,r28
ram:00044a02  jarl 0x0004425a,lp
ram:00044a06  movea 0x1c8,r10,r10
ram:00044a0a  addi 0x3,r10,r10
ram:00044a0e  ld.bu 0x0[r10],r10
ram:00044a12  mulhi 0x5,r10,r10
ram:00044a16  zxh r10
ram:00044a18  st.h r10,0x0[r28]
ram:00044a1c  mov 0x0,r28
ram:00044a1e  LAB_ram_00044a1e: mov r28,r10
ram:00044a20  shl 0x2,r10
ram:00044a22  movea 0x58,r29,r11
ram:00044a26  mov r10,r27
ram:00044a28  add r11,r27
ram:00044a2a  jarl 0x0004425a,lp
ram:00044a2e  movea 0x1c8,r10,r10
ram:00044a32  addi 0x4,r10,r11
ram:00044a36  mov r28,r10
ram:00044a38  add r11,r10
ram:00044a3a  ld.b 0x0[r10],r10
ram:00044a3e  st.h r10,0x0[r27]
ram:00044a42  mov r28,r14
ram:00044a44  shl 0x2,r14
ram:00044a46  mov r14,r15
ram:00044a48  movea 0x58,r29,r12
ram:00044a4c  mov r15,r13
ram:00044a4e  add r12,r13
ram:00044a50  ld.h 0x0[r13],r10
ram:00044a54  mulhi 0x64,r10,r10
ram:00044a58  sxh r10
ram:00044a5a  st.h r10,0x0[r13]
ram:00044a5e  movea 0x58,r29,r10
ram:00044a62  addi 0x34,r10,r11
ram:00044a66  mov r28,r16
ram:00044a68  shl 0x2,r16
ram:00044a6a  mov r16,r17
ram:00044a6c  mov r17,r15
ram:00044a6e  add r11,r15
ram:00044a70  mov r28,r13
ram:00044a72  shl 0x2,r13
ram:00044a74  mov r13,r14
ram:00044a76  movea 0x58,r29,r11
ram:00044a7a  mov r14,r12
ram:00044a7c  add r11,r12
ram:00044a7e  ld.h 0x0[r12],r10
ram:00044a82  st.h r10,0x0[r15]
ram:00044a86  movea 0x58,r29,r16
ram:00044a8a  addi 0x68,r16,r17
ram:00044a8e  mov r28,r14
ram:00044a90  shl 0x2,r14
ram:00044a92  mov r14,r15
ram:00044a94  mov r15,r13
ram:00044a96  add r17,r13
ram:00044a98  mov r28,r11
ram:00044a9a  shl 0x2,r11
ram:00044a9c  mov r11,r12
ram:00044a9e  movea 0x58,r29,r17
ram:00044aa2  mov r12,r10
ram:00044aa4  add r17,r10
ram:00044aa6  ld.h 0x0[r10],r16
ram:00044aaa  st.h r16,0x0[r13]
ram:00044aae  movea 0x58,r29,r14
ram:00044ab2  addi 0x9c,r14,r15
ram:00044ab6  mov r28,r12
ram:00044ab8  shl 0x2,r12
ram:00044aba  mov r12,r13
ram:00044abc  mov r13,r11
ram:00044abe  add r15,r11
ram:00044ac0  mov r28,r17
ram:00044ac2  shl 0x2,r17
ram:00044ac4  mov r17,r10
ram:00044ac6  movea 0x58,r29,r15
ram:00044aca  mov r10,r16
ram:00044acc  add r15,r16
ram:00044ace  ld.h 0x0[r16],r14
ram:00044ad2  st.h r14,0x0[r11]
ram:00044ad6  add 0x1,r28
ram:00044ad8  zxb r28
ram:00044ada  mov r28,r13
ram:00044adc  cmp 0xd,r13
ram:00044ade  bc 0x00044a1e
ram:00044ae0  jarl 0x0004425a,lp
ram:00044ae4  movea 0x1c8,r10,r10
ram:00044ae8  addi 0x11,r10,r10
ram:00044aec  ld.bu 0x0[r10],r10
ram:00044af0  st.h r10,0x5a[r29]
ram:00044af4  movea 0x58,r29,r10
ram:00044af8  addi 0x4,r10,r28
ram:00044afc  jarl 0x0004425a,lp
ram:00044b00  movea 0x1c8,r10,r10
ram:00044b04  addi 0x12,r10,r10
ram:00044b08  ld.bu 0x0[r10],r10
ram:00044b0c  st.h r10,0x2[r28]
ram:00044b10  movea 0x58,r29,r10
ram:00044b14  addi 0x8,r10,r28
ram:00044b18  jarl 0x0004425a,lp
ram:00044b1c  movea 0x1c8,r10,r10
ram:00044b20  addi 0x13,r10,r10
ram:00044b24  ld.bu 0x0[r10],r10
ram:00044b28  st.h r10,0x2[r28]
ram:00044b2c  movea 0x58,r29,r10
ram:00044b30  addi 0xc,r10,r28
ram:00044b34  jarl 0x0004425a,lp
ram:00044b38  movea 0x1c8,r10,r10
ram:00044b3c  addi 0x14,r10,r10
ram:00044b40  ld.bu 0x0[r10],r10
ram:00044b44  st.h r10,0x2[r28]
ram:00044b48  movea 0x58,r29,r10
ram:00044b4c  addi 0x10,r10,r28
ram:00044b50  jarl 0x0004425a,lp
ram:00044b54  movea 0x1c8,r10,r10
ram:00044b58  addi 0x15,r10,r10
ram:00044b5c  ld.bu 0x0[r10],r10
ram:00044b60  st.h r10,0x2[r28]
ram:00044b64  movea 0x58,r29,r10
ram:00044b68  addi 0x14,r10,r28
ram:00044b6c  jarl 0x0004425a,lp
ram:00044b70  movea 0x1c8,r10,r10
ram:00044b74  addi 0x16,r10,r10
ram:00044b78  ld.bu 0x0[r10],r10
ram:00044b7c  st.h r10,0x2[r28]
ram:00044b80  movea 0x58,r29,r10
ram:00044b84  addi 0x18,r10,r28
ram:00044b88  jarl 0x0004425a,lp
ram:00044b8c  movea 0x1c8,r10,r10
ram:00044b90  addi 0x17,r10,r10
ram:00044b94  ld.bu 0x0[r10],r10
ram:00044b98  st.h r10,0x2[r28]
ram:00044b9c  movea 0x58,r29,r10
ram:00044ba0  addi 0x1c,r10,r28
ram:00044ba4  jarl 0x0004425a,lp
ram:00044ba8  movea 0x1c8,r10,r10
ram:00044bac  addi 0x18,r10,r10
ram:00044bb0  ld.bu 0x0[r10],r10
ram:00044bb4  st.h r10,0x2[r28]
ram:00044bb8  movea 0x58,r29,r10
ram:00044bbc  addi 0x20,r10,r28
ram:00044bc0  jarl 0x0004425a,lp
ram:00044bc4  movea 0x1c8,r10,r10
ram:00044bc8  addi 0x19,r10,r10
ram:00044bcc  ld.bu 0x0[r10],r10
ram:00044bd0  st.h r10,0x2[r28]
ram:00044bd4  movea 0x58,r29,r10
ram:00044bd8  addi 0x24,r10,r28
ram:00044bdc  jarl 0x0004425a,lp
ram:00044be0  movea 0x1c8,r10,r10
ram:00044be4  addi 0x1a,r10,r10
ram:00044be8  ld.bu 0x0[r10],r10
ram:00044bec  st.h r10,0x2[r28]
ram:00044bf0  movea 0x58,r29,r10
ram:00044bf4  addi 0x28,r10,r28
ram:00044bf8  jarl 0x0004425a,lp
ram:00044bfc  movea 0x1c8,r10,r10
ram:00044c00  addi 0x1b,r10,r10
ram:00044c04  ld.bu 0x0[r10],r10
ram:00044c08  st.h r10,0x2[r28]
ram:00044c0c  movea 0x58,r29,r10
ram:00044c10  addi 0x2c,r10,r28
ram:00044c14  jarl 0x0004425a,lp
ram:00044c18  movea 0x1c8,r10,r10
ram:00044c1c  addi 0x1c,r10,r10
ram:00044c20  ld.bu 0x0[r10],r10
ram:00044c24  st.h r10,0x2[r28]
ram:00044c28  movea 0x58,r29,r10
ram:00044c2c  addi 0x30,r10,r28
ram:00044c30  jarl 0x0004425a,lp
ram:00044c34  movea 0x1c8,r10,r10
ram:00044c38  addi 0x1d,r10,r10
ram:00044c3c  ld.bu 0x0[r10],r10
ram:00044c40  st.h r10,0x2[r28]
ram:00044c44  movea 0x58,r29,r10
ram:00044c48  addi 0x34,r10,r28
ram:00044c4c  jarl 0x0004425a,lp
ram:00044c50  movea 0x1c8,r10,r10
ram:00044c54  addi 0x1e,r10,r10
ram:00044c58  ld.bu 0x0[r10],r10
ram:00044c5c  st.h r10,0x2[r28]
ram:00044c60  movea 0x58,r29,r10
ram:00044c64  addi 0x38,r10,r28
ram:00044c68  jarl 0x0004425a,lp
ram:00044c6c  movea 0x1c8,r10,r10
ram:00044c70  addi 0x1f,r10,r10
ram:00044c74  ld.bu 0x0[r10],r10
ram:00044c78  st.h r10,0x2[r28]
ram:00044c7c  movea 0x58,r29,r10
ram:00044c80  addi 0x3c,r10,r28
ram:00044c84  jarl 0x0004425a,lp
ram:00044c88  movea 0x1c8,r10,r10
ram:00044c8c  addi 0x20,r10,r10
ram:00044c90  ld.bu 0x0[r10],r10
ram:00044c94  st.h r10,0x2[r28]
ram:00044c98  movea 0x58,r29,r10
ram:00044c9c  addi 0x40,r10,r28
ram:00044ca0  jarl 0x0004425a,lp
ram:00044ca4  movea 0x1c8,r10,r10
ram:00044ca8  addi 0x21,r10,r10
ram:00044cac  ld.bu 0x0[r10],r10
ram:00044cb0  st.h r10,0x2[r28]
ram:00044cb4  movea 0x58,r29,r10
ram:00044cb8  addi 0x44,r10,r28
ram:00044cbc  jarl 0x0004425a,lp
ram:00044cc0  movea 0x1c8,r10,r10
ram:00044cc4  addi 0x22,r10,r10
ram:00044cc8  ld.bu 0x0[r10],r10
ram:00044ccc  st.h r10,0x2[r28]
ram:00044cd0  movea 0x58,r29,r10
ram:00044cd4  addi 0x48,r10,r28
ram:00044cd8  jarl 0x0004425a,lp
ram:00044cdc  movea 0x1c8,r10,r10
ram:00044ce0  addi 0x23,r10,r10
ram:00044ce4  ld.bu 0x0[r10],r10
ram:00044ce8  st.h r10,0x2[r28]
ram:00044cec  movea 0x58,r29,r10
ram:00044cf0  addi 0x4c,r10,r28
ram:00044cf4  jarl 0x0004425a,lp
ram:00044cf8  movea 0x1c8,r10,r10
ram:00044cfc  addi 0x24,r10,r10
ram:00044d00  ld.bu 0x0[r10],r10
ram:00044d04  st.h r10,0x2[r28]
ram:00044d08  movea 0x58,r29,r10
ram:00044d0c  addi 0x50,r10,r28
ram:00044d10  jarl 0x0004425a,lp
ram:00044d14  movea 0x1c8,r10,r10
ram:00044d18  addi 0x25,r10,r10
ram:00044d1c  ld.bu 0x0[r10],r10
ram:00044d20  st.h r10,0x2[r28]
ram:00044d24  movea 0x58,r29,r10
ram:00044d28  addi 0x54,r10,r28
ram:00044d2c  jarl 0x0004425a,lp
ram:00044d30  movea 0x1c8,r10,r10
ram:00044d34  addi 0x26,r10,r10
ram:00044d38  ld.bu 0x0[r10],r10
ram:00044d3c  st.h r10,0x2[r28]
ram:00044d40  movea 0x58,r29,r10
ram:00044d44  addi 0x58,r10,r28
ram:00044d48  jarl 0x0004425a,lp
ram:00044d4c  movea 0x1c8,r10,r10
ram:00044d50  addi 0x27,r10,r10
ram:00044d54  ld.bu 0x0[r10],r10
ram:00044d58  st.h r10,0x2[r28]
ram:00044d5c  movea 0x58,r29,r10
ram:00044d60  addi 0x5c,r10,r28
ram:00044d64  jarl 0x0004425a,lp
ram:00044d68  movea 0x1c8,r10,r10
ram:00044d6c  addi 0x28,r10,r10
ram:00044d70  ld.bu 0x0[r10],r10
ram:00044d74  st.h r10,0x2[r28]
ram:00044d78  movea 0x58,r29,r10
ram:00044d7c  addi 0x60,r10,r28
ram:00044d80  jarl 0x0004425a,lp
ram:00044d84  movea 0x1c8,r10,r10
ram:00044d88  addi 0x29,r10,r10
ram:00044d8c  ld.bu 0x0[r10],r10
ram:00044d90  st.h r10,0x2[r28]
ram:00044d94  movea 0x58,r29,r10
ram:00044d98  addi 0x64,r10,r28
ram:00044d9c  jarl 0x0004425a,lp
ram:00044da0  movea 0x1c8,r10,r10
ram:00044da4  addi 0x2a,r10,r10
ram:00044da8  ld.bu 0x0[r10],r10
ram:00044dac  st.h r10,0x2[r28]
ram:00044db0  movea 0x58,r29,r10
ram:00044db4  addi 0x68,r10,r28
ram:00044db8  jarl 0x0004425a,lp
ram:00044dbc  movea 0x1c8,r10,r10
ram:00044dc0  addi 0x2b,r10,r10
ram:00044dc4  ld.bu 0x0[r10],r10
ram:00044dc8  st.h r10,0x2[r28]
ram:00044dcc  movea 0x58,r29,r10
ram:00044dd0  addi 0x6c,r10,r28
ram:00044dd4  jarl 0x0004425a,lp
ram:00044dd8  movea 0x1c8,r10,r10
ram:00044ddc  addi 0x2c,r10,r10
ram:00044de0  ld.bu 0x0[r10],r10
ram:00044de4  st.h r10,0x2[r28]
ram:00044de8  movea 0x58,r29,r10
ram:00044dec  addi 0x70,r10,r28
ram:00044df0  jarl 0x0004425a,lp
ram:00044df4  movea 0x1c8,r10,r10
ram:00044df8  addi 0x2d,r10,r10
ram:00044dfc  ld.bu 0x0[r10],r10
ram:00044e00  st.h r10,0x2[r28]
ram:00044e04  movea 0x58,r29,r10
ram:00044e08  addi 0x74,r10,r28
ram:00044e0c  jarl 0x0004425a,lp
ram:00044e10  movea 0x1c8,r10,r10
ram:00044e14  addi 0x2e,r10,r10
ram:00044e18  ld.bu 0x0[r10],r10
ram:00044e1c  st.h r10,0x2[r28]
ram:00044e20  movea 0x58,r29,r10
ram:00044e24  addi 0x78,r10,r28
ram:00044e28  jarl 0x0004425a,lp
ram:00044e2c  movea 0x1c8,r10,r10
ram:00044e30  addi 0x2f,r10,r10
ram:00044e34  ld.bu 0x0[r10],r10
ram:00044e38  st.h r10,0x2[r28]
ram:00044e3c  movea 0x58,r29,r10
ram:00044e40  addi 0x7c,r10,r28
ram:00044e44  jarl 0x0004425a,lp
ram:00044e48  movea 0x1c8,r10,r10
ram:00044e4c  addi 0x30,r10,r10
ram:00044e50  ld.bu 0x0[r10],r10
ram:00044e54  st.h r10,0x2[r28]
ram:00044e58  movea 0x58,r29,r10
ram:00044e5c  addi 0x80,r10,r28
ram:00044e60  jarl 0x0004425a,lp
ram:00044e64  movea 0x1c8,r10,r10
ram:00044e68  addi 0x31,r10,r10
ram:00044e6c  ld.bu 0x0[r10],r10
ram:00044e70  st.h r10,0x2[r28]
ram:00044e74  movea 0x58,r29,r10
ram:00044e78  addi 0x84,r10,r28
ram:00044e7c  jarl 0x0004425a,lp
ram:00044e80  movea 0x1c8,r10,r10
ram:00044e84  addi 0x32,r10,r10
ram:00044e88  ld.bu 0x0[r10],r10
ram:00044e8c  st.h r10,0x2[r28]
ram:00044e90  movea 0x58,r29,r10
ram:00044e94  addi 0x88,r10,r28
ram:00044e98  jarl 0x0004425a,lp
ram:00044e9c  movea 0x1c8,r10,r10
ram:00044ea0  addi 0x33,r10,r10
ram:00044ea4  ld.bu 0x0[r10],r10
ram:00044ea8  st.h r10,0x2[r28]
ram:00044eac  movea 0x58,r29,r10
ram:00044eb0  addi 0x8c,r10,r28
ram:00044eb4  jarl 0x0004425a,lp
ram:00044eb8  movea 0x1c8,r10,r10
ram:00044ebc  addi 0x34,r10,r10
ram:00044ec0  ld.bu 0x0[r10],r10
ram:00044ec4  st.h r10,0x2[r28]
ram:00044ec8  movea 0x58,r29,r10
ram:00044ecc  addi 0x90,r10,r28
ram:00044ed0  jarl 0x0004425a,lp
ram:00044ed4  movea 0x1c8,r10,r10
ram:00044ed8  addi 0x35,r10,r10
ram:00044edc  ld.bu 0x0[r10],r10
ram:00044ee0  st.h r10,0x2[r28]
ram:00044ee4  movea 0x58,r29,r10
ram:00044ee8  addi 0x94,r10,r28
ram:00044eec  jarl 0x0004425a,lp
ram:00044ef0  movea 0x1c8,r10,r10
ram:00044ef4  addi 0x36,r10,r10
ram:00044ef8  ld.bu 0x0[r10],r10
ram:00044efc  st.h r10,0x2[r28]
ram:00044f00  movea 0x58,r29,r10
ram:00044f04  addi 0x98,r10,r28
ram:00044f08  jarl 0x0004425a,lp
ram:00044f0c  movea 0x1c8,r10,r10
ram:00044f10  addi 0x37,r10,r10
ram:00044f14  ld.bu 0x0[r10],r10
ram:00044f18  st.h r10,0x2[r28]
ram:00044f1c  movea 0x58,r29,r10
ram:00044f20  addi 0x9c,r10,r28
ram:00044f24  jarl 0x0004425a,lp
ram:00044f28  movea 0x1c8,r10,r10
ram:00044f2c  addi 0x38,r10,r10
ram:00044f30  ld.bu 0x0[r10],r10
ram:00044f34  st.h r10,0x2[r28]
ram:00044f38  movea 0x58,r29,r10
ram:00044f3c  addi 0xa0,r10,r28
ram:00044f40  jarl 0x0004425a,lp
ram:00044f44  movea 0x1c8,r10,r10
ram:00044f48  addi 0x39,r10,r10
ram:00044f4c  ld.bu 0x0[r10],r10
ram:00044f50  st.h r10,0x2[r28]
ram:00044f54  movea 0x58,r29,r10
ram:00044f58  addi 0xa4,r10,r28
ram:00044f5c  jarl 0x0004425a,lp
ram:00044f60  movea 0x1c8,r10,r10
ram:00044f64  addi 0x3a,r10,r10
ram:00044f68  ld.bu 0x0[r10],r10
ram:00044f6c  st.h r10,0x2[r28]
ram:00044f70  movea 0x58,r29,r10
ram:00044f74  addi 0xa8,r10,r28
ram:00044f78  jarl 0x0004425a,lp
ram:00044f7c  movea 0x1c8,r10,r10
ram:00044f80  addi 0x3b,r10,r10
ram:00044f84  ld.bu 0x0[r10],r10
ram:00044f88  st.h r10,0x2[r28]
ram:00044f8c  movea 0x58,r29,r10
ram:00044f90  addi 0xac,r10,r28
ram:00044f94  jarl 0x0004425a,lp
ram:00044f98  movea 0x1c8,r10,r10
ram:00044f9c  addi 0x3c,r10,r10
ram:00044fa0  ld.bu 0x0[r10],r10
ram:00044fa4  st.h r10,0x2[r28]
ram:00044fa8  movea 0x58,r29,r10
ram:00044fac  addi 0xb0,r10,r28
ram:00044fb0  jarl 0x0004425a,lp
ram:00044fb4  movea 0x1c8,r10,r10
ram:00044fb8  addi 0x3d,r10,r10
ram:00044fbc  ld.bu 0x0[r10],r10
ram:00044fc0  st.h r10,0x2[r28]
ram:00044fc4  movea 0x58,r29,r10
ram:00044fc8  addi 0xb4,r10,r28
ram:00044fcc  jarl 0x0004425a,lp
ram:00044fd0  movea 0x1c8,r10,r10
ram:00044fd4  addi 0x3e,r10,r10
ram:00044fd8  ld.bu 0x0[r10],r10
ram:00044fdc  st.h r10,0x2[r28]
ram:00044fe0  movea 0x58,r29,r10
ram:00044fe4  addi 0xb8,r10,r28
ram:00044fe8  jarl 0x0004425a,lp
ram:00044fec  movea 0x1c8,r10,r10
ram:00044ff0  addi 0x3f,r10,r10
ram:00044ff4  ld.bu 0x0[r10],r10
ram:00044ff8  st.h r10,0x2[r28]
ram:00044ffc  movea 0x58,r29,r10
ram:00045000  addi 0xbc,r10,r28
ram:00045004  jarl 0x0004425a,lp
ram:00045008  movea 0x1c8,r10,r10
ram:0004500c  addi 0x40,r10,r10
ram:00045010  ld.bu 0x0[r10],r10
ram:00045014  st.h r10,0x2[r28]
ram:00045018  movea 0x58,r29,r10
ram:0004501c  addi 0xc0,r10,r28
ram:00045020  jarl 0x0004425a,lp
ram:00045024  movea 0x1c8,r10,r10
ram:00045028  addi 0x41,r10,r10
ram:0004502c  ld.bu 0x0[r10],r10
ram:00045030  st.h r10,0x2[r28]
ram:00045034  movea 0x58,r29,r10
ram:00045038  addi 0xc4,r10,r28
ram:0004503c  jarl 0x0004425a,lp
ram:00045040  movea 0x1c8,r10,r10
ram:00045044  addi 0x42,r10,r10
ram:00045048  ld.bu 0x0[r10],r10
ram:0004504c  st.h r10,0x2[r28]
ram:00045050  movea 0x58,r29,r10
ram:00045054  addi 0xc8,r10,r28
ram:00045058  jarl 0x0004425a,lp
ram:0004505c  movea 0x1c8,r10,r10
ram:00045060  addi 0x43,r10,r10
ram:00045064  ld.bu 0x0[r10],r10
ram:00045068  st.h r10,0x2[r28]
ram:0004506c  movea 0x58,r29,r10
ram:00045070  addi 0xcc,r10,r28
ram:00045074  jarl 0x0004425a,lp
ram:00045078  movea 0x1c8,r10,r10
ram:0004507c  addi 0x44,r10,r10
ram:00045080  ld.bu 0x0[r10],r10
ram:00045084  st.h r10,0x2[r28]
ram:00045088  st.b r0,0x1ae[r29]
ram:0004508c  mov 0x0,r28
ram:0004508e  LAB_ram_0004508e: mov r28,r10
ram:00045090  shl 0x1,r10
ram:00045092  movea 0x1a4,r29,r11
ram:00045096  mov r10,r27
ram:00045098  add r11,r27
ram:0004509a  mov r29,r6
ram:0004509c  mov r28,r12
ram:0004509e  mov r12,r7
ram:000450a0  jarl 0x00045104,lp
ram:000450a4  st.h r10,0x0[r27]
ram:000450a8  jarl 0x0004425a,lp
ram:000450ac  ld.w 0x4[r10],r6
ram:000450b0  mov 0x8,r7
ram:000450b2  jarl 0x0002e1c2,lp
ram:000450b6  mov r28,r11
ram:000450b8  mov r11,r7
ram:000450ba  mov r28,r17
ram:000450bc  shl 0x1,r17
ram:000450be  mov r17,r10
ram:000450c0  movea 0x1a4,r29,r15
ram:000450c4  mov r10,r16
ram:000450c6  add r15,r16
ram:000450c8  ld.h 0x0[r16],r14
ram:000450cc  mov r14,r8
ram:000450ce  mov 0xc618c,r6
ram:000450d4  jarl 0x0002e21e,lp
ram:000450d8  add 0x1,r28
ram:000450da  zxb r28
ram:000450dc  mov r28,r13
ram:000450de  cmp 0x4,r13
ram:000450e0  bc 0x0004508e
ram:000450e2  st.h r0,0x1ac[r29]
ram:000450e6  st.h r0,0x1a0[r29]
ram:000450ea  st.h r0,0x1a2[r29]
ram:000450ee  ld.w 0x10[sp],lp
ram:000450f2  ld.w 0x4[sp],r29
ram:000450f6  ld.w 0x8[sp],r28
ram:000450fa  ld.w 0xc[sp],r27
ram:000450fe  addi 0x14,sp,sp
ram:00045102  jmp [lp]
*/
