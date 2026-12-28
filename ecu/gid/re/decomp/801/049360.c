// FUN_ram_00049360 @ ram:00049360  (1782 bytes)

undefined4 FUN_ram_00049360(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  char cStack_33;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uVar6 = 1;
  iVar4 = FUN_ram_00048df8();
  iVar4 = eeprom_read(0x183,iVar4 + 0xbc,0x1b);
  if (iVar4 == 0) {
    uVar6 = 0;
    iVar4 = FUN_ram_00048df8();
    iVar4 = eeprom_read_default(0x183,iVar4 + 0xbc,0x1b);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_00048df8();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
      log_printf(
                "CGidHeaterModel: Fatal error reading default values for EEPROM_DCTRL_CONSTANT_K_CORR"
                );
    }
  }
  else {
    iVar4 = FUN_ram_00048df8();
    uVar5 = FUN_ram_00048df8();
    iVar4 = FUN_ram_00044cae(uVar5,0x183,iVar4 + 0xbc,&DAT_ram_000cdebc,0xe);
    if (iVar4 == 0) {
      uVar6 = 0;
    }
  }
  iVar4 = FUN_ram_00048df8();
  uStack_32 = CONCAT11(uStack_32._1_1_,*(undefined1 *)(iVar4 + 0xbc));
  iVar4 = FUN_ram_00048df8();
  uStack_32 = CONCAT11(*(undefined1 *)(iVar4 + 0xbd),(undefined1)uStack_32);
  iVar4 = FUN_ram_00048df8();
  uStack_30 = CONCAT11(uStack_30._1_1_,*(undefined1 *)(iVar4 + 0xbe));
  iVar4 = FUN_ram_00048df8();
  uStack_30 = CONCAT11(*(undefined1 *)(iVar4 + 0xbf),(undefined1)uStack_30);
  iVar4 = FUN_ram_00048df8();
  uStack_2e = CONCAT11(uStack_2e._1_1_,*(undefined1 *)(iVar4 + 0xc0));
  iVar4 = FUN_ram_00048df8();
  uStack_2e = CONCAT11(*(undefined1 *)(iVar4 + 0xc1),(undefined1)uStack_2e);
  iVar4 = FUN_ram_00048df8();
  uStack_2c = CONCAT11(uStack_2c._1_1_,*(undefined1 *)(iVar4 + 0xc2));
  iVar4 = FUN_ram_00048df8();
  uStack_2c = CONCAT11(*(undefined1 *)(iVar4 + 0xc3),(undefined1)uStack_2c);
  iVar4 = FUN_ram_00048df8();
  uStack_2a = CONCAT11(uStack_2a._1_1_,*(undefined1 *)(iVar4 + 0xc4));
  iVar4 = FUN_ram_00048df8();
  uStack_2a = CONCAT11(*(undefined1 *)(iVar4 + 0xc5),(undefined1)uStack_2a);
  iVar4 = FUN_ram_00048df8();
  uStack_28 = CONCAT11(uStack_28._1_1_,*(undefined1 *)(iVar4 + 0xc6));
  iVar4 = FUN_ram_00048df8();
  uStack_28 = CONCAT11(*(undefined1 *)(iVar4 + 199),(undefined1)uStack_28);
  iVar4 = FUN_ram_00048df8();
  uStack_26 = CONCAT11(uStack_26._1_1_,*(undefined1 *)(iVar4 + 200));
  iVar4 = FUN_ram_00048df8();
  uStack_26 = CONCAT11(*(undefined1 *)(iVar4 + 0xc9),(undefined1)uStack_26);
  iVar4 = FUN_ram_00048df8();
  uStack_24 = CONCAT11(uStack_24._1_1_,*(undefined1 *)(iVar4 + 0xca));
  iVar4 = FUN_ram_00048df8();
  uStack_24 = CONCAT11(*(undefined1 *)(iVar4 + 0xcb),(undefined1)uStack_24);
  iVar4 = FUN_ram_00048df8();
  uStack_22 = CONCAT11(uStack_22._1_1_,*(undefined1 *)(iVar4 + 0xcc));
  iVar4 = FUN_ram_00048df8();
  uStack_22 = CONCAT11(*(undefined1 *)(iVar4 + 0xcd),(undefined1)uStack_22);
  iVar4 = FUN_ram_00048df8();
  uStack_20 = CONCAT11(uStack_20._1_1_,*(undefined1 *)(iVar4 + 0xce));
  iVar4 = FUN_ram_00048df8();
  uStack_20 = CONCAT11(*(undefined1 *)(iVar4 + 0xcf),(undefined1)uStack_20);
  iVar4 = FUN_ram_00048df8();
  uStack_1e = CONCAT11(uStack_1e._1_1_,*(undefined1 *)(iVar4 + 0xd0));
  iVar4 = FUN_ram_00048df8();
  uStack_1e = CONCAT11(*(undefined1 *)(iVar4 + 0xd1),(undefined1)uStack_1e);
  iVar4 = FUN_ram_00048df8();
  uStack_1c = CONCAT11(uStack_1c._1_1_,*(undefined1 *)(iVar4 + 0xd2));
  iVar4 = FUN_ram_00048df8();
  uStack_1c = CONCAT11(*(undefined1 *)(iVar4 + 0xd3),(undefined1)uStack_1c);
  iVar4 = FUN_ram_00048df8();
  uVar1 = *(undefined1 *)(iVar4 + 0xd4);
  iVar4 = FUN_ram_00048df8();
  uStack_1a = CONCAT11(uStack_1a._1_1_,*(undefined1 *)(iVar4 + 0xd5));
  iVar4 = FUN_ram_00048df8();
  uStack_1a = CONCAT11(*(undefined1 *)(iVar4 + 0xd6),(undefined1)uStack_1a);
  iVar4 = FUN_ram_00048df8();
  iVar4 = eeprom_read(0x136,iVar4 + 0xbc,0xe);
  if (iVar4 == 0) {
    uVar6 = 0;
    iVar4 = FUN_ram_00048df8();
    iVar4 = eeprom_read_default(0x136,iVar4 + 0xbc,0xe);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_00048df8();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
      log_printf(
                "CGidHeaterModel: Fatal error reading default values for EEPROM_DCTRL_REGULATING_HYSTERESIS"
                );
    }
  }
  iVar4 = FUN_ram_00048df8();
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(iVar4 + 0xbc);
  iVar4 = FUN_ram_00048df8();
  bVar2 = *(byte *)(iVar4 + 200);
  iVar4 = FUN_ram_00048df8();
  bVar3 = *(byte *)(iVar4 + 0xc9);
  iVar4 = eeprom_read(0x51,&cStack_33,1);
  if (iVar4 == 0) {
    uVar6 = 0;
    cStack_33 = '\x0f';
  }
  iVar4 = eeprom_read(0x52,param_1 + 0x47,1);
  if (iVar4 == 0) {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x47) = 9;
  }
  iVar4 = eeprom_read(0x134,param_1 + 0x45,1);
  if (iVar4 == 0) {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x45) = 0x2d;
  }
  uVar7 = FUN_ram_000bf808(uStack_32);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_30);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_2e);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_2c);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_2a);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_28);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_26);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_24);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_22);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_20);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_1e);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_1a);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar7 = FUN_ram_000bf808(uStack_1c);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x40240000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x3c) = uVar5;
  uVar7 = FUN_ram_000bf808(uVar1);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x40240000);
  uVar5 = FUN_ram_000bf6b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  *(char *)(param_1 + 0x46) = cStack_33 + -0x28;
  *(ushort *)(param_1 + 0x4c) = (ushort)bVar3 * 0x3c;
  *(ushort *)(param_1 + 0x4a) = (ushort)bVar2 * 100;
  return uVar6;
}


