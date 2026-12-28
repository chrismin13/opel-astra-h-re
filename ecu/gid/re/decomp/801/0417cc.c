// FUN_ram_000417cc @ ram:000417cc  (88 bytes)

undefined4 FUN_ram_000417cc(uint param_1)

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
ram:000417cc  mov r6,r10
ram:000417ce  cmp 0x4,r10
ram:000417d0  bnc 0x000417de
ram:000417d2  cmp 0x1,r10
ram:000417d4  bc 0x000417ec
ram:000417d6  be 0x000417f2
ram:000417d8  cmp 0x3,r10
ram:000417da  bc 0x000417f8
ram:000417dc  br 0x000417fe
ram:000417de  LAB_ram_000417de: cmp 0x5,r10
ram:000417e0  bc 0x00041804
ram:000417e2  be 0x0004180a
ram:000417e4  cmp 0x7,r10
ram:000417e6  bc 0x00041810
ram:000417e8  be 0x00041816
ram:000417ea  br 0x0004181c
ram:000417ec  LAB_ram_000417ec: movea 0x40,r0,r10
ram:000417f0  br 0x0004181e
ram:000417f2  LAB_ram_000417f2: movea 0x100,r0,r10
ram:000417f6  br 0x0004181e
ram:000417f8  LAB_ram_000417f8: movea 0x200,r0,r10
ram:000417fc  br 0x0004181e
ram:000417fe  LAB_ram_000417fe: movhi 0x10,r0,r10
ram:00041802  br 0x0004181e
ram:00041804  LAB_ram_00041804: movhi 0x20,r0,r10
ram:00041808  br 0x0004181e
ram:0004180a  LAB_ram_0004180a: movhi 0x40,r0,r10
ram:0004180e  br 0x0004181e
ram:00041810  LAB_ram_00041810: movhi 0x80,r0,r10
ram:00041814  br 0x0004181e
ram:00041816  LAB_ram_00041816: movhi 0x200,r0,r10
ram:0004181a  br 0x0004181e
ram:0004181c  LAB_ram_0004181c: mov 0x0,r10
ram:0004181e  LAB_ram_0004181e: mov r10,r11
ram:00041820  mov r11,r10
ram:00041822  jmp [lp]
*/
