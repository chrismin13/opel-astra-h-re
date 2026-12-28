// FUN_ram_0003f2d0 @ ram:0003f2d0  (100 bytes)

undefined4 FUN_ram_0003f2d0(uint param_1)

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
ram:0003f2d0  mov r6,r10
ram:0003f2d2  cmp 0x3,r10
ram:0003f2d4  bnc 0x0003f2de
ram:0003f2d6  cmp 0x1,r10
ram:0003f2d8  bc 0x0003f2f6
ram:0003f2da  be 0x0003f2fc
ram:0003f2dc  br 0x0003f302
ram:0003f2de  LAB_ram_0003f2de: cmp 0x6,r10
ram:0003f2e0  bnc 0x0003f2ea
ram:0003f2e2  cmp 0x4,r10
ram:0003f2e4  bc 0x0003f308
ram:0003f2e6  be 0x0003f30e
ram:0003f2e8  br 0x0003f314
ram:0003f2ea  LAB_ram_0003f2ea: cmp 0x7,r10
ram:0003f2ec  bc 0x0003f31a
ram:0003f2ee  be 0x0003f320
ram:0003f2f0  cmp 0x8,r10
ram:0003f2f2  be 0x0003f326
ram:0003f2f4  br 0x0003f32c
ram:0003f2f6  LAB_ram_0003f2f6: movea 0x40,r0,r10
ram:0003f2fa  br 0x0003f32e
ram:0003f2fc  LAB_ram_0003f2fc: movea 0x100,r0,r10
ram:0003f300  br 0x0003f32e
ram:0003f302  LAB_ram_0003f302: movea 0x200,r0,r10
ram:0003f306  br 0x0003f32e
ram:0003f308  LAB_ram_0003f308: movhi 0x8,r0,r10
ram:0003f30c  br 0x0003f32e
ram:0003f30e  LAB_ram_0003f30e: movhi 0x10,r0,r10
ram:0003f312  br 0x0003f32e
ram:0003f314  LAB_ram_0003f314: movhi 0x20,r0,r10
ram:0003f318  br 0x0003f32e
ram:0003f31a  LAB_ram_0003f31a: movhi 0x40,r0,r10
ram:0003f31e  br 0x0003f32e
ram:0003f320  LAB_ram_0003f320: movhi 0x80,r0,r10
ram:0003f324  br 0x0003f32e
ram:0003f326  LAB_ram_0003f326: movhi 0x200,r0,r10
ram:0003f32a  br 0x0003f32e
ram:0003f32c  LAB_ram_0003f32c: mov 0x0,r10
ram:0003f32e  LAB_ram_0003f32e: mov r10,r11
ram:0003f330  mov r11,r10
ram:0003f332  jmp [lp]
*/
