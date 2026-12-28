// gid_dimming_init @ ram:00047e26  (756 bytes)

/* Loads dimming LUT (EEPROM 0x44-0x50); 8.0.1 also 0x19F */

void gid_dimming_init(int param_1)

{
  int iVar1;
  uint uVar2;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x1c))(*(short *)(*(int *)(param_1 + 4) + 0x18) + param_1,0);
  iVar1 = FUN_ram_00047de6();
  iVar1 = eeprom_read(0x44,iVar1 + 0xb8,0xd);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00047de6();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidDimming: Error reading EEPROM, locking PWM level to 25%");
    iVar1 = FUN_ram_00047de6();
    *(undefined1 *)(iVar1 + 0xb6) = 1;
    iVar1 = FUN_ram_00047de6();
    iVar1 = eeprom_read_default(0x44,iVar1 + 0xb8,0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_00047de6();
      FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
      log_printf(
                "CGidDimming: Fatal error! Could not get EEPROM_GID_DIMMING_NIGHT_LUT_X1 default values!"
                );
    }
  }
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_00047de6();
    if (200 < *(byte *)(uVar2 + iVar1 + 0xb8)) {
      iVar1 = FUN_ram_00047de6();
      *(undefined1 *)(uVar2 + iVar1 + 0xb8) = 200;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 7);
  uVar2 = 9;
  do {
    iVar1 = FUN_ram_00047de6();
    if (200 < *(byte *)(uVar2 + iVar1 + 0xb8)) {
      iVar1 = FUN_ram_00047de6();
      *(undefined1 *)(uVar2 + iVar1 + 0xb8) = 200;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xb);
  iVar1 = FUN_ram_00047de6();
  DAT_ram_01000308 = (ushort)*(byte *)(iVar1 + 0xb8) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_0100030c = (ushort)*(byte *)(iVar1 + 0xb9) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_01000310 = (ushort)*(byte *)(iVar1 + 0xba) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_0100030a = (ushort)*(byte *)(iVar1 + 0xbb) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_0100030e = (ushort)*(byte *)(iVar1 + 0xbc) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_01000312 = (ushort)*(byte *)(iVar1 + 0xbd) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_010089c8 = (ushort)*(byte *)(iVar1 + 0xbe) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_01000300 = (ushort)*(byte *)(iVar1 + 0xbf) * 100;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_01000304 = (ushort)*(byte *)(iVar1 + 0xc0) * 100;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_01000302 = (ushort)*(byte *)(iVar1 + 0xc1) * 5;
  iVar1 = FUN_ram_00047de6();
  DAT_ram_01000306 = (ushort)*(byte *)(iVar1 + 0xc2) * 5;
  iVar1 = eeprom_read(0x19e,param_1 + 2,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00047de6();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidDimming: Error reading EEPROM_DCTRL_PRODUCTION_FACTOR, using default value");
  }
  iVar1 = eeprom_read(0x182,param_1 + 0x18,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00047de6();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidDimming: Error reading EEPROM_GID_DIMMING_PWM_LOW_LIMIT, using default value");
  }
  *(uint *)(param_1 + 0x1c) =
       (uint)(&DAT_ram_000f4240 + (uint)*(byte *)(param_1 + 0x18) * -1000) / 1000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


/* ---- disassembly ----
ram:00047e26  add -0xc,sp
ram:00047e28  st.w lp,0x8[sp]
ram:00047e2c  st.w r28,0x4[sp]
ram:00047e30  st.w r29,0x0[sp]
ram:00047e34  mov r6,r28
ram:00047e36  ld.w 0x4[r28],r10
ram:00047e3a  addi 0x18,r10,r10
ram:00047e3e  ld.h 0x0[r10],r16
ram:00047e42  mov r16,r17
ram:00047e44  add r28,r17
ram:00047e46  mov r17,r6
ram:00047e48  mov 0x0,r7
ram:00047e4a  ld.w 0x4[r10],r15
ram:00047e4e  mov 0x47e56,lp
ram:00047e54  jmp [r15]
ram:00047e56  jarl 0x00047de6,lp
ram:00047e5a  movea 0xb8,r10,r10
ram:00047e5e  mov r10,r7
ram:00047e60  movea 0x44,r0,r6
ram:00047e64  mov 0xd,r8
ram:00047e66  jarl 0x0006aa30,lp
ram:00047e6a  cmp r0,r10
ram:00047e6c  bne 0x00047ec0
ram:00047e6e  jarl 0x00047de6,lp
ram:00047e72  ld.w 0x4[r10],r6
ram:00047e76  mov 0x1,r7
ram:00047e78  jarl 0x0002ed06,lp
ram:00047e7c  mov 0xcc7c0,r6
ram:00047e82  jarl 0x0002ed62,lp
ram:00047e86  jarl 0x00047de6,lp
ram:00047e8a  mov 0x1,r14
ram:00047e8c  st.b r14,0xb6[r10]
ram:00047e90  jarl 0x00047de6,lp
ram:00047e94  movea 0xb8,r10,r10
ram:00047e98  mov r10,r7
ram:00047e9a  movea 0x44,r0,r6
ram:00047e9e  mov 0xd,r8
ram:00047ea0  jarl 0x0006a8b6,lp
ram:00047ea4  cmp r0,r10
ram:00047ea6  bne 0x00047ec0
ram:00047ea8  jarl 0x00047de6,lp
ram:00047eac  ld.w 0x4[r10],r6
ram:00047eb0  mov 0x1,r7
ram:00047eb2  jarl 0x0002ed06,lp
ram:00047eb6  mov 0xcc7fc,r6
ram:00047ebc  jarl 0x0002ed62,lp
ram:00047ec0  LAB_ram_00047ec0: mov 0x0,r29
ram:00047ec2  LAB_ram_00047ec2: jarl 0x00047de6,lp
ram:00047ec6  movea 0xb8,r10,r11
ram:00047eca  mov r29,r10
ram:00047ecc  add r11,r10
ram:00047ece  ld.bu 0x0[r10],r10
ram:00047ed2  addi -0xc9,r10,r0
ram:00047ed6  bnc 0x00047eec
ram:00047ed8  jarl 0x00047de6,lp
ram:00047edc  movea 0xb8,r10,r11
ram:00047ee0  mov r29,r10
ram:00047ee2  add r11,r10
ram:00047ee4  movea 0xc8,r0,r11
ram:00047ee8  st.b r11,0x0[r10]
ram:00047eec  LAB_ram_00047eec: add 0x1,r29
ram:00047eee  zxb r29
ram:00047ef0  mov r29,r13
ram:00047ef2  cmp 0x7,r13
ram:00047ef4  bc 0x00047ec2
ram:00047ef6  mov 0x9,r29
ram:00047ef8  LAB_ram_00047ef8: jarl 0x00047de6,lp
ram:00047efc  movea 0xb8,r10,r11
ram:00047f00  mov r29,r10
ram:00047f02  add r11,r10
ram:00047f04  ld.bu 0x0[r10],r10
ram:00047f08  addi -0xc9,r10,r0
ram:00047f0c  bnc 0x00047f22
ram:00047f0e  jarl 0x00047de6,lp
ram:00047f12  movea 0xb8,r10,r11
ram:00047f16  mov r29,r10
ram:00047f18  add r11,r10
ram:00047f1a  movea 0xc8,r0,r11
ram:00047f1e  st.b r11,0x0[r10]
ram:00047f22  LAB_ram_00047f22: add 0x1,r29
ram:00047f24  zxb r29
ram:00047f26  mov r29,r12
ram:00047f28  cmp 0xb,r12
ram:00047f2a  bc 0x00047ef8
ram:00047f2c  jarl 0x00047de6,lp
ram:00047f30  ld.bu 0xb8[r10],r10
ram:00047f34  mul 0x5,r10,r0
ram:00047f38  sxh r10
ram:00047f3a  movhi 0x100,r0,r1
ram:00047f3e  st.h r10,0x308[r1]
ram:00047f42  mov 0x1000308,r10
ram:00047f48  addi 0x4,r10,r29
ram:00047f4c  jarl 0x00047de6,lp
ram:00047f50  movea 0xb8,r10,r10
ram:00047f54  addi 0x1,r10,r10
ram:00047f58  ld.bu 0x0[r10],r10
ram:00047f5c  mul 0x5,r10,r0
ram:00047f60  sxh r10
ram:00047f62  st.h r10,0x0[r29]
ram:00047f66  mov 0x1000308,r10
ram:00047f6c  addi 0x8,r10,r29
ram:00047f70  jarl 0x00047de6,lp
ram:00047f74  movea 0xb8,r10,r10
ram:00047f78  addi 0x2,r10,r10
ram:00047f7c  ld.bu 0x0[r10],r10
ram:00047f80  mul 0x5,r10,r0
ram:00047f84  sxh r10
ram:00047f86  st.h r10,0x0[r29]
ram:00047f8a  jarl 0x00047de6,lp
ram:00047f8e  movea 0xb8,r10,r10
ram:00047f92  addi 0x3,r10,r10
ram:00047f96  ld.bu 0x0[r10],r10
ram:00047f9a  mul 0x5,r10,r0
ram:00047f9e  sxh r10
ram:00047fa0  movhi 0x100,r0,r1
ram:00047fa4  st.h r10,0x30a[r1]
ram:00047fa8  mov 0x1000308,r10
ram:00047fae  addi 0x4,r10,r29
ram:00047fb2  jarl 0x00047de6,lp
ram:00047fb6  movea 0xb8,r10,r10
ram:00047fba  addi 0x4,r10,r10
ram:00047fbe  ld.bu 0x0[r10],r10
ram:00047fc2  mul 0x5,r10,r0
ram:00047fc6  sxh r10
ram:00047fc8  st.h r10,0x2[r29]
ram:00047fcc  mov 0x1000308,r10
ram:00047fd2  addi 0x8,r10,r29
ram:00047fd6  jarl 0x00047de6,lp
ram:00047fda  movea 0xb8,r10,r10
ram:00047fde  addi 0x5,r10,r10
ram:00047fe2  ld.bu 0x0[r10],r10
ram:00047fe6  mul 0x5,r10,r0
ram:00047fea  sxh r10
ram:00047fec  st.h r10,0x2[r29]
ram:00047ff0  jarl 0x00047de6,lp
ram:00047ff4  movea 0xb8,r10,r10
ram:00047ff8  addi 0x6,r10,r10
ram:00047ffc  ld.bu 0x0[r10],r10
ram:00048000  mulhi 0x5,r10,r10
ram:00048004  zxh r10
ram:00048006  movhi 0x101,r0,r1
ram:0004800a  st.h r10,-0x7638[r1]
ram:0004800e  jarl 0x00047de6,lp
ram:00048012  movea 0xb8,r10,r10
ram:00048016  addi 0x7,r10,r10
ram:0004801a  ld.bu 0x0[r10],r10
ram:0004801e  mulhi 0x64,r10,r10
ram:00048022  sxh r10
ram:00048024  movhi 0x100,r0,r1
ram:00048028  st.h r10,0x300[r1]
ram:0004802c  mov 0x1000300,r10
ram:00048032  addi 0x4,r10,r29
ram:00048036  jarl 0x00047de6,lp
ram:0004803a  movea 0xb8,r10,r10
ram:0004803e  addi 0x8,r10,r10
ram:00048042  ld.bu 0x0[r10],r10
ram:00048046  mulhi 0x64,r10,r10
ram:0004804a  sxh r10
ram:0004804c  st.h r10,0x0[r29]
ram:00048050  jarl 0x00047de6,lp
ram:00048054  movea 0xb8,r10,r10
ram:00048058  addi 0x9,r10,r10
ram:0004805c  ld.bu 0x0[r10],r10
ram:00048060  mul 0x5,r10,r0
ram:00048064  sxh r10
ram:00048066  movhi 0x100,r0,r1
ram:0004806a  st.h r10,0x302[r1]
ram:0004806e  mov 0x1000300,r10
ram:00048074  addi 0x4,r10,r29
ram:00048078  jarl 0x00047de6,lp
ram:0004807c  movea 0xb8,r10,r10
ram:00048080  addi 0xa,r10,r10
ram:00048084  ld.bu 0x0[r10],r10
ram:00048088  mul 0x5,r10,r0
ram:0004808c  sxh r10
ram:0004808e  st.h r10,0x2[r29]
ram:00048092  movea 0x2,r28,r7
ram:00048096  movea 0x19e,r0,r6
ram:0004809a  mov 0x1,r8
ram:0004809c  jarl 0x0006aa30,lp
ram:000480a0  cmp r0,r10
ram:000480a2  bne 0x000480bc
ram:000480a4  jarl 0x00047de6,lp
ram:000480a8  ld.w 0x4[r10],r6
ram:000480ac  mov 0x1,r7
ram:000480ae  jarl 0x0002ed06,lp
ram:000480b2  mov 0xcc854,r6
ram:000480b8  jarl 0x0002ed62,lp
ram:000480bc  LAB_ram_000480bc: movea 0x18,r28,r7
ram:000480c0  movea 0x182,r0,r6
ram:000480c4  mov 0x1,r8
ram:000480c6  jarl 0x0006aa30,lp
ram:000480ca  cmp r0,r10
ram:000480cc  bne 0x000480e6
ram:000480ce  jarl 0x00047de6,lp
ram:000480d2  ld.w 0x4[r10],r6
ram:000480d6  mov 0x1,r7
ram:000480d8  jarl 0x0002ed06,lp
ram:000480dc  mov 0xcc8a4,r6
ram:000480e2  jarl 0x0002ed62,lp
ram:000480e6  LAB_ram_000480e6: ld.bu 0x18[r28],r10
ram:000480ea  mulhi 0x3e8,r10,r11
ram:000480ee  mov 0xf4240,r16
ram:000480f4  mov r16,r17
ram:000480f6  sub r11,r17
ram:000480f8  movea 0x3e8,r0,r14
ram:000480fc  mov r17,r13
ram:000480fe  divh r14,r13
ram:00048100  mov r13,r15
ram:00048102  st.w r15,0x1c[r28]
ram:00048106  st.w r0,0x14[r28]
ram:0004810a  ld.w 0x8[sp],lp
ram:0004810e  ld.w 0x0[sp],r29
ram:00048112  ld.w 0x4[sp],r28
ram:00048116  add 0xc,sp
ram:00048118  jmp [lp]
*/
