// diag_feature_mask @ ram:0003e898  (88 bytes)

/* Table of bits for the DID and DPID access groups */

undefined4 diag_feature_mask(uint param_1)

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
ram:0003e898  mov r6,r10
ram:0003e89a  cmp 0x4,r10
ram:0003e89c  bnc 0x0003e8aa
ram:0003e89e  cmp 0x1,r10
ram:0003e8a0  bc 0x0003e8b8
ram:0003e8a2  be 0x0003e8be
ram:0003e8a4  cmp 0x3,r10
ram:0003e8a6  bc 0x0003e8c4
ram:0003e8a8  br 0x0003e8ca
ram:0003e8aa  LAB_ram_0003e8aa: cmp 0x5,r10
ram:0003e8ac  bc 0x0003e8d0
ram:0003e8ae  be 0x0003e8d6
ram:0003e8b0  cmp 0x7,r10
ram:0003e8b2  bc 0x0003e8dc
ram:0003e8b4  be 0x0003e8e2
ram:0003e8b6  br 0x0003e8e8
ram:0003e8b8  LAB_ram_0003e8b8: movea 0x40,r0,r10
ram:0003e8bc  br 0x0003e8ea
ram:0003e8be  LAB_ram_0003e8be: movea 0x100,r0,r10
ram:0003e8c2  br 0x0003e8ea
ram:0003e8c4  LAB_ram_0003e8c4: movea 0x200,r0,r10
ram:0003e8c8  br 0x0003e8ea
ram:0003e8ca  LAB_ram_0003e8ca: movhi 0x10,r0,r10
ram:0003e8ce  br 0x0003e8ea
ram:0003e8d0  LAB_ram_0003e8d0: movhi 0x20,r0,r10
ram:0003e8d4  br 0x0003e8ea
ram:0003e8d6  LAB_ram_0003e8d6: movhi 0x40,r0,r10
ram:0003e8da  br 0x0003e8ea
ram:0003e8dc  LAB_ram_0003e8dc: movhi 0x80,r0,r10
ram:0003e8e0  br 0x0003e8ea
ram:0003e8e2  LAB_ram_0003e8e2: movhi 0x200,r0,r10
ram:0003e8e6  br 0x0003e8ea
ram:0003e8e8  LAB_ram_0003e8e8: mov 0x0,r10
ram:0003e8ea  LAB_ram_0003e8ea: mov r10,r11
ram:0003e8ec  mov r11,r10
ram:0003e8ee  jmp [lp]
*/
