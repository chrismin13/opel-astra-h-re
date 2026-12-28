// gid_dimming_init @ ram:00047d2e  (796 bytes)

/* Loads dimming LUT (EEPROM 0x44-0x50); 8.0.1 also 0x19F */

void gid_dimming_init(int param_1)

{
  int iVar1;
  uint uVar2;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x1c))(*(short *)(*(int *)(param_1 + 4) + 0x18) + param_1,0);
  iVar1 = FUN_ram_00047cee();
  iVar1 = eeprom_read(0x44,iVar1 + 0xbc,0xd);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00047cee();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidDimming: Error reading EEPROM, locking PWM level to 25%");
    iVar1 = FUN_ram_00047cee();
    *(undefined1 *)(iVar1 + 0xba) = 1;
    iVar1 = FUN_ram_00047cee();
    iVar1 = eeprom_read_default(0x44,iVar1 + 0xbc,0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_00047cee();
      FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
      log_printf(
                "CGidDimming: Fatal error! Could not get EEPROM_GID_DIMMING_NIGHT_LUT_X1 default values!"
                );
    }
  }
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_00047cee();
    if (200 < *(byte *)(uVar2 + iVar1 + 0xbc)) {
      iVar1 = FUN_ram_00047cee();
      *(undefined1 *)(uVar2 + iVar1 + 0xbc) = 200;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 7);
  uVar2 = 9;
  do {
    iVar1 = FUN_ram_00047cee();
    if (200 < *(byte *)(uVar2 + iVar1 + 0xbc)) {
      iVar1 = FUN_ram_00047cee();
      *(undefined1 *)(uVar2 + iVar1 + 0xbc) = 200;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xb);
  iVar1 = FUN_ram_00047cee();
  DAT_ram_0100030c = (ushort)*(byte *)(iVar1 + 0xbc) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_01000310 = (ushort)*(byte *)(iVar1 + 0xbd) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_01000314 = (ushort)*(byte *)(iVar1 + 0xbe) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_0100030e = (ushort)*(byte *)(iVar1 + 0xbf) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_01000312 = (ushort)*(byte *)(iVar1 + 0xc0) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_01000316 = (ushort)*(byte *)(iVar1 + 0xc1) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_010089cc = (ushort)*(byte *)(iVar1 + 0xc2) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_01000304 = (ushort)*(byte *)(iVar1 + 0xc3) * 100;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_01000308 = (ushort)*(byte *)(iVar1 + 0xc4) * 100;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_01000306 = (ushort)*(byte *)(iVar1 + 0xc5) * 5;
  iVar1 = FUN_ram_00047cee();
  DAT_ram_0100030a = (ushort)*(byte *)(iVar1 + 0xc6) * 5;
  iVar1 = eeprom_read(0x19e,param_1 + 2,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00047cee();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidDimming: Error reading EEPROM_DCTRL_PRODUCTION_FACTOR, using default value");
  }
  iVar1 = eeprom_read(0x182,param_1 + 0x18,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00047cee();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidDimming: Error reading EEPROM_GID_DIMMING_PWM_LOW_LIMIT, using default value");
  }
  iVar1 = eeprom_read(0x19f,param_1 + 0x19,1);
  if ((iVar1 == 0) && (iVar1 = eeprom_read_default(0x19f,param_1 + 0x19,1), iVar1 == 0)) {
    iVar1 = FUN_ram_00047cee();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf(
              "CCidDimming: FATAL ERROR!!! Could not load default value for GID PWM Low dim gradient!"
              );
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


/* ---- disassembly ----
ram:00047d2e  add -0xc,sp
ram:00047d30  st.w lp,0x8[sp]
ram:00047d34  st.w r28,0x4[sp]
ram:00047d38  st.w r29,0x0[sp]
ram:00047d3c  mov r6,r28
ram:00047d3e  ld.w 0x4[r28],r10
ram:00047d42  addi 0x18,r10,r10
ram:00047d46  ld.h 0x0[r10],r16
ram:00047d4a  mov r16,r17
ram:00047d4c  add r28,r17
ram:00047d4e  mov r17,r6
ram:00047d50  mov 0x0,r7
ram:00047d52  ld.w 0x4[r10],r15
ram:00047d56  mov 0x47d5e,lp
ram:00047d5c  jmp [r15]
ram:00047d5e  jarl 0x00047cee,lp
ram:00047d62  movea 0xbc,r10,r10
ram:00047d66  mov r10,r7
ram:00047d68  movea 0x44,r0,r6
ram:00047d6c  mov 0xd,r8
ram:00047d6e  jarl 0x0006aab0,lp
ram:00047d72  cmp r0,r10
ram:00047d74  bne 0x00047dc8
ram:00047d76  jarl 0x00047cee,lp
ram:00047d7a  ld.w 0x4[r10],r6
ram:00047d7e  mov 0x1,r7
ram:00047d80  jarl 0x0002ea64,lp
ram:00047d84  mov 0xcd6b0,r6
ram:00047d8a  jarl 0x0002eac0,lp
ram:00047d8e  jarl 0x00047cee,lp
ram:00047d92  mov 0x1,r14
ram:00047d94  st.b r14,0xba[r10]
ram:00047d98  jarl 0x00047cee,lp
ram:00047d9c  movea 0xbc,r10,r10
ram:00047da0  mov r10,r7
ram:00047da2  movea 0x44,r0,r6
ram:00047da6  mov 0xd,r8
ram:00047da8  jarl 0x0006a8d6,lp
ram:00047dac  cmp r0,r10
ram:00047dae  bne 0x00047dc8
ram:00047db0  jarl 0x00047cee,lp
ram:00047db4  ld.w 0x4[r10],r6
ram:00047db8  mov 0x1,r7
ram:00047dba  jarl 0x0002ea64,lp
ram:00047dbe  mov 0xcd6ec,r6
ram:00047dc4  jarl 0x0002eac0,lp
ram:00047dc8  LAB_ram_00047dc8: mov 0x0,r29
ram:00047dca  LAB_ram_00047dca: jarl 0x00047cee,lp
ram:00047dce  movea 0xbc,r10,r11
ram:00047dd2  mov r29,r10
ram:00047dd4  add r11,r10
ram:00047dd6  ld.bu 0x0[r10],r10
ram:00047dda  addi -0xc9,r10,r0
ram:00047dde  bnc 0x00047df4
ram:00047de0  jarl 0x00047cee,lp
ram:00047de4  movea 0xbc,r10,r11
ram:00047de8  mov r29,r10
ram:00047dea  add r11,r10
ram:00047dec  movea 0xc8,r0,r11
ram:00047df0  st.b r11,0x0[r10]
ram:00047df4  LAB_ram_00047df4: add 0x1,r29
ram:00047df6  zxb r29
ram:00047df8  mov r29,r13
ram:00047dfa  cmp 0x7,r13
ram:00047dfc  bc 0x00047dca
ram:00047dfe  mov 0x9,r29
ram:00047e00  LAB_ram_00047e00: jarl 0x00047cee,lp
ram:00047e04  movea 0xbc,r10,r11
ram:00047e08  mov r29,r10
ram:00047e0a  add r11,r10
ram:00047e0c  ld.bu 0x0[r10],r10
ram:00047e10  addi -0xc9,r10,r0
ram:00047e14  bnc 0x00047e2a
ram:00047e16  jarl 0x00047cee,lp
ram:00047e1a  movea 0xbc,r10,r11
ram:00047e1e  mov r29,r10
ram:00047e20  add r11,r10
ram:00047e22  movea 0xc8,r0,r11
ram:00047e26  st.b r11,0x0[r10]
ram:00047e2a  LAB_ram_00047e2a: add 0x1,r29
ram:00047e2c  zxb r29
ram:00047e2e  mov r29,r12
ram:00047e30  cmp 0xb,r12
ram:00047e32  bc 0x00047e00
ram:00047e34  jarl 0x00047cee,lp
ram:00047e38  ld.bu 0xbc[r10],r10
ram:00047e3c  mul 0x5,r10,r0
ram:00047e40  sxh r10
ram:00047e42  movhi 0x100,r0,r1
ram:00047e46  st.h r10,0x30c[r1]
ram:00047e4a  mov 0x100030c,r10
ram:00047e50  addi 0x4,r10,r29
ram:00047e54  jarl 0x00047cee,lp
ram:00047e58  movea 0xbc,r10,r10
ram:00047e5c  addi 0x1,r10,r10
ram:00047e60  ld.bu 0x0[r10],r10
ram:00047e64  mul 0x5,r10,r0
ram:00047e68  sxh r10
ram:00047e6a  st.h r10,0x0[r29]
ram:00047e6e  mov 0x100030c,r10
ram:00047e74  addi 0x8,r10,r29
ram:00047e78  jarl 0x00047cee,lp
ram:00047e7c  movea 0xbc,r10,r10
ram:00047e80  addi 0x2,r10,r10
ram:00047e84  ld.bu 0x0[r10],r10
ram:00047e88  mul 0x5,r10,r0
ram:00047e8c  sxh r10
ram:00047e8e  st.h r10,0x0[r29]
ram:00047e92  jarl 0x00047cee,lp
ram:00047e96  movea 0xbc,r10,r10
ram:00047e9a  addi 0x3,r10,r10
ram:00047e9e  ld.bu 0x0[r10],r10
ram:00047ea2  mul 0x5,r10,r0
ram:00047ea6  sxh r10
ram:00047ea8  movhi 0x100,r0,r1
ram:00047eac  st.h r10,0x30e[r1]
ram:00047eb0  mov 0x100030c,r10
ram:00047eb6  addi 0x4,r10,r29
ram:00047eba  jarl 0x00047cee,lp
ram:00047ebe  movea 0xbc,r10,r10
ram:00047ec2  addi 0x4,r10,r10
ram:00047ec6  ld.bu 0x0[r10],r10
ram:00047eca  mul 0x5,r10,r0
ram:00047ece  sxh r10
ram:00047ed0  st.h r10,0x2[r29]
ram:00047ed4  mov 0x100030c,r10
ram:00047eda  addi 0x8,r10,r29
ram:00047ede  jarl 0x00047cee,lp
ram:00047ee2  movea 0xbc,r10,r10
ram:00047ee6  addi 0x5,r10,r10
ram:00047eea  ld.bu 0x0[r10],r10
ram:00047eee  mul 0x5,r10,r0
ram:00047ef2  sxh r10
ram:00047ef4  st.h r10,0x2[r29]
ram:00047ef8  jarl 0x00047cee,lp
ram:00047efc  movea 0xbc,r10,r10
ram:00047f00  addi 0x6,r10,r10
ram:00047f04  ld.bu 0x0[r10],r10
ram:00047f08  mulhi 0x5,r10,r10
ram:00047f0c  zxh r10
ram:00047f0e  movhi 0x101,r0,r1
ram:00047f12  st.h r10,-0x7634[r1]
ram:00047f16  jarl 0x00047cee,lp
ram:00047f1a  movea 0xbc,r10,r10
ram:00047f1e  addi 0x7,r10,r10
ram:00047f22  ld.bu 0x0[r10],r10
ram:00047f26  mulhi 0x64,r10,r10
ram:00047f2a  sxh r10
ram:00047f2c  movhi 0x100,r0,r1
ram:00047f30  st.h r10,0x304[r1]
ram:00047f34  mov 0x1000304,r10
ram:00047f3a  addi 0x4,r10,r29
ram:00047f3e  jarl 0x00047cee,lp
ram:00047f42  movea 0xbc,r10,r10
ram:00047f46  addi 0x8,r10,r10
ram:00047f4a  ld.bu 0x0[r10],r10
ram:00047f4e  mulhi 0x64,r10,r10
ram:00047f52  sxh r10
ram:00047f54  st.h r10,0x0[r29]
ram:00047f58  jarl 0x00047cee,lp
ram:00047f5c  movea 0xbc,r10,r10
ram:00047f60  addi 0x9,r10,r10
ram:00047f64  ld.bu 0x0[r10],r10
ram:00047f68  mul 0x5,r10,r0
ram:00047f6c  sxh r10
ram:00047f6e  movhi 0x100,r0,r1
ram:00047f72  st.h r10,0x306[r1]
ram:00047f76  mov 0x1000304,r10
ram:00047f7c  addi 0x4,r10,r29
ram:00047f80  jarl 0x00047cee,lp
ram:00047f84  movea 0xbc,r10,r10
ram:00047f88  addi 0xa,r10,r10
ram:00047f8c  ld.bu 0x0[r10],r10
ram:00047f90  mul 0x5,r10,r0
ram:00047f94  sxh r10
ram:00047f96  st.h r10,0x2[r29]
ram:00047f9a  movea 0x2,r28,r7
ram:00047f9e  movea 0x19e,r0,r6
ram:00047fa2  mov 0x1,r8
ram:00047fa4  jarl 0x0006aab0,lp
ram:00047fa8  cmp r0,r10
ram:00047faa  bne 0x00047fc4
ram:00047fac  jarl 0x00047cee,lp
ram:00047fb0  ld.w 0x4[r10],r6
ram:00047fb4  mov 0x1,r7
ram:00047fb6  jarl 0x0002ea64,lp
ram:00047fba  mov 0xcd744,r6
ram:00047fc0  jarl 0x0002eac0,lp
ram:00047fc4  LAB_ram_00047fc4: movea 0x18,r28,r7
ram:00047fc8  movea 0x182,r0,r6
ram:00047fcc  mov 0x1,r8
ram:00047fce  jarl 0x0006aab0,lp
ram:00047fd2  cmp r0,r10
ram:00047fd4  bne 0x00047fee
ram:00047fd6  jarl 0x00047cee,lp
ram:00047fda  ld.w 0x4[r10],r6
ram:00047fde  mov 0x1,r7
ram:00047fe0  jarl 0x0002ea64,lp
ram:00047fe4  mov 0xcd794,r6
ram:00047fea  jarl 0x0002eac0,lp
ram:00047fee  LAB_ram_00047fee: movea 0x19,r28,r7
ram:00047ff2  movea 0x19f,r0,r6
ram:00047ff6  mov 0x1,r8
ram:00047ff8  jarl 0x0006aab0,lp
ram:00047ffc  cmp r0,r10
ram:00047ffe  bne 0x0004802e
ram:00048000  movea 0x19,r28,r7
ram:00048004  movea 0x19f,r0,r6
ram:00048008  mov 0x1,r8
ram:0004800a  jarl 0x0006a8d6,lp
ram:0004800e  cmp r0,r10
ram:00048010  bne 0x0004802e
ram:00048012  jarl 0x00047cee,lp
ram:00048016  ld.w 0x4[r10],r6
ram:0004801a  mov 0x1,r7
ram:0004801c  jarl 0x0002ea64,lp
ram:00048020  mov 0xcd7e8,r6
ram:00048026  jarl 0x0002eac0,lp
ram:0004802a  st.b r0,0x19[r28]
ram:0004802e  LAB_ram_0004802e: st.w r0,0x1c[r28]
ram:00048032  st.w r0,0x20[r28]
ram:00048036  st.w r0,0x14[r28]
ram:0004803a  ld.w 0x8[sp],lp
ram:0004803e  ld.w 0x0[sp],r29
ram:00048042  ld.w 0x4[sp],r28
ram:00048046  add 0xc,sp
ram:00048048  jmp [lp]
*/
