// FUN_ram_00049354 @ ram:00049354  (1782 bytes)

undefined4 FUN_ram_00049354(int param_1)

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
  iVar4 = FUN_ram_00048e02();
  iVar4 = eeprom_read(0x183,iVar4 + 0xb8,0x1b);
  if (iVar4 == 0) {
    uVar6 = 0;
    iVar4 = FUN_ram_00048e02();
    iVar4 = eeprom_read_default(0x183,iVar4 + 0xb8,0x1b);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_00048e02();
      FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
      log_printf(
                "CGidHeaterModel: Fatal error reading default values for EEPROM_DCTRL_CONSTANT_K_CORR"
                );
    }
  }
  else {
    iVar4 = FUN_ram_00048e02();
    uVar5 = FUN_ram_00048e02();
    iVar4 = FUN_ram_00044dfe(uVar5,0x183,iVar4 + 0xb8,&DAT_ram_000ccf04,0xe);
    if (iVar4 == 0) {
      uVar6 = 0;
    }
  }
  iVar4 = FUN_ram_00048e02();
  uStack_32 = CONCAT11(uStack_32._1_1_,*(undefined1 *)(iVar4 + 0xb8));
  iVar4 = FUN_ram_00048e02();
  uStack_32 = CONCAT11(*(undefined1 *)(iVar4 + 0xb9),(undefined1)uStack_32);
  iVar4 = FUN_ram_00048e02();
  uStack_30 = CONCAT11(uStack_30._1_1_,*(undefined1 *)(iVar4 + 0xba));
  iVar4 = FUN_ram_00048e02();
  uStack_30 = CONCAT11(*(undefined1 *)(iVar4 + 0xbb),(undefined1)uStack_30);
  iVar4 = FUN_ram_00048e02();
  uStack_2e = CONCAT11(uStack_2e._1_1_,*(undefined1 *)(iVar4 + 0xbc));
  iVar4 = FUN_ram_00048e02();
  uStack_2e = CONCAT11(*(undefined1 *)(iVar4 + 0xbd),(undefined1)uStack_2e);
  iVar4 = FUN_ram_00048e02();
  uStack_2c = CONCAT11(uStack_2c._1_1_,*(undefined1 *)(iVar4 + 0xbe));
  iVar4 = FUN_ram_00048e02();
  uStack_2c = CONCAT11(*(undefined1 *)(iVar4 + 0xbf),(undefined1)uStack_2c);
  iVar4 = FUN_ram_00048e02();
  uStack_2a = CONCAT11(uStack_2a._1_1_,*(undefined1 *)(iVar4 + 0xc0));
  iVar4 = FUN_ram_00048e02();
  uStack_2a = CONCAT11(*(undefined1 *)(iVar4 + 0xc1),(undefined1)uStack_2a);
  iVar4 = FUN_ram_00048e02();
  uStack_28 = CONCAT11(uStack_28._1_1_,*(undefined1 *)(iVar4 + 0xc2));
  iVar4 = FUN_ram_00048e02();
  uStack_28 = CONCAT11(*(undefined1 *)(iVar4 + 0xc3),(undefined1)uStack_28);
  iVar4 = FUN_ram_00048e02();
  uStack_26 = CONCAT11(uStack_26._1_1_,*(undefined1 *)(iVar4 + 0xc4));
  iVar4 = FUN_ram_00048e02();
  uStack_26 = CONCAT11(*(undefined1 *)(iVar4 + 0xc5),(undefined1)uStack_26);
  iVar4 = FUN_ram_00048e02();
  uStack_24 = CONCAT11(uStack_24._1_1_,*(undefined1 *)(iVar4 + 0xc6));
  iVar4 = FUN_ram_00048e02();
  uStack_24 = CONCAT11(*(undefined1 *)(iVar4 + 199),(undefined1)uStack_24);
  iVar4 = FUN_ram_00048e02();
  uStack_22 = CONCAT11(uStack_22._1_1_,*(undefined1 *)(iVar4 + 200));
  iVar4 = FUN_ram_00048e02();
  uStack_22 = CONCAT11(*(undefined1 *)(iVar4 + 0xc9),(undefined1)uStack_22);
  iVar4 = FUN_ram_00048e02();
  uStack_20 = CONCAT11(uStack_20._1_1_,*(undefined1 *)(iVar4 + 0xca));
  iVar4 = FUN_ram_00048e02();
  uStack_20 = CONCAT11(*(undefined1 *)(iVar4 + 0xcb),(undefined1)uStack_20);
  iVar4 = FUN_ram_00048e02();
  uStack_1e = CONCAT11(uStack_1e._1_1_,*(undefined1 *)(iVar4 + 0xcc));
  iVar4 = FUN_ram_00048e02();
  uStack_1e = CONCAT11(*(undefined1 *)(iVar4 + 0xcd),(undefined1)uStack_1e);
  iVar4 = FUN_ram_00048e02();
  uStack_1c = CONCAT11(uStack_1c._1_1_,*(undefined1 *)(iVar4 + 0xce));
  iVar4 = FUN_ram_00048e02();
  uStack_1c = CONCAT11(*(undefined1 *)(iVar4 + 0xcf),(undefined1)uStack_1c);
  iVar4 = FUN_ram_00048e02();
  uVar1 = *(undefined1 *)(iVar4 + 0xd0);
  iVar4 = FUN_ram_00048e02();
  uStack_1a = CONCAT11(uStack_1a._1_1_,*(undefined1 *)(iVar4 + 0xd1));
  iVar4 = FUN_ram_00048e02();
  uStack_1a = CONCAT11(*(undefined1 *)(iVar4 + 0xd2),(undefined1)uStack_1a);
  iVar4 = FUN_ram_00048e02();
  iVar4 = eeprom_read(0x136,iVar4 + 0xb8,0xe);
  if (iVar4 == 0) {
    uVar6 = 0;
    iVar4 = FUN_ram_00048e02();
    iVar4 = eeprom_read_default(0x136,iVar4 + 0xb8,0xe);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_00048e02();
      FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
      log_printf(
                "CGidHeaterModel: Fatal error reading default values for EEPROM_DCTRL_REGULATING_HYSTERESIS"
                );
    }
  }
  iVar4 = FUN_ram_00048e02();
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(iVar4 + 0xb8);
  iVar4 = FUN_ram_00048e02();
  bVar2 = *(byte *)(iVar4 + 0xc4);
  iVar4 = FUN_ram_00048e02();
  bVar3 = *(byte *)(iVar4 + 0xc5);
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
  uVar7 = FUN_ram_000be948(uStack_32);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_30);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_2e);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_2c);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_2a);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_28);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_26);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_24);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_22);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_20);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_1e);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_1a);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x408f4000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar7 = FUN_ram_000be948(uStack_1c);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x40240000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x3c) = uVar5;
  uVar7 = FUN_ram_000be948(uVar1);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x40240000);
  uVar5 = FUN_ram_000be7f4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  *(char *)(param_1 + 0x46) = cStack_33 + -0x28;
  *(ushort *)(param_1 + 0x4c) = (ushort)bVar3 * 0x3c;
  *(ushort *)(param_1 + 0x4a) = (ushort)bVar2 * 100;
  return uVar6;
}


