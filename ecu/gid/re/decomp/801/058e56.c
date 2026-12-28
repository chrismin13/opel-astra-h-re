// FUN_ram_00058e56 @ ram:00058e56  (88 bytes)

undefined4 FUN_ram_00058e56(undefined4 param_1,ushort param_2,short param_3)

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
ram:00058e56  zxh r7
ram:00058e58  zxh r8
ram:00058e5a  mov 0x0,r11
ram:00058e5c  cmp 0x5,r7
ram:00058e5e  bnc 0x00058e6c
ram:00058e60  cmp 0x2,r7
ram:00058e62  bc 0x00058ea6
ram:00058e64  be 0x00058e78
ram:00058e66  cmp 0x4,r7
ram:00058e68  bc 0x00058e7e
ram:00058e6a  br 0x00058e84
ram:00058e6c  LAB_ram_00058e6c: cmp 0x6,r7
ram:00058e6e  bc 0x00058e8c
ram:00058e70  be 0x00058e94
ram:00058e72  cmp 0x7,r7
ram:00058e74  be 0x00058e9c
ram:00058e76  br 0x00058ea6
ram:00058e78  LAB_ram_00058e78: cmp 0x2,r8
ram:00058e7a  bne 0x00058ea8
ram:00058e7c  br 0x00058ea2
ram:00058e7e  LAB_ram_00058e7e: cmp 0x8,r8
ram:00058e80  bne 0x00058ea8
ram:00058e82  br 0x00058ea2
ram:00058e84  LAB_ram_00058e84: addi -0x20,r8,r0
ram:00058e88  bne 0x00058ea8
ram:00058e8a  br 0x00058ea2
ram:00058e8c  LAB_ram_00058e8c: addi -0x2000,r8,r0
ram:00058e90  bne 0x00058ea8
ram:00058e92  br 0x00058ea2
ram:00058e94  LAB_ram_00058e94: addi -0x800,r8,r0
ram:00058e98  bne 0x00058ea8
ram:00058e9a  br 0x00058ea2
ram:00058e9c  LAB_ram_00058e9c: addi -0x200,r8,r0
ram:00058ea0  bne 0x00058ea8
ram:00058ea2  LAB_ram_00058ea2: mov 0x1,r10
ram:00058ea4  br 0x00058eac
ram:00058ea6  LAB_ram_00058ea6: mov 0x1,r11
ram:00058ea8  LAB_ram_00058ea8: mov r11,r10
ram:00058eaa  zxb r10
ram:00058eac  LAB_ram_00058eac: jmp [lp]
*/
