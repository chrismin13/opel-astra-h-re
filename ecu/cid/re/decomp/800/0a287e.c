// Swc_ButtonIndex @ ram:000a287e  (94 bytes)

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
ram:000a287e  mov 0x0,r10
ram:000a2880  mov r6,r11
ram:000a2882  movea 0x84,r0,r18
ram:000a2886  cmp r18,r11
ram:000a2888  bnc 0x000a289e
ram:000a288a  movea 0x81,r0,r18
ram:000a288e  cmp r18,r11
ram:000a2890  bc 0x000a28d6
ram:000a2892  be 0x000a28bc
ram:000a2894  movea 0x83,r0,r18
ram:000a2898  cmp r18,r11
ram:000a289a  bc 0x000a28c0
ram:000a289c  br 0x000a28c4
ram:000a289e  LAB_ram_000a289e: movea 0x84,r0,r18
ram:000a28a2  cmp r18,r11
ram:000a28a4  be 0x000a28c8
ram:000a28a6  movea 0x91,r0,r18
ram:000a28aa  cmp r18,r11
ram:000a28ac  bc 0x000a28d6
ram:000a28ae  be 0x000a28cc
ram:000a28b0  movea 0x93,r0,r18
ram:000a28b4  cmp r18,r11
ram:000a28b6  bc 0x000a28d0
ram:000a28b8  be 0x000a28d4
ram:000a28ba  br 0x000a28d6
ram:000a28bc  LAB_ram_000a28bc: mov 0x0,r10
ram:000a28be  br 0x000a28d6
ram:000a28c0  LAB_ram_000a28c0: mov 0x1,r10
ram:000a28c2  br 0x000a28d6
ram:000a28c4  LAB_ram_000a28c4: mov 0x2,r10
ram:000a28c6  br 0x000a28d6
ram:000a28c8  LAB_ram_000a28c8: mov 0x3,r10
ram:000a28ca  br 0x000a28d6
ram:000a28cc  LAB_ram_000a28cc: mov 0x4,r10
ram:000a28ce  br 0x000a28d6
ram:000a28d0  LAB_ram_000a28d0: mov 0x5,r10
ram:000a28d2  br 0x000a28d6
ram:000a28d4  LAB_ram_000a28d4: mov 0x6,r10
ram:000a28d6  LAB_ram_000a28d6: mov r10,r11
ram:000a28d8  mov r11,r10
ram:000a28da  jmp [lp]
*/