/* ---- disassembly ----
ram:00049354  addi -0x38,sp,sp
ram:00049358  st.w lp,0x34[sp]
ram:0004935c  st.w r25,0x30[sp]
ram:00049360  st.w r26,0x2c[sp]
ram:00049364  st.w r27,0x28[sp]
ram:00049368  st.w r28,0x24[sp]
ram:0004936c  st.w r29,0x20[sp]
ram:00049370  mov r6,r29
ram:00049372  mov 0x1,r28
ram:00049374  jarl 0x00048e02,lp
ram:00049378  movea 0xb8,r10,r10
ram:0004937c  mov r10,r7
ram:0004937e  movea 0x183,r0,r6
ram:00049382  movea 0x1b,r0,r8
ram:00049386  jarl 0x0006aa30,lp
ram:0004938a  cmp r0,r10
ram:0004938c  bne 0x000493c4
ram:0004938e  mov 0x0,r28
ram:00049390  jarl 0x00048e02,lp
ram:00049394  movea 0xb8,r10,r10
ram:00049398  mov r10,r7
ram:0004939a  movea 0x183,r0,r6
ram:0004939e  movea 0x1b,r0,r8
ram:000493a2  jarl 0x0006a8b6,lp
ram:000493a6  cmp r0,r10
ram:000493a8  bne 0x000493ee
ram:000493aa  jarl 0x00048e02,lp
ram:000493ae  ld.w 0x4[r10],r6
ram:000493b2  mov 0x1,r7
ram:000493b4  jarl 0x0002ed06,lp
ram:000493b8  mov 0xcd334,r6
ram:000493be  jarl 0x0002ed62,lp
ram:000493c2  br 0x000493ee
ram:000493c4  LAB_ram_000493c4: jarl 0x00048e02,lp
ram:000493c8  movea 0xb8,r10,r27
ram:000493cc  jarl 0x00048e02,lp
ram:000493d0  mov r10,r6
ram:000493d2  mov r27,r8
ram:000493d4  mov 0xe,r16
ram:000493d6  st.w r16,0x0[sp]
ram:000493da  movea 0x183,r0,r7
ram:000493de  mov 0xccf04,r9
ram:000493e4  jarl 0x00044dfe,lp
ram:000493e8  cmp r0,r10
ram:000493ea  bne 0x000493ee
ram:000493ec  mov 0x0,r28
ram:000493ee  LAB_ram_000493ee: jarl 0x00048e02,lp
ram:000493f2  ld.bu 0xb8[r10],r10
ram:000493f6  st.b r10,0x6[sp]
ram:000493fa  movea 0x6,sp,r10
ram:000493fe  addi 0x1,r10,r27
ram:00049402  jarl 0x00048e02,lp
ram:00049406  movea 0xb8,r10,r10
ram:0004940a  addi 0x1,r10,r10
ram:0004940e  ld.bu 0x0[r10],r10
ram:00049412  st.b r10,0x0[r27]
ram:00049416  jarl 0x00048e02,lp
ram:0004941a  movea 0xb8,r10,r10
ram:0004941e  addi 0x2,r10,r10
ram:00049422  ld.bu 0x0[r10],r10
ram:00049426  st.b r10,0x8[sp]
ram:0004942a  movea 0x8,sp,r10
ram:0004942e  addi 0x1,r10,r27
ram:00049432  jarl 0x00048e02,lp
ram:00049436  movea 0xb8,r10,r10
ram:0004943a  addi 0x3,r10,r10
ram:0004943e  ld.bu 0x0[r10],r10
ram:00049442  st.b r10,0x0[r27]
ram:00049446  jarl 0x00048e02,lp
ram:0004944a  movea 0xb8,r10,r10
ram:0004944e  addi 0x4,r10,r10
ram:00049452  ld.bu 0x0[r10],r10
ram:00049456  st.b r10,0xa[sp]
ram:0004945a  movea 0xa,sp,r10
ram:0004945e  addi 0x1,r10,r27
ram:00049462  jarl 0x00048e02,lp
ram:00049466  movea 0xb8,r10,r10
ram:0004946a  addi 0x5,r10,r10
ram:0004946e  ld.bu 0x0[r10],r10
ram:00049472  st.b r10,0x0[r27]
ram:00049476  jarl 0x00048e02,lp
ram:0004947a  movea 0xb8,r10,r10
ram:0004947e  addi 0x6,r10,r10
ram:00049482  ld.bu 0x0[r10],r10
ram:00049486  st.b r10,0xc[sp]
ram:0004948a  movea 0xc,sp,r10
ram:0004948e  addi 0x1,r10,r27
ram:00049492  jarl 0x00048e02,lp
ram:00049496  movea 0xb8,r10,r10
ram:0004949a  addi 0x7,r10,r10
ram:0004949e  ld.bu 0x0[r10],r10
ram:000494a2  st.b r10,0x0[r27]
ram:000494a6  jarl 0x00048e02,lp
ram:000494aa  movea 0xb8,r10,r10
ram:000494ae  addi 0x8,r10,r10
ram:000494b2  ld.bu 0x0[r10],r10
ram:000494b6  st.b r10,0xe[sp]
ram:000494ba  movea 0xe,sp,r10
ram:000494be  addi 0x1,r10,r27
ram:000494c2  jarl 0x00048e02,lp
ram:000494c6  movea 0xb8,r10,r10
ram:000494ca  addi 0x9,r10,r10
ram:000494ce  ld.bu 0x0[r10],r10
ram:000494d2  st.b r10,0x0[r27]
ram:000494d6  jarl 0x00048e02,lp
ram:000494da  movea 0xb8,r10,r10
ram:000494de  addi 0xa,r10,r10
ram:000494e2  ld.bu 0x0[r10],r10
ram:000494e6  st.b r10,0x10[sp]
ram:000494ea  movea 0x10,sp,r10
ram:000494ee  addi 0x1,r10,r27
ram:000494f2  jarl 0x00048e02,lp
ram:000494f6  movea 0xb8,r10,r10
ram:000494fa  addi 0xb,r10,r10
ram:000494fe  ld.bu 0x0[r10],r10
ram:00049502  st.b r10,0x0[r27]
ram:00049506  jarl 0x00048e02,lp
ram:0004950a  movea 0xb8,r10,r10
ram:0004950e  addi 0xc,r10,r10
ram:00049512  ld.bu 0x0[r10],r10
ram:00049516  st.b r10,0x12[sp]
ram:0004951a  movea 0x12,sp,r10
ram:0004951e  addi 0x1,r10,r27
ram:00049522  jarl 0x00048e02,lp
ram:00049526  movea 0xb8,r10,r10
ram:0004952a  addi 0xd,r10,r10
ram:0004952e  ld.bu 0x0[r10],r10
ram:00049532  st.b r10,0x0[r27]
ram:00049536  jarl 0x00048e02,lp
ram:0004953a  movea 0xb8,r10,r10
ram:0004953e  addi 0xe,r10,r10
ram:00049542  ld.bu 0x0[r10],r10
ram:00049546  st.b r10,0x14[sp]
ram:0004954a  movea 0x14,sp,r10
ram:0004954e  addi 0x1,r10,r27
ram:00049552  jarl 0x00048e02,lp
ram:00049556  movea 0xb8,r10,r10
ram:0004955a  addi 0xf,r10,r10
ram:0004955e  ld.bu 0x0[r10],r10
ram:00049562  st.b r10,0x0[r27]
ram:00049566  jarl 0x00048e02,lp
ram:0004956a  movea 0xb8,r10,r10
ram:0004956e  addi 0x10,r10,r10
ram:00049572  ld.bu 0x0[r10],r10
ram:00049576  st.b r10,0x16[sp]
ram:0004957a  movea 0x16,sp,r10
ram:0004957e  addi 0x1,r10,r27
ram:00049582  jarl 0x00048e02,lp
ram:00049586  movea 0xb8,r10,r10
ram:0004958a  addi 0x11,r10,r10
ram:0004958e  ld.bu 0x0[r10],r10
ram:00049592  st.b r10,0x0[r27]
ram:00049596  jarl 0x00048e02,lp
ram:0004959a  movea 0xb8,r10,r10
ram:0004959e  addi 0x12,r10,r10
ram:000495a2  ld.bu 0x0[r10],r10
ram:000495a6  st.b r10,0x18[sp]
ram:000495aa  movea 0x18,sp,r10
ram:000495ae  addi 0x1,r10,r27
ram:000495b2  jarl 0x00048e02,lp
ram:000495b6  movea 0xb8,r10,r10
ram:000495ba  addi 0x13,r10,r10
ram:000495be  ld.bu 0x0[r10],r10
ram:000495c2  st.b r10,0x0[r27]
ram:000495c6  jarl 0x00048e02,lp
ram:000495ca  movea 0xb8,r10,r10
ram:000495ce  addi 0x14,r10,r10
ram:000495d2  ld.bu 0x0[r10],r10
ram:000495d6  st.b r10,0x1a[sp]
ram:000495da  movea 0x1a,sp,r10
ram:000495de  addi 0x1,r10,r27
ram:000495e2  jarl 0x00048e02,lp
ram:000495e6  movea 0xb8,r10,r10
ram:000495ea  addi 0x15,r10,r10
ram:000495ee  ld.bu 0x0[r10],r10
ram:000495f2  st.b r10,0x0[r27]
ram:000495f6  jarl 0x00048e02,lp
ram:000495fa  movea 0xb8,r10,r10
ram:000495fe  addi 0x16,r10,r10
ram:00049602  ld.bu 0x0[r10],r10
ram:00049606  st.b r10,0x1c[sp]
ram:0004960a  movea 0x1c,sp,r10
ram:0004960e  addi 0x1,r10,r27
ram:00049612  jarl 0x00048e02,lp
ram:00049616  movea 0xb8,r10,r10
ram:0004961a  addi 0x17,r10,r10
ram:0004961e  ld.bu 0x0[r10],r10
ram:00049622  st.b r10,0x0[r27]
ram:00049626  jarl 0x00048e02,lp
ram:0004962a  movea 0xb8,r10,r10
ram:0004962e  addi 0x18,r10,r10
ram:00049632  ld.bu 0x0[r10],r27
ram:00049636  jarl 0x00048e02,lp
ram:0004963a  movea 0xb8,r10,r10
ram:0004963e  addi 0x19,r10,r10
ram:00049642  ld.bu 0x0[r10],r10
ram:00049646  st.b r10,0x1e[sp]
ram:0004964a  movea 0x1e,sp,r10
ram:0004964e  addi 0x1,r10,r26
ram:00049652  jarl 0x00048e02,lp
ram:00049656  movea 0xb8,r10,r10
ram:0004965a  addi 0x1a,r10,r10
ram:0004965e  ld.bu 0x0[r10],r10
ram:00049662  st.b r10,0x0[r26]
ram:00049666  jarl 0x00048e02,lp
ram:0004966a  movea 0xb8,r10,r10
ram:0004966e  mov r10,r7
ram:00049670  movea 0x136,r0,r6
ram:00049674  mov 0xe,r8
ram:00049676  jarl 0x0006aa30,lp
ram:0004967a  cmp r0,r10
ram:0004967c  bne 0x000496b0
ram:0004967e  mov 0x0,r28
ram:00049680  jarl 0x00048e02,lp
ram:00049684  movea 0xb8,r10,r10
ram:00049688  mov r10,r7
ram:0004968a  movea 0x136,r0,r6
ram:0004968e  mov 0xe,r8
ram:00049690  jarl 0x0006a8b6,lp
ram:00049694  cmp r0,r10
ram:00049696  bne 0x000496b0
ram:00049698  jarl 0x00048e02,lp
ram:0004969c  ld.w 0x4[r10],r6
ram:000496a0  mov 0x1,r7
ram:000496a2  jarl 0x0002ed06,lp
ram:000496a6  mov 0xcd38c,r6
ram:000496ac  jarl 0x0002ed62,lp
ram:000496b0  LAB_ram_000496b0: jarl 0x00048e02,lp
ram:000496b4  ld.bu 0xb8[r10],r10
ram:000496b8  st.b r10,0x48[r29]
ram:000496bc  jarl 0x00048e02,lp
ram:000496c0  movea 0xb8,r10,r10
ram:000496c4  addi 0xc,r10,r10
ram:000496c8  ld.bu 0x0[r10],r25
ram:000496cc  jarl 0x00048e02,lp
ram:000496d0  movea 0xb8,r10,r10
ram:000496d4  addi 0xd,r10,r10
ram:000496d8  ld.bu 0x0[r10],r26
ram:000496dc  movea 0x51,r0,r6
ram:000496e0  movea 0x5,sp,r7
ram:000496e4  mov 0x1,r8
ram:000496e6  jarl 0x0006aa30,lp
ram:000496ea  cmp r0,r10
ram:000496ec  bne 0x000496f6
ram:000496ee  mov 0x0,r28
ram:000496f0  mov 0xf,r15
ram:000496f2  st.b r15,0x5[sp]
ram:000496f6  LAB_ram_000496f6: movea 0x47,r29,r7
ram:000496fa  movea 0x52,r0,r6
ram:000496fe  mov 0x1,r8
ram:00049700  jarl 0x0006aa30,lp
ram:00049704  cmp r0,r10
ram:00049706  bne 0x00049710
ram:00049708  mov 0x0,r28
ram:0004970a  mov 0x9,r14
ram:0004970c  st.b r14,0x47[r29]
ram:00049710  LAB_ram_00049710: movea 0x45,r29,r7
ram:00049714  movea 0x134,r0,r6
ram:00049718  mov 0x1,r8
ram:0004971a  jarl 0x0006aa30,lp
ram:0004971e  cmp r0,r10
ram:00049720  bne 0x0004972c
ram:00049722  mov 0x0,r28
ram:00049724  movea 0x2d,r0,r13
ram:00049728  st.b r13,0x45[r29]
ram:0004972c  LAB_ram_0004972c: ld.hu 0x6[sp],r12
ram:00049730  mov r12,r6
ram:00049732  jarl 0x000be948,lp
ram:00049736  mov r10,r14
ram:00049738  mov r11,r15
ram:0004973a  mov 0x408f4000,r13
ram:00049740  mov 0x0,r12
ram:00049742  mov r12,r8
ram:00049744  mov r13,r9
ram:00049746  mov r14,r6
ram:00049748  mov r15,r7
ram:0004974a  jarl 0x000bebf4,lp
ram:0004974e  mov r10,r12
ram:00049750  mov r11,r13
ram:00049752  mov r12,r6
ram:00049754  mov r13,r7
ram:00049756  jarl 0x000be7f4,lp
ram:0004975a  mov r10,r12
ram:0004975c  st.w r12,0xc[r29]
ram:00049760  ld.hu 0x8[sp],r12
ram:00049764  mov r12,r6
ram:00049766  jarl 0x000be948,lp
ram:0004976a  mov r10,r14
ram:0004976c  mov r11,r15
ram:0004976e  mov 0x408f4000,r13
ram:00049774  mov 0x0,r12
ram:00049776  mov r12,r8
ram:00049778  mov r13,r9
ram:0004977a  mov r14,r6
ram:0004977c  mov r15,r7
ram:0004977e  jarl 0x000bebf4,lp
ram:00049782  mov r10,r12
ram:00049784  mov r11,r13
ram:00049786  mov r12,r6
ram:00049788  mov r13,r7
ram:0004978a  jarl 0x000be7f4,lp
ram:0004978e  mov r10,r12
ram:00049790  st.w r12,0x10[r29]
ram:00049794  ld.hu 0xa[sp],r12
ram:00049798  mov r12,r6
ram:0004979a  jarl 0x000be948,lp
ram:0004979e  mov r10,r14
ram:000497a0  mov r11,r15
ram:000497a2  mov 0x408f4000,r13
ram:000497a8  mov 0x0,r12
ram:000497aa  mov r12,r8
ram:000497ac  mov r13,r9
ram:000497ae  mov r14,r6
ram:000497b0  mov r15,r7
ram:000497b2  jarl 0x000bebf4,lp
ram:000497b6  mov r10,r12
ram:000497b8  mov r11,r13
ram:000497ba  mov r12,r6
ram:000497bc  mov r13,r7
ram:000497be  jarl 0x000be7f4,lp
ram:000497c2  mov r10,r12
ram:000497c4  st.w r12,0x18[r29]
ram:000497c8  ld.hu 0xc[sp],r12
ram:000497cc  mov r12,r6
ram:000497ce  jarl 0x000be948,lp
ram:000497d2  mov r10,r14
ram:000497d4  mov r11,r15
ram:000497d6  mov 0x408f4000,r13
ram:000497dc  mov 0x0,r12
ram:000497de  mov r12,r8
ram:000497e0  mov r13,r9
ram:000497e2  mov r14,r6
ram:000497e4  mov r15,r7
ram:000497e6  jarl 0x000bebf4,lp
ram:000497ea  mov r10,r12
ram:000497ec  mov r11,r13
ram:000497ee  mov r12,r6
ram:000497f0  mov r13,r7
ram:000497f2  jarl 0x000be7f4,lp
ram:000497f6  mov r10,r12
ram:000497f8  st.w r12,0x1c[r29]
ram:000497fc  ld.hu 0xe[sp],r12
ram:00049800  mov r12,r6
ram:00049802  jarl 0x000be948,lp
ram:00049806  mov r10,r14
ram:00049808  mov r11,r15
ram:0004980a  mov 0x408f4000,r13
ram:00049810  mov 0x0,r12
ram:00049812  mov r12,r8
ram:00049814  mov r13,r9
ram:00049816  mov r14,r6
ram:00049818  mov r15,r7
ram:0004981a  jarl 0x000bebf4,lp
ram:0004981e  mov r10,r12
ram:00049820  mov r11,r13
ram:00049822  mov r12,r6
ram:00049824  mov r13,r7
ram:00049826  jarl 0x000be7f4,lp
ram:0004982a  mov r10,r12
ram:0004982c  st.w r12,0x20[r29]
ram:00049830  ld.hu 0x10[sp],r12
ram:00049834  mov r12,r6
ram:00049836  jarl 0x000be948,lp
ram:0004983a  mov r10,r14
ram:0004983c  mov r11,r15
ram:0004983e  mov 0x408f4000,r13
ram:00049844  mov 0x0,r12
ram:00049846  mov r12,r8
ram:00049848  mov r13,r9
ram:0004984a  mov r14,r6
ram:0004984c  mov r15,r7
ram:0004984e  jarl 0x000bebf4,lp
ram:00049852  mov r10,r12
ram:00049854  mov r11,r13
ram:00049856  mov r12,r6
ram:00049858  mov r13,r7
ram:0004985a  jarl 0x000be7f4,lp
ram:0004985e  mov r10,r12
ram:00049860  st.w r12,0x24[r29]
ram:00049864  ld.hu 0x12[sp],r12
ram:00049868  mov r12,r6
ram:0004986a  jarl 0x000be948,lp
ram:0004986e  mov r10,r14
ram:00049870  mov r11,r15
ram:00049872  mov 0x408f4000,r13
ram:00049878  mov 0x0,r12
ram:0004987a  mov r12,r8
ram:0004987c  mov r13,r9
ram:0004987e  mov r14,r6
ram:00049880  mov r15,r7
ram:00049882  jarl 0x000bebf4,lp
ram:00049886  mov r10,r12
ram:00049888  mov r11,r13
ram:0004988a  mov r12,r6
ram:0004988c  mov r13,r7
ram:0004988e  jarl 0x000be7f4,lp
ram:00049892  mov r10,r12
ram:00049894  st.w r12,0x28[r29]
ram:00049898  ld.hu 0x14[sp],r12
ram:0004989c  mov r12,r6
ram:0004989e  jarl 0x000be948,lp
ram:000498a2  mov r10,r14
ram:000498a4  mov r11,r15
ram:000498a6  mov 0x408f4000,r13
ram:000498ac  mov 0x0,r12
ram:000498ae  mov r12,r8
ram:000498b0  mov r13,r9
ram:000498b2  mov r14,r6
ram:000498b4  mov r15,r7
ram:000498b6  jarl 0x000bebf4,lp
ram:000498ba  mov r10,r12
ram:000498bc  mov r11,r13
ram:000498be  mov r12,r6
ram:000498c0  mov r13,r7
ram:000498c2  jarl 0x000be7f4,lp
ram:000498c6  mov r10,r12
ram:000498c8  st.w r12,0x2c[r29]
ram:000498cc  ld.hu 0x16[sp],r12
ram:000498d0  mov r12,r6
ram:000498d2  jarl 0x000be948,lp
ram:000498d6  mov r10,r14
ram:000498d8  mov r11,r15
ram:000498da  mov 0x408f4000,r13
ram:000498e0  mov 0x0,r12
ram:000498e2  mov r12,r8
ram:000498e4  mov r13,r9
ram:000498e6  mov r14,r6
ram:000498e8  mov r15,r7
ram:000498ea  jarl 0x000bebf4,lp
ram:000498ee  mov r10,r12
ram:000498f0  mov r11,r13
ram:000498f2  mov r12,r6
ram:000498f4  mov r13,r7
ram:000498f6  jarl 0x000be7f4,lp
ram:000498fa  mov r10,r12
ram:000498fc  st.w r12,0x30[r29]
ram:00049900  ld.hu 0x18[sp],r12
ram:00049904  mov r12,r6
ram:00049906  jarl 0x000be948,lp
ram:0004990a  mov r10,r14
ram:0004990c  mov r11,r15
ram:0004990e  mov 0x408f4000,r13
ram:00049914  mov 0x0,r12
ram:00049916  mov r12,r8
ram:00049918  mov r13,r9
ram:0004991a  mov r14,r6
ram:0004991c  mov r15,r7
ram:0004991e  jarl 0x000bebf4,lp
ram:00049922  mov r10,r12
ram:00049924  mov r11,r13
ram:00049926  mov r12,r6
ram:00049928  mov r13,r7
ram:0004992a  jarl 0x000be7f4,lp
ram:0004992e  mov r10,r12
ram:00049930  st.w r12,0x34[r29]
ram:00049934  ld.hu 0x1a[sp],r12
ram:00049938  mov r12,r6
ram:0004993a  jarl 0x000be948,lp
ram:0004993e  mov r10,r14
ram:00049940  mov r11,r15
ram:00049942  mov 0x408f4000,r13
ram:00049948  mov 0x0,r12
ram:0004994a  mov r12,r8
ram:0004994c  mov r13,r9
ram:0004994e  mov r14,r6
ram:00049950  mov r15,r7
ram:00049952  jarl 0x000bebf4,lp
ram:00049956  mov r10,r12
ram:00049958  mov r11,r13
ram:0004995a  mov r12,r6
ram:0004995c  mov r13,r7
ram:0004995e  jarl 0x000be7f4,lp
ram:00049962  mov r10,r12
ram:00049964  st.w r12,0x38[r29]
ram:00049968  ld.hu 0x1e[sp],r12
ram:0004996c  mov r12,r6
ram:0004996e  jarl 0x000be948,lp
ram:00049972  mov r10,r14
ram:00049974  mov r11,r15
ram:00049976  mov 0x408f4000,r13
ram:0004997c  mov 0x0,r12
ram:0004997e  mov r12,r8
ram:00049980  mov r13,r9
ram:00049982  mov r14,r6
ram:00049984  mov r15,r7
ram:00049986  jarl 0x000bebf4,lp
ram:0004998a  mov r10,r12
ram:0004998c  mov r11,r13
ram:0004998e  mov r12,r6
ram:00049990  mov r13,r7
ram:00049992  jarl 0x000be7f4,lp
ram:00049996  mov r10,r12
ram:00049998  st.w r12,0x14[r29]
ram:0004999c  ld.hu 0x1c[sp],r12
ram:000499a0  mov r12,r6
ram:000499a2  jarl 0x000be948,lp
ram:000499a6  mov r10,r14
ram:000499a8  mov r11,r15
ram:000499aa  movhi 0x4024,r0,r13
ram:000499ae  mov 0x0,r12
ram:000499b0  mov r12,r8
ram:000499b2  mov r13,r9
ram:000499b4  mov r14,r6
ram:000499b6  mov r15,r7
ram:000499b8  jarl 0x000bebf4,lp
ram:000499bc  mov r10,r12
ram:000499be  mov r11,r13
ram:000499c0  mov r12,r6
ram:000499c2  mov r13,r7
ram:000499c4  jarl 0x000be7f4,lp
ram:000499c8  mov r10,r12
ram:000499ca  st.w r12,0x3c[r29]
ram:000499ce  mov r27,r6
ram:000499d0  jarl 0x000be948,lp
ram:000499d4  mov r10,r14
ram:000499d6  mov r11,r15
ram:000499d8  movhi 0x4024,r0,r13
ram:000499dc  mov 0x0,r12
ram:000499de  mov r12,r8
ram:000499e0  mov r13,r9
ram:000499e2  mov r14,r6
ram:000499e4  mov r15,r7
ram:000499e6  jarl 0x000bebf4,lp
ram:000499ea  mov r10,r12
ram:000499ec  mov r11,r13
ram:000499ee  mov r12,r6
ram:000499f0  mov r13,r7
ram:000499f2  jarl 0x000be7f4,lp
ram:000499f6  mov r10,r11
ram:000499f8  st.w r11,0x40[r29]
ram:000499fc  ld.bu 0x5[sp],r12
ram:00049a00  addi -0x28,r12,r11
ram:00049a04  mov r11,r10
ram:00049a06  zxb r10
ram:00049a08  st.b r10,0x46[r29]
ram:00049a0c  mulhi 0x3c,r26,r16
ram:00049a10  mov r16,r15
ram:00049a12  zxh r15
ram:00049a14  st.h r15,0x4c[r29]
ram:00049a18  mulhi 0x64,r25,r14
ram:00049a1c  mov r14,r13
ram:00049a1e  zxh r13
ram:00049a20  st.h r13,0x4a[r29]
ram:00049a24  mov r28,r12
ram:00049a26  mov r12,r11
ram:00049a28  zxb r11
ram:00049a2a  mov r11,r10
ram:00049a2c  ld.w 0x34[sp],lp
ram:00049a30  ld.w 0x20[sp],r29
ram:00049a34  ld.w 0x24[sp],r28
ram:00049a38  ld.w 0x28[sp],r27
ram:00049a3c  ld.w 0x2c[sp],r26
ram:00049a40  ld.w 0x30[sp],r25
ram:00049a44  addi 0x38,sp,sp
ram:00049a48  jmp [lp]
*/
