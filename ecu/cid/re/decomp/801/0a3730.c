// Swc_ButtonIndex @ ram:000a3730  (94 bytes)

/* 0x81-0x84 to 0-3, 0x91-0x93 to 4-6 */

undefined4 Swc_ButtonIndex(uint param_1)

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
ram:000a3730  mov 0x0,r10
ram:000a3732  mov r6,r11
ram:000a3734  movea 0x84,r0,r18
ram:000a3738  cmp r18,r11
ram:000a373a  bnc 0x000a3750
ram:000a373c  movea 0x81,r0,r18
ram:000a3740  cmp r18,r11
ram:000a3742  bc 0x000a3788
ram:000a3744  be 0x000a376e
ram:000a3746  movea 0x83,r0,r18
ram:000a374a  cmp r18,r11
ram:000a374c  bc 0x000a3772
ram:000a374e  br 0x000a3776
ram:000a3750  LAB_ram_000a3750: movea 0x84,r0,r18
ram:000a3754  cmp r18,r11
ram:000a3756  be 0x000a377a
ram:000a3758  movea 0x91,r0,r18
ram:000a375c  cmp r18,r11
ram:000a375e  bc 0x000a3788
ram:000a3760  be 0x000a377e
ram:000a3762  movea 0x93,r0,r18
ram:000a3766  cmp r18,r11
ram:000a3768  bc 0x000a3782
ram:000a376a  be 0x000a3786
ram:000a376c  br 0x000a3788
ram:000a376e  LAB_ram_000a376e: mov 0x0,r10
ram:000a3770  br 0x000a3788
ram:000a3772  LAB_ram_000a3772: mov 0x1,r10
ram:000a3774  br 0x000a3788
ram:000a3776  LAB_ram_000a3776: mov 0x2,r10
ram:000a3778  br 0x000a3788
ram:000a377a  LAB_ram_000a377a: mov 0x3,r10
ram:000a377c  br 0x000a3788
ram:000a377e  LAB_ram_000a377e: mov 0x4,r10
ram:000a3780  br 0x000a3788
ram:000a3782  LAB_ram_000a3782: mov 0x5,r10
ram:000a3784  br 0x000a3788
ram:000a3786  LAB_ram_000a3786: mov 0x6,r10
ram:000a3788  LAB_ram_000a3788: mov r10,r11
ram:000a378a  mov r11,r10
ram:000a378c  jmp [lp]
*/
