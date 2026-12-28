// FUN_ram_00041a20 @ ram:00041a20  (100 bytes)

undefined4 FUN_ram_00041a20(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 3) {
    if (param_1 == 0) {
      uVar1 = 0x40;
    }
    else if (param_1 == 1) {
      uVar1 = 0x100;
    }
    else {
      uVar1 = 0x200;
    }
  }
  else if (param_1 < 6) {
    if (param_1 < 4) {
      uVar1 = 0x80000;
    }
    else if (param_1 == 4) {
      uVar1 = 0x100000;
    }
    else {
      uVar1 = 0x200000;
    }
  }
  else if (param_1 < 7) {
    uVar1 = 0x400000;
  }
  else if (param_1 == 7) {
    uVar1 = 0x800000;
  }
  else if (param_1 == 8) {
    uVar1 = 0x2000000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041a20  mov r6,r10
ram:00041a22  cmp 0x3,r10
ram:00041a24  bnc 0x00041a2e
ram:00041a26  cmp 0x1,r10
ram:00041a28  bc 0x00041a46
ram:00041a2a  be 0x00041a4c
ram:00041a2c  br 0x00041a52
ram:00041a2e  LAB_ram_00041a2e: cmp 0x6,r10
ram:00041a30  bnc 0x00041a3a
ram:00041a32  cmp 0x4,r10
ram:00041a34  bc 0x00041a58
ram:00041a36  be 0x00041a5e
ram:00041a38  br 0x00041a64
ram:00041a3a  LAB_ram_00041a3a: cmp 0x7,r10
ram:00041a3c  bc 0x00041a6a
ram:00041a3e  be 0x00041a70
ram:00041a40  cmp 0x8,r10
ram:00041a42  be 0x00041a76
ram:00041a44  br 0x00041a7c
ram:00041a46  LAB_ram_00041a46: movea 0x40,r0,r10
ram:00041a4a  br 0x00041a7e
ram:00041a4c  LAB_ram_00041a4c: movea 0x100,r0,r10
ram:00041a50  br 0x00041a7e
ram:00041a52  LAB_ram_00041a52: movea 0x200,r0,r10
ram:00041a56  br 0x00041a7e
ram:00041a58  LAB_ram_00041a58: movhi 0x8,r0,r10
ram:00041a5c  br 0x00041a7e
ram:00041a5e  LAB_ram_00041a5e: movhi 0x10,r0,r10
ram:00041a62  br 0x00041a7e
ram:00041a64  LAB_ram_00041a64: movhi 0x20,r0,r10
ram:00041a68  br 0x00041a7e
ram:00041a6a  LAB_ram_00041a6a: movhi 0x40,r0,r10
ram:00041a6e  br 0x00041a7e
ram:00041a70  LAB_ram_00041a70: movhi 0x80,r0,r10
ram:00041a74  br 0x00041a7e
ram:00041a76  LAB_ram_00041a76: movhi 0x200,r0,r10
ram:00041a7a  br 0x00041a7e
ram:00041a7c  LAB_ram_00041a7c: mov 0x0,r10
ram:00041a7e  LAB_ram_00041a7e: mov r10,r11
ram:00041a80  mov r11,r10
ram:00041a82  jmp [lp]
*/
