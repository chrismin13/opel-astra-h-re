// diag2_feature_mask @ ram:00041082  (88 bytes)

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
ram:00041082  mov r6,r10
ram:00041084  cmp 0x4,r10
ram:00041086  bnc 0x00041094
ram:00041088  cmp 0x1,r10
ram:0004108a  bc 0x000410a2
ram:0004108c  be 0x000410a8
ram:0004108e  cmp 0x3,r10
ram:00041090  bc 0x000410ae
ram:00041092  br 0x000410b4
ram:00041094  LAB_ram_00041094: cmp 0x5,r10
ram:00041096  bc 0x000410ba
ram:00041098  be 0x000410c0
ram:0004109a  cmp 0x7,r10
ram:0004109c  bc 0x000410c6
ram:0004109e  be 0x000410cc
ram:000410a0  br 0x000410d2
ram:000410a2  LAB_ram_000410a2: movea 0x40,r0,r10
ram:000410a6  br 0x000410d4
ram:000410a8  LAB_ram_000410a8: movea 0x100,r0,r10
ram:000410ac  br 0x000410d4
ram:000410ae  LAB_ram_000410ae: movea 0x200,r0,r10
ram:000410b2  br 0x000410d4
ram:000410b4  LAB_ram_000410b4: movhi 0x10,r0,r10
ram:000410b8  br 0x000410d4
ram:000410ba  LAB_ram_000410ba: movhi 0x20,r0,r10
ram:000410be  br 0x000410d4
ram:000410c0  LAB_ram_000410c0: movhi 0x40,r0,r10
ram:000410c4  br 0x000410d4
ram:000410c6  LAB_ram_000410c6: movhi 0x80,r0,r10
ram:000410ca  br 0x000410d4
ram:000410cc  LAB_ram_000410cc: movhi 0x200,r0,r10
ram:000410d0  br 0x000410d4
ram:000410d2  LAB_ram_000410d2: mov 0x0,r10
ram:000410d4  LAB_ram_000410d4: mov r10,r11
ram:000410d6  mov r11,r10
ram:000410d8  jmp [lp]
*/
