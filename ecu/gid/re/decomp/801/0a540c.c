// FUN_ram_000a540c @ ram:000a540c  (94 bytes)

undefined4 FUN_ram_000a540c(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x84) {
    if (0x80 < param_1) {
      if (param_1 == 0x81) {
        uVar1 = 0;
      }
      else if (param_1 < 0x83) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
    }
  }
  else if (param_1 == 0x84) {
    uVar1 = 3;
  }
  else if (0x90 < param_1) {
    if (param_1 == 0x91) {
      uVar1 = 4;
    }
    else if (param_1 < 0x93) {
      uVar1 = 5;
    }
    else if (param_1 == 0x93) {
      uVar1 = 6;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a540c  mov 0x0,r10
ram:000a540e  mov r6,r11
ram:000a5410  movea 0x84,r0,r18
ram:000a5414  cmp r18,r11
ram:000a5416  bnc 0x000a542c
ram:000a5418  movea 0x81,r0,r18
ram:000a541c  cmp r18,r11
ram:000a541e  bc 0x000a5464
ram:000a5420  be 0x000a544a
ram:000a5422  movea 0x83,r0,r18
ram:000a5426  cmp r18,r11
ram:000a5428  bc 0x000a544e
ram:000a542a  br 0x000a5452
ram:000a542c  LAB_ram_000a542c: movea 0x84,r0,r18
ram:000a5430  cmp r18,r11
ram:000a5432  be 0x000a5456
ram:000a5434  movea 0x91,r0,r18
ram:000a5438  cmp r18,r11
ram:000a543a  bc 0x000a5464
ram:000a543c  be 0x000a545a
ram:000a543e  movea 0x93,r0,r18
ram:000a5442  cmp r18,r11
ram:000a5444  bc 0x000a545e
ram:000a5446  be 0x000a5462
ram:000a5448  br 0x000a5464
ram:000a544a  LAB_ram_000a544a: mov 0x0,r10
ram:000a544c  br 0x000a5464
ram:000a544e  LAB_ram_000a544e: mov 0x1,r10
ram:000a5450  br 0x000a5464
ram:000a5452  LAB_ram_000a5452: mov 0x2,r10
ram:000a5454  br 0x000a5464
ram:000a5456  LAB_ram_000a5456: mov 0x3,r10
ram:000a5458  br 0x000a5464
ram:000a545a  LAB_ram_000a545a: mov 0x4,r10
ram:000a545c  br 0x000a5464
ram:000a545e  LAB_ram_000a545e: mov 0x5,r10
ram:000a5460  br 0x000a5464
ram:000a5462  LAB_ram_000a5462: mov 0x6,r10
ram:000a5464  LAB_ram_000a5464: mov r10,r11
ram:000a5466  mov r11,r10
ram:000a5468  jmp [lp]
*/
