// FUN_ram_00058e1c @ ram:00058e1c  (88 bytes)

undefined4 FUN_ram_00058e1c(undefined4 param_1,ushort param_2,short param_3)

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
ram:00058e1c  zxh r7
ram:00058e1e  zxh r8
ram:00058e20  mov 0x0,r11
ram:00058e22  cmp 0x5,r7
ram:00058e24  bnc 0x00058e32
ram:00058e26  cmp 0x2,r7
ram:00058e28  bc 0x00058e6c
ram:00058e2a  be 0x00058e3e
ram:00058e2c  cmp 0x4,r7
ram:00058e2e  bc 0x00058e44
ram:00058e30  br 0x00058e4a
ram:00058e32  LAB_ram_00058e32: cmp 0x6,r7
ram:00058e34  bc 0x00058e52
ram:00058e36  be 0x00058e5a
ram:00058e38  cmp 0x7,r7
ram:00058e3a  be 0x00058e62
ram:00058e3c  br 0x00058e6c
ram:00058e3e  LAB_ram_00058e3e: cmp 0x2,r8
ram:00058e40  bne 0x00058e6e
ram:00058e42  br 0x00058e68
ram:00058e44  LAB_ram_00058e44: cmp 0x8,r8
ram:00058e46  bne 0x00058e6e
ram:00058e48  br 0x00058e68
ram:00058e4a  LAB_ram_00058e4a: addi -0x20,r8,r0
ram:00058e4e  bne 0x00058e6e
ram:00058e50  br 0x00058e68
ram:00058e52  LAB_ram_00058e52: addi -0x2000,r8,r0
ram:00058e56  bne 0x00058e6e
ram:00058e58  br 0x00058e68
ram:00058e5a  LAB_ram_00058e5a: addi -0x800,r8,r0
ram:00058e5e  bne 0x00058e6e
ram:00058e60  br 0x00058e68
ram:00058e62  LAB_ram_00058e62: addi -0x200,r8,r0
ram:00058e66  bne 0x00058e6e
ram:00058e68  LAB_ram_00058e68: mov 0x1,r10
ram:00058e6a  br 0x00058e72
ram:00058e6c  LAB_ram_00058e6c: mov 0x1,r11
ram:00058e6e  LAB_ram_00058e6e: mov r11,r10
ram:00058e70  zxb r10
ram:00058e72  LAB_ram_00058e72: jmp [lp]
*/
