// diag_feature_mask @ ram:0003e87a  (88 bytes)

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
ram:0003e87a  mov r6,r10
ram:0003e87c  cmp 0x4,r10
ram:0003e87e  bnc 0x0003e88c
ram:0003e880  cmp 0x1,r10
ram:0003e882  bc 0x0003e89a
ram:0003e884  be 0x0003e8a0
ram:0003e886  cmp 0x3,r10
ram:0003e888  bc 0x0003e8a6
ram:0003e88a  br 0x0003e8ac
ram:0003e88c  LAB_ram_0003e88c: cmp 0x5,r10
ram:0003e88e  bc 0x0003e8b2
ram:0003e890  be 0x0003e8b8
ram:0003e892  cmp 0x7,r10
ram:0003e894  bc 0x0003e8be
ram:0003e896  be 0x0003e8c4
ram:0003e898  br 0x0003e8ca
ram:0003e89a  LAB_ram_0003e89a: movea 0x40,r0,r10
ram:0003e89e  br 0x0003e8cc
ram:0003e8a0  LAB_ram_0003e8a0: movea 0x100,r0,r10
ram:0003e8a4  br 0x0003e8cc
ram:0003e8a6  LAB_ram_0003e8a6: movea 0x200,r0,r10
ram:0003e8aa  br 0x0003e8cc
ram:0003e8ac  LAB_ram_0003e8ac: movhi 0x10,r0,r10
ram:0003e8b0  br 0x0003e8cc
ram:0003e8b2  LAB_ram_0003e8b2: movhi 0x20,r0,r10
ram:0003e8b6  br 0x0003e8cc
ram:0003e8b8  LAB_ram_0003e8b8: movhi 0x40,r0,r10
ram:0003e8bc  br 0x0003e8cc
ram:0003e8be  LAB_ram_0003e8be: movhi 0x80,r0,r10
ram:0003e8c2  br 0x0003e8cc
ram:0003e8c4  LAB_ram_0003e8c4: movhi 0x200,r0,r10
ram:0003e8c8  br 0x0003e8cc
ram:0003e8ca  LAB_ram_0003e8ca: mov 0x0,r10
ram:0003e8cc  LAB_ram_0003e8cc: mov r10,r11
ram:0003e8ce  mov r11,r10
ram:0003e8d0  jmp [lp]
*/
