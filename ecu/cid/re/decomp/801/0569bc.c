// CNaviPictogram_BarAllowedA @ ram:000569bc  (88 bytes)

/* direction bar under the arrow itself is left out */

undefined4 CNaviPictogram_BarAllowedA(undefined4 param_1,ushort param_2,short param_3)

{
  if (param_2 < 5) {
    if (param_2 < 2) {
      return 1;
    }
    if (param_2 == 2) {
      if (param_3 != 2) {
        return 0;
      }
    }
    else if (param_2 < 4) {
      if (param_3 != 8) {
        return 0;
      }
    }
    else if (param_3 != 0x20) {
      return 0;
    }
  }
  else if (param_2 < 6) {
    if (param_3 != 0x2000) {
      return 0;
    }
  }
  else if (param_2 == 6) {
    if (param_3 != 0x800) {
      return 0;
    }
  }
  else {
    if (param_2 != 7) {
      return 1;
    }
    if (param_3 != 0x200) {
      return 0;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000569bc  zxh r7
ram:000569be  zxh r8
ram:000569c0  mov 0x0,r11
ram:000569c2  cmp 0x5,r7
ram:000569c4  bnc 0x000569d2
ram:000569c6  cmp 0x2,r7
ram:000569c8  bc 0x00056a0c
ram:000569ca  be 0x000569de
ram:000569cc  cmp 0x4,r7
ram:000569ce  bc 0x000569e4
ram:000569d0  br 0x000569ea
ram:000569d2  LAB_ram_000569d2: cmp 0x6,r7
ram:000569d4  bc 0x000569f2
ram:000569d6  be 0x000569fa
ram:000569d8  cmp 0x7,r7
ram:000569da  be 0x00056a02
ram:000569dc  br 0x00056a0c
ram:000569de  LAB_ram_000569de: cmp 0x2,r8
ram:000569e0  bne 0x00056a0e
ram:000569e2  br 0x00056a08
ram:000569e4  LAB_ram_000569e4: cmp 0x8,r8
ram:000569e6  bne 0x00056a0e
ram:000569e8  br 0x00056a08
ram:000569ea  LAB_ram_000569ea: addi -0x20,r8,r0
ram:000569ee  bne 0x00056a0e
ram:000569f0  br 0x00056a08
ram:000569f2  LAB_ram_000569f2: addi -0x2000,r8,r0
ram:000569f6  bne 0x00056a0e
ram:000569f8  br 0x00056a08
ram:000569fa  LAB_ram_000569fa: addi -0x800,r8,r0
ram:000569fe  bne 0x00056a0e
ram:00056a00  br 0x00056a08
ram:00056a02  LAB_ram_00056a02: addi -0x200,r8,r0
ram:00056a06  bne 0x00056a0e
ram:00056a08  LAB_ram_00056a08: mov 0x1,r10
ram:00056a0a  br 0x00056a12
ram:00056a0c  LAB_ram_00056a0c: mov 0x1,r11
ram:00056a0e  LAB_ram_00056a0e: mov r11,r10
ram:00056a10  zxb r10
ram:00056a12  LAB_ram_00056a12: jmp [lp]
*/
