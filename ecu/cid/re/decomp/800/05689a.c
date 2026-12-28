// CNaviPictogram_BarAllowedA @ ram:0005689a  (88 bytes)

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
ram:0005689a  zxh r7
ram:0005689c  zxh r8
ram:0005689e  mov 0x0,r11
ram:000568a0  cmp 0x5,r7
ram:000568a2  bnc 0x000568b0
ram:000568a4  cmp 0x2,r7
ram:000568a6  bc 0x000568ea
ram:000568a8  be 0x000568bc
ram:000568aa  cmp 0x4,r7
ram:000568ac  bc 0x000568c2
ram:000568ae  br 0x000568c8
ram:000568b0  LAB_ram_000568b0: cmp 0x6,r7
ram:000568b2  bc 0x000568d0
ram:000568b4  be 0x000568d8
ram:000568b6  cmp 0x7,r7
ram:000568b8  be 0x000568e0
ram:000568ba  br 0x000568ea
ram:000568bc  LAB_ram_000568bc: cmp 0x2,r8
ram:000568be  bne 0x000568ec
ram:000568c0  br 0x000568e6
ram:000568c2  LAB_ram_000568c2: cmp 0x8,r8
ram:000568c4  bne 0x000568ec
ram:000568c6  br 0x000568e6
ram:000568c8  LAB_ram_000568c8: addi -0x20,r8,r0
ram:000568cc  bne 0x000568ec
ram:000568ce  br 0x000568e6
ram:000568d0  LAB_ram_000568d0: addi -0x2000,r8,r0
ram:000568d4  bne 0x000568ec
ram:000568d6  br 0x000568e6
ram:000568d8  LAB_ram_000568d8: addi -0x800,r8,r0
ram:000568dc  bne 0x000568ec
ram:000568de  br 0x000568e6
ram:000568e0  LAB_ram_000568e0: addi -0x200,r8,r0
ram:000568e4  bne 0x000568ec
ram:000568e6  LAB_ram_000568e6: mov 0x1,r10
ram:000568e8  br 0x000568f0
ram:000568ea  LAB_ram_000568ea: mov 0x1,r11
ram:000568ec  LAB_ram_000568ec: mov r11,r10
ram:000568ee  zxb r10
ram:000568f0  LAB_ram_000568f0: jmp [lp]
*/
