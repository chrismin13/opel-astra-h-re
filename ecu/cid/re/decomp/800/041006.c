// diag2_feature_mask @ ram:00041006  (88 bytes)

/* Same as 03E87A for the LS-CAN list */

undefined4 diag2_feature_mask(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 4) {
    if (param_1 == 0) {
      uVar1 = 0x40;
    }
    else if (param_1 == 1) {
      uVar1 = 0x100;
    }
    else if (param_1 < 3) {
      uVar1 = 0x200;
    }
    else {
      uVar1 = 0x100000;
    }
  }
  else if (param_1 < 5) {
    uVar1 = 0x200000;
  }
  else if (param_1 == 5) {
    uVar1 = 0x400000;
  }
  else if (param_1 < 7) {
    uVar1 = 0x800000;
  }
  else if (param_1 == 7) {
    uVar1 = 0x2000000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041006  mov r6,r10
ram:00041008  cmp 0x4,r10
ram:0004100a  bnc 0x00041018
ram:0004100c  cmp 0x1,r10
ram:0004100e  bc 0x00041026
ram:00041010  be 0x0004102c
ram:00041012  cmp 0x3,r10
ram:00041014  bc 0x00041032
ram:00041016  br 0x00041038
ram:00041018  LAB_ram_00041018: cmp 0x5,r10
ram:0004101a  bc 0x0004103e
ram:0004101c  be 0x00041044
ram:0004101e  cmp 0x7,r10
ram:00041020  bc 0x0004104a
ram:00041022  be 0x00041050
ram:00041024  br 0x00041056
ram:00041026  LAB_ram_00041026: movea 0x40,r0,r10
ram:0004102a  br 0x00041058
ram:0004102c  LAB_ram_0004102c: movea 0x100,r0,r10
ram:00041030  br 0x00041058
ram:00041032  LAB_ram_00041032: movea 0x200,r0,r10
ram:00041036  br 0x00041058
ram:00041038  LAB_ram_00041038: movhi 0x10,r0,r10
ram:0004103c  br 0x00041058
ram:0004103e  LAB_ram_0004103e: movhi 0x20,r0,r10
ram:00041042  br 0x00041058
ram:00041044  LAB_ram_00041044: movhi 0x40,r0,r10
ram:00041048  br 0x00041058
ram:0004104a  LAB_ram_0004104a: movhi 0x80,r0,r10
ram:0004104e  br 0x00041058
ram:00041050  LAB_ram_00041050: movhi 0x200,r0,r10
ram:00041054  br 0x00041058
ram:00041056  LAB_ram_00041056: mov 0x0,r10
ram:00041058  LAB_ram_00041058: mov r10,r11
ram:0004105a  mov r11,r10
ram:0004105c  jmp [lp]
*/
