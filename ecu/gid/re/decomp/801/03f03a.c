// FUN_ram_0003f03a @ ram:0003f03a  (88 bytes)

undefined4 FUN_ram_0003f03a(uint param_1)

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
ram:0003f03a  mov r6,r10
ram:0003f03c  cmp 0x4,r10
ram:0003f03e  bnc 0x0003f04c
ram:0003f040  cmp 0x1,r10
ram:0003f042  bc 0x0003f05a
ram:0003f044  be 0x0003f060
ram:0003f046  cmp 0x3,r10
ram:0003f048  bc 0x0003f066
ram:0003f04a  br 0x0003f06c
ram:0003f04c  LAB_ram_0003f04c: cmp 0x5,r10
ram:0003f04e  bc 0x0003f072
ram:0003f050  be 0x0003f078
ram:0003f052  cmp 0x7,r10
ram:0003f054  bc 0x0003f07e
ram:0003f056  be 0x0003f084
ram:0003f058  br 0x0003f08a
ram:0003f05a  LAB_ram_0003f05a: movea 0x40,r0,r10
ram:0003f05e  br 0x0003f08c
ram:0003f060  LAB_ram_0003f060: movea 0x100,r0,r10
ram:0003f064  br 0x0003f08c
ram:0003f066  LAB_ram_0003f066: movea 0x200,r0,r10
ram:0003f06a  br 0x0003f08c
ram:0003f06c  LAB_ram_0003f06c: movhi 0x10,r0,r10
ram:0003f070  br 0x0003f08c
ram:0003f072  LAB_ram_0003f072: movhi 0x20,r0,r10
ram:0003f076  br 0x0003f08c
ram:0003f078  LAB_ram_0003f078: movhi 0x40,r0,r10
ram:0003f07c  br 0x0003f08c
ram:0003f07e  LAB_ram_0003f07e: movhi 0x80,r0,r10
ram:0003f082  br 0x0003f08c
ram:0003f084  LAB_ram_0003f084: movhi 0x200,r0,r10
ram:0003f088  br 0x0003f08c
ram:0003f08a  LAB_ram_0003f08a: mov 0x0,r10
ram:0003f08c  LAB_ram_0003f08c: mov r10,r11
ram:0003f08e  mov r11,r10
ram:0003f090  jmp [lp]
*/