/* ---- disassembly ----
ram:00049360  addi -0x38,sp,sp
ram:00049364  st.w lp,0x34[sp]
ram:00049368  st.w r25,0x30[sp]
ram:0004936c  st.w r26,0x2c[sp]
ram:00049370  st.w r27,0x28[sp]
ram:00049374  st.w r28,0x24[sp]
ram:00049378  st.w r29,0x20[sp]
ram:0004937c  mov r6,r29
ram:0004937e  mov 0x1,r28
ram:00049380  jarl 0x00048df8,lp
ram:00049384  movea 0xbc,r10,r10
ram:00049388  mov r10,r7
ram:0004938a  movea 0x183,r0,r6
ram:0004938e  movea 0x1b,r0,r8
ram:00049392  jarl 0x0006aab0,lp
ram:00049396  cmp r0,r10
ram:00049398  bne 0x000493d0
ram:0004939a  mov 0x0,r28
ram:0004939c  jarl 0x00048df8,lp
ram:000493a0  movea 0xbc,r10,r10
ram:000493a4  mov r10,r7
ram:000493a6  movea 0x183,r0,r6
ram:000493aa  movea 0x1b,r0,r8
ram:000493ae  jarl 0x0006a8d6,lp
ram:000493b2  cmp r0,r10
ram:000493b4  bne 0x000493fa
ram:000493b6  jarl 0x00048df8,lp
ram:000493ba  ld.w 0x4[r10],r6
ram:000493be  mov 0x1,r7
ram:000493c0  jarl 0x0002ea64,lp
ram:000493c4  mov 0xce320,r6
ram:000493ca  jarl 0x0002eac0,lp
ram:000493ce  br 0x000493fa
ram:000493d0  LAB_ram_000493d0: jarl 0x00048df8,lp
ram:000493d4  movea 0xbc,r10,r27
ram:000493d8  jarl 0x00048df8,lp
ram:000493dc  mov r10,r6
ram:000493de  mov r27,r8
ram:000493e0  mov 0xe,r16
ram:000493e2  st.w r16,0x0[sp]
ram:000493e6  movea 0x183,r0,r7
ram:000493ea  mov 0xcdebc,r9
ram:000493f0  jarl 0x00044cae,lp
ram:000493f4  cmp r0,r10
ram:000493f6  bne 0x000493fa
ram:000493f8  mov 0x0,r28
ram:000493fa  LAB_ram_000493fa: jarl 0x00048df8,lp
ram:000493fe  ld.bu 0xbc[r10],r10
ram:00049402  st.b r10,0x6[sp]
ram:00049406  movea 0x6,sp,r10
ram:0004940a  addi 0x1,r10,r27
ram:0004940e  jarl 0x00048df8,lp
ram:00049412  movea 0xbc,r10,r10
ram:00049416  addi 0x1,r10,r10
ram:0004941a  ld.bu 0x0[r10],r10
ram:0004941e  st.b r10,0x0[r27]
ram:00049422  jarl 0x00048df8,lp
ram:00049426  movea 0xbc,r10,r10
ram:0004942a  addi 0x2,r10,r10
ram:0004942e  ld.bu 0x0[r10],r10
ram:00049432  st.b r10,0x8[sp]
ram:00049436  movea 0x8,sp,r10
ram:0004943a  addi 0x1,r10,r27
ram:0004943e  jarl 0x00048df8,lp
ram:00049442  movea 0xbc,r10,r10
ram:00049446  addi 0x3,r10,r10
ram:0004944a  ld.bu 0x0[r10],r10
ram:0004944e  st.b r10,0x0[r27]
ram:00049452  jarl 0x00048df8,lp
ram:00049456  movea 0xbc,r10,r10
ram:0004945a  addi 0x4,r10,r10
ram:0004945e  ld.bu 0x0[r10],r10
ram:00049462  st.b r10,0xa[sp]
ram:00049466  movea 0xa,sp,r10
ram:0004946a  addi 0x1,r10,r27
ram:0004946e  jarl 0x00048df8,lp
ram:00049472  movea 0xbc,r10,r10
ram:00049476  addi 0x5,r10,r10
ram:0004947a  ld.bu 0x0[r10],r10
ram:0004947e  st.b r10,0x0[r27]
ram:00049482  jarl 0x00048df8,lp
ram:00049486  movea 0xbc,r10,r10
ram:0004948a  addi 0x6,r10,r10
ram:0004948e  ld.bu 0x0[r10],r10
ram:00049492  st.b r10,0xc[sp]
ram:00049496  movea 0xc,sp,r10
ram:0004949a  addi 0x1,r10,r27
ram:0004949e  jarl 0x00048df8,lp
ram:000494a2  movea 0xbc,r10,r10
ram:000494a6  addi 0x7,r10,r10
ram:000494aa  ld.bu 0x0[r10],r10
ram:000494ae  st.b r10,0x0[r27]
ram:000494b2  jarl 0x00048df8,lp
ram:000494b6  movea 0xbc,r10,r10
ram:000494ba  addi 0x8,r10,r10
ram:000494be  ld.bu 0x0[r10],r10
ram:000494c2  st.b r10,0xe[sp]
ram:000494c6  movea 0xe,sp,r10
ram:000494ca  addi 0x1,r10,r27
ram:000494ce  jarl 0x00048df8,lp
ram:000494d2  movea 0xbc,r10,r10
ram:000494d6  addi 0x9,r10,r10
ram:000494da  ld.bu 0x0[r10],r10
ram:000494de  st.b r10,0x0[r27]
ram:000494e2  jarl 0x00048df8,lp
ram:000494e6  movea 0xbc,r10,r10
ram:000494ea  addi 0xa,r10,r10
ram:000494ee  ld.bu 0x0[r10],r10
ram:000494f2  st.b r10,0x10[sp]
ram:000494f6  movea 0x10,sp,r10
ram:000494fa  addi 0x1,r10,r27
ram:000494fe  jarl 0x00048df8,lp
ram:00049502  movea 0xbc,r10,r10
ram:00049506  addi 0xb,r10,r10
ram:0004950a  ld.bu 0x0[r10],r10
ram:0004950e  st.b r10,0x0[r27]
ram:00049512  jarl 0x00048df8,lp
ram:00049516  movea 0xbc,r10,r10
ram:0004951a  addi 0xc,r10,r10
ram:0004951e  ld.bu 0x0[r10],r10
ram:00049522  st.b r10,0x12[sp]
ram:00049526  movea 0x12,sp,r10
ram:0004952a  addi 0x1,r10,r27
ram:0004952e  jarl 0x00048df8,lp
ram:00049532  movea 0xbc,r10,r10
ram:00049536  addi 0xd,r10,r10
ram:0004953a  ld.bu 0x0[r10],r10
ram:0004953e  st.b r10,0x0[r27]
ram:00049542  jarl 0x00048df8,lp
ram:00049546  movea 0xbc,r10,r10
ram:0004954a  addi 0xe,r10,r10
ram:0004954e  ld.bu 0x0[r10],r10
ram:00049552  st.b r10,0x14[sp]
ram:00049556  movea 0x14,sp,r10
ram:0004955a  addi 0x1,r10,r27
ram:0004955e  jarl 0x00048df8,lp
ram:00049562  movea 0xbc,r10,r10
ram:00049566  addi 0xf,r10,r10
ram:0004956a  ld.bu 0x0[r10],r10
ram:0004956e  st.b r10,0x0[r27]
ram:00049572  jarl 0x00048df8,lp
ram:00049576  movea 0xbc,r10,r10
ram:0004957a  addi 0x10,r10,r10
ram:0004957e  ld.bu 0x0[r10],r10
ram:00049582  st.b r10,0x16[sp]
ram:00049586  movea 0x16,sp,r10
ram:0004958a  addi 0x1,r10,r27
ram:0004958e  jarl 0x00048df8,lp
ram:00049592  movea 0xbc,r10,r10
ram:00049596  addi 0x11,r10,r10
ram:0004959a  ld.bu 0x0[r10],r10
ram:0004959e  st.b r10,0x0[r27]
ram:000495a2  jarl 0x00048df8,lp
ram:000495a6  movea 0xbc,r10,r10
ram:000495aa  addi 0x12,r10,r10
ram:000495ae  ld.bu 0x0[r10],r10
ram:000495b2  st.b r10,0x18[sp]
ram:000495b6  movea 0x18,sp,r10
ram:000495ba  addi 0x1,r10,r27
ram:000495be  jarl 0x00048df8,lp
ram:000495c2  movea 0xbc,r10,r10
ram:000495c6  addi 0x13,r10,r10
ram:000495ca  ld.bu 0x0[r10],r10
ram:000495ce  st.b r10,0x0[r27]
ram:000495d2  jarl 0x00048df8,lp
ram:000495d6  movea 0xbc,r10,r10
ram:000495da  addi 0x14,r10,r10
ram:000495de  ld.bu 0x0[r10],r10
ram:000495e2  st.b r10,0x1a[sp]
ram:000495e6  movea 0x1a,sp,r10
ram:000495ea  addi 0x1,r10,r27
ram:000495ee  jarl 0x00048df8,lp
ram:000495f2  movea 0xbc,r10,r10
ram:000495f6  addi 0x15,r10,r10
ram:000495fa  ld.bu 0x0[r10],r10
ram:000495fe  st.b r10,0x0[r27]
ram:00049602  jarl 0x00048df8,lp
ram:00049606  movea 0xbc,r10,r10
ram:0004960a  addi 0x16,r10,r10
ram:0004960e  ld.bu 0x0[r10],r10
ram:00049612  st.b r10,0x1c[sp]
ram:00049616  movea 0x1c,sp,r10
ram:0004961a  addi 0x1,r10,r27
ram:0004961e  jarl 0x00048df8,lp
ram:00049622  movea 0xbc,r10,r10
ram:00049626  addi 0x17,r10,r10
ram:0004962a  ld.bu 0x0[r10],r10
ram:0004962e  st.b r10,0x0[r27]
ram:00049632  jarl 0x00048df8,lp
ram:00049636  movea 0xbc,r10,r10
ram:0004963a  addi 0x18,r10,r10
ram:0004963e  ld.bu 0x0[r10],r27
ram:00049642  jarl 0x00048df8,lp
ram:00049646  movea 0xbc,r10,r10
ram:0004964a  addi 0x19,r10,r10
ram:0004964e  ld.bu 0x0[r10],r10
ram:00049652  st.b r10,0x1e[sp]
ram:00049656  movea 0x1e,sp,r10
ram:0004965a  addi 0x1,r10,r26
ram:0004965e  jarl 0x00048df8,lp
ram:00049662  movea 0xbc,r10,r10
ram:00049666  addi 0x1a,r10,r10
ram:0004966a  ld.bu 0x0[r10],r10
ram:0004966e  st.b r10,0x0[r26]
ram:00049672  jarl 0x00048df8,lp
ram:00049676  movea 0xbc,r10,r10
ram:0004967a  mov r10,r7
ram:0004967c  movea 0x136,r0,r6
ram:00049680  mov 0xe,r8
ram:00049682  jarl 0x0006aab0,lp
ram:00049686  cmp r0,r10
ram:00049688  bne 0x000496bc
ram:0004968a  mov 0x0,r28
ram:0004968c  jarl 0x00048df8,lp
ram:00049690  movea 0xbc,r10,r10
ram:00049694  mov r10,r7
ram:00049696  movea 0x136,r0,r6
ram:0004969a  mov 0xe,r8
ram:0004969c  jarl 0x0006a8d6,lp
ram:000496a0  cmp r0,r10
ram:000496a2  bne 0x000496bc
ram:000496a4  jarl 0x00048df8,lp
ram:000496a8  ld.w 0x4[r10],r6
ram:000496ac  mov 0x1,r7
ram:000496ae  jarl 0x0002ea64,lp
ram:000496b2  mov 0xce378,r6
ram:000496b8  jarl 0x0002eac0,lp
ram:000496bc  LAB_ram_000496bc: jarl 0x00048df8,lp
ram:000496c0  ld.bu 0xbc[r10],r10
ram:000496c4  st.b r10,0x48[r29]
ram:000496c8  jarl 0x00048df8,lp
ram:000496cc  movea 0xbc,r10,r10
ram:000496d0  addi 0xc,r10,r10
ram:000496d4  ld.bu 0x0[r10],r25
ram:000496d8  jarl 0x00048df8,lp
ram:000496dc  movea 0xbc,r10,r10
ram:000496e0  addi 0xd,r10,r10
ram:000496e4  ld.bu 0x0[r10],r26
ram:000496e8  movea 0x51,r0,r6
ram:000496ec  movea 0x5,sp,r7
ram:000496f0  mov 0x1,r8
ram:000496f2  jarl 0x0006aab0,lp
ram:000496f6  cmp r0,r10
ram:000496f8  bne 0x00049702
ram:000496fa  mov 0x0,r28
ram:000496fc  mov 0xf,r15
ram:000496fe  st.b r15,0x5[sp]
ram:00049702  LAB_ram_00049702: movea 0x47,r29,r7
ram:00049706  movea 0x52,r0,r6
ram:0004970a  mov 0x1,r8
ram:0004970c  jarl 0x0006aab0,lp
ram:00049710  cmp r0,r10
ram:00049712  bne 0x0004971c
ram:00049714  mov 0x0,r28
ram:00049716  mov 0x9,r14
ram:00049718  st.b r14,0x47[r29]
ram:0004971c  LAB_ram_0004971c: movea 0x45,r29,r7
ram:00049720  movea 0x134,r0,r6
ram:00049724  mov 0x1,r8
ram:00049726  jarl 0x0006aab0,lp
ram:0004972a  cmp r0,r10
ram:0004972c  bne 0x00049738
ram:0004972e  mov 0x0,r28
ram:00049730  movea 0x2d,r0,r13
ram:00049734  st.b r13,0x45[r29]
ram:00049738  LAB_ram_00049738: ld.hu 0x6[sp],r12
ram:0004973c  mov r12,r6
ram:0004973e  jarl 0x000bf808,lp
ram:00049742  mov r10,r14
ram:00049744  mov r11,r15
ram:00049746  mov 0x408f4000,r13
ram:0004974c  mov 0x0,r12
ram:0004974e  mov r12,r8
ram:00049750  mov r13,r9
ram:00049752  mov r14,r6
ram:00049754  mov r15,r7
ram:00049756  jarl 0x000bfab4,lp
ram:0004975a  mov r10,r12
ram:0004975c  mov r11,r13
ram:0004975e  mov r12,r6
ram:00049760  mov r13,r7
ram:00049762  jarl 0x000bf6b4,lp
ram:00049766  mov r10,r12
ram:00049768  st.w r12,0xc[r29]
ram:0004976c  ld.hu 0x8[sp],r12
ram:00049770  mov r12,r6
ram:00049772  jarl 0x000bf808,lp
ram:00049776  mov r10,r14
ram:00049778  mov r11,r15
ram:0004977a  mov 0x408f4000,r13
ram:00049780  mov 0x0,r12
ram:00049782  mov r12,r8
ram:00049784  mov r13,r9
ram:00049786  mov r14,r6
ram:00049788  mov r15,r7
ram:0004978a  jarl 0x000bfab4,lp
ram:0004978e  mov r10,r12
ram:00049790  mov r11,r13
ram:00049792  mov r12,r6
ram:00049794  mov r13,r7
ram:00049796  jarl 0x000bf6b4,lp
ram:0004979a  mov r10,r12
ram:0004979c  st.w r12,0x10[r29]
ram:000497a0  ld.hu 0xa[sp],r12
ram:000497a4  mov r12,r6
ram:000497a6  jarl 0x000bf808,lp
ram:000497aa  mov r10,r14
ram:000497ac  mov r11,r15
ram:000497ae  mov 0x408f4000,r13
ram:000497b4  mov 0x0,r12
ram:000497b6  mov r12,r8
ram:000497b8  mov r13,r9
ram:000497ba  mov r14,r6
ram:000497bc  mov r15,r7
ram:000497be  jarl 0x000bfab4,lp
ram:000497c2  mov r10,r12
ram:000497c4  mov r11,r13
ram:000497c6  mov r12,r6
ram:000497c8  mov r13,r7
ram:000497ca  jarl 0x000bf6b4,lp
ram:000497ce  mov r10,r12
ram:000497d0  st.w r12,0x18[r29]
ram:000497d4  ld.hu 0xc[sp],r12
ram:000497d8  mov r12,r6
ram:000497da  jarl 0x000bf808,lp
ram:000497de  mov r10,r14
ram:000497e0  mov r11,r15
ram:000497e2  mov 0x408f4000,r13
ram:000497e8  mov 0x0,r12
ram:000497ea  mov r12,r8
ram:000497ec  mov r13,r9
ram:000497ee  mov r14,r6
ram:000497f0  mov r15,r7
ram:000497f2  jarl 0x000bfab4,lp
ram:000497f6  mov r10,r12
ram:000497f8  mov r11,r13
ram:000497fa  mov r12,r6
ram:000497fc  mov r13,r7
ram:000497fe  jarl 0x000bf6b4,lp
ram:00049802  mov r10,r12
ram:00049804  st.w r12,0x1c[r29]
ram:00049808  ld.hu 0xe[sp],r12
ram:0004980c  mov r12,r6
ram:0004980e  jarl 0x000bf808,lp
ram:00049812  mov r10,r14
ram:00049814  mov r11,r15
ram:00049816  mov 0x408f4000,r13
ram:0004981c  mov 0x0,r12
ram:0004981e  mov r12,r8
ram:00049820  mov r13,r9
ram:00049822  mov r14,r6
ram:00049824  mov r15,r7
ram:00049826  jarl 0x000bfab4,lp
ram:0004982a  mov r10,r12
ram:0004982c  mov r11,r13
ram:0004982e  mov r12,r6
ram:00049830  mov r13,r7
ram:00049832  jarl 0x000bf6b4,lp
ram:00049836  mov r10,r12
ram:00049838  st.w r12,0x20[r29]
ram:0004983c  ld.hu 0x10[sp],r12
ram:00049840  mov r12,r6
ram:00049842  jarl 0x000bf808,lp
ram:00049846  mov r10,r14
ram:00049848  mov r11,r15
ram:0004984a  mov 0x408f4000,r13
ram:00049850  mov 0x0,r12
ram:00049852  mov r12,r8
ram:00049854  mov r13,r9
ram:00049856  mov r14,r6
ram:00049858  mov r15,r7
ram:0004985a  jarl 0x000bfab4,lp
ram:0004985e  mov r10,r12
ram:00049860  mov r11,r13
ram:00049862  mov r12,r6
ram:00049864  mov r13,r7
ram:00049866  jarl 0x000bf6b4,lp
ram:0004986a  mov r10,r12
ram:0004986c  st.w r12,0x24[r29]
ram:00049870  ld.hu 0x12[sp],r12
ram:00049874  mov r12,r6
ram:00049876  jarl 0x000bf808,lp
ram:0004987a  mov r10,r14
ram:0004987c  mov r11,r15
ram:0004987e  mov 0x408f4000,r13
ram:00049884  mov 0x0,r12
ram:00049886  mov r12,r8
ram:00049888  mov r13,r9
ram:0004988a  mov r14,r6
ram:0004988c  mov r15,r7
ram:0004988e  jarl 0x000bfab4,lp
ram:00049892  mov r10,r12
ram:00049894  mov r11,r13
ram:00049896  mov r12,r6
ram:00049898  mov r13,r7
ram:0004989a  jarl 0x000bf6b4,lp
ram:0004989e  mov r10,r12
ram:000498a0  st.w r12,0x28[r29]
ram:000498a4  ld.hu 0x14[sp],r12
ram:000498a8  mov r12,r6
ram:000498aa  jarl 0x000bf808,lp
ram:000498ae  mov r10,r14
ram:000498b0  mov r11,r15
ram:000498b2  mov 0x408f4000,r13
ram:000498b8  mov 0x0,r12
ram:000498ba  mov r12,r8
ram:000498bc  mov r13,r9
ram:000498be  mov r14,r6
ram:000498c0  mov r15,r7
ram:000498c2  jarl 0x000bfab4,lp
ram:000498c6  mov r10,r12
ram:000498c8  mov r11,r13
ram:000498ca  mov r12,r6
ram:000498cc  mov r13,r7
ram:000498ce  jarl 0x000bf6b4,lp
ram:000498d2  mov r10,r12
ram:000498d4  st.w r12,0x2c[r29]
ram:000498d8  ld.hu 0x16[sp],r12
ram:000498dc  mov r12,r6
ram:000498de  jarl 0x000bf808,lp
ram:000498e2  mov r10,r14
ram:000498e4  mov r11,r15
ram:000498e6  mov 0x408f4000,r13
ram:000498ec  mov 0x0,r12
ram:000498ee  mov r12,r8
ram:000498f0  mov r13,r9
ram:000498f2  mov r14,r6
ram:000498f4  mov r15,r7
ram:000498f6  jarl 0x000bfab4,lp
ram:000498fa  mov r10,r12
ram:000498fc  mov r11,r13
ram:000498fe  mov r12,r6
ram:00049900  mov r13,r7
ram:00049902  jarl 0x000bf6b4,lp
ram:00049906  mov r10,r12
ram:00049908  st.w r12,0x30[r29]
ram:0004990c  ld.hu 0x18[sp],r12
ram:00049910  mov r12,r6
ram:00049912  jarl 0x000bf808,lp
ram:00049916  mov r10,r14
ram:00049918  mov r11,r15
ram:0004991a  mov 0x408f4000,r13
ram:00049920  mov 0x0,r12
ram:00049922  mov r12,r8
ram:00049924  mov r13,r9
ram:00049926  mov r14,r6
ram:00049928  mov r15,r7
ram:0004992a  jarl 0x000bfab4,lp
ram:0004992e  mov r10,r12
ram:00049930  mov r11,r13
ram:00049932  mov r12,r6
ram:00049934  mov r13,r7
ram:00049936  jarl 0x000bf6b4,lp
ram:0004993a  mov r10,r12
ram:0004993c  st.w r12,0x34[r29]
ram:00049940  ld.hu 0x1a[sp],r12
ram:00049944  mov r12,r6
ram:00049946  jarl 0x000bf808,lp
ram:0004994a  mov r10,r14
ram:0004994c  mov r11,r15
ram:0004994e  mov 0x408f4000,r13
ram:00049954  mov 0x0,r12
ram:00049956  mov r12,r8
ram:00049958  mov r13,r9
ram:0004995a  mov r14,r6
ram:0004995c  mov r15,r7
ram:0004995e  jarl 0x000bfab4,lp
ram:00049962  mov r10,r12
ram:00049964  mov r11,r13
ram:00049966  mov r12,r6
ram:00049968  mov r13,r7
ram:0004996a  jarl 0x000bf6b4,lp
ram:0004996e  mov r10,r12
ram:00049970  st.w r12,0x38[r29]
ram:00049974  ld.hu 0x1e[sp],r12
ram:00049978  mov r12,r6
ram:0004997a  jarl 0x000bf808,lp
ram:0004997e  mov r10,r14
ram:00049980  mov r11,r15
ram:00049982  mov 0x408f4000,r13
ram:00049988  mov 0x0,r12
ram:0004998a  mov r12,r8
ram:0004998c  mov r13,r9
ram:0004998e  mov r14,r6
ram:00049990  mov r15,r7
ram:00049992  jarl 0x000bfab4,lp
ram:00049996  mov r10,r12
ram:00049998  mov r11,r13
ram:0004999a  mov r12,r6
ram:0004999c  mov r13,r7
ram:0004999e  jarl 0x000bf6b4,lp
ram:000499a2  mov r10,r12
ram:000499a4  st.w r12,0x14[r29]
ram:000499a8  ld.hu 0x1c[sp],r12
ram:000499ac  mov r12,r6
ram:000499ae  jarl 0x000bf808,lp
ram:000499b2  mov r10,r14
ram:000499b4  mov r11,r15
ram:000499b6  movhi 0x4024,r0,r13
ram:000499ba  mov 0x0,r12
ram:000499bc  mov r12,r8
ram:000499be  mov r13,r9
ram:000499c0  mov r14,r6
ram:000499c2  mov r15,r7
ram:000499c4  jarl 0x000bfab4,lp
ram:000499c8  mov r10,r12
ram:000499ca  mov r11,r13
ram:000499cc  mov r12,r6
ram:000499ce  mov r13,r7
ram:000499d0  jarl 0x000bf6b4,lp
ram:000499d4  mov r10,r12
ram:000499d6  st.w r12,0x3c[r29]
ram:000499da  mov r27,r6
ram:000499dc  jarl 0x000bf808,lp
ram:000499e0  mov r10,r14
ram:000499e2  mov r11,r15
ram:000499e4  movhi 0x4024,r0,r13
ram:000499e8  mov 0x0,r12
ram:000499ea  mov r12,r8
ram:000499ec  mov r13,r9
ram:000499ee  mov r14,r6
ram:000499f0  mov r15,r7
ram:000499f2  jarl 0x000bfab4,lp
ram:000499f6  mov r10,r12
ram:000499f8  mov r11,r13
ram:000499fa  mov r12,r6
ram:000499fc  mov r13,r7
ram:000499fe  jarl 0x000bf6b4,lp
ram:00049a02  mov r10,r11
ram:00049a04  st.w r11,0x40[r29]
ram:00049a08  ld.bu 0x5[sp],r12
ram:00049a0c  addi -0x28,r12,r11
ram:00049a10  mov r11,r10
ram:00049a12  zxb r10
ram:00049a14  st.b r10,0x46[r29]
ram:00049a18  mulhi 0x3c,r26,r16
ram:00049a1c  mov r16,r15
ram:00049a1e  zxh r15
ram:00049a20  st.h r15,0x4c[r29]
ram:00049a24  mulhi 0x64,r25,r14
ram:00049a28  mov r14,r13
ram:00049a2a  zxh r13
ram:00049a2c  st.h r13,0x4a[r29]
ram:00049a30  mov r28,r12
ram:00049a32  mov r12,r11
ram:00049a34  zxb r11
ram:00049a36  mov r11,r10
ram:00049a38  ld.w 0x34[sp],lp
ram:00049a3c  ld.w 0x20[sp],r29
ram:00049a40  ld.w 0x24[sp],r28
ram:00049a44  ld.w 0x28[sp],r27
ram:00049a48  ld.w 0x2c[sp],r26
ram:00049a4c  ld.w 0x30[sp],r25
ram:00049a50  addi 0x38,sp,sp
ram:00049a54  jmp [lp]
*/
