// FUN_ram_00058e74 @ ram:00058e74  (70 bytes)

bool FUN_ram_00058e74(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  param_4 = param_4 & 0xff;
  if (param_4 < 7) {
    if (param_4 == 1) {
      return (param_3 & 0xff) + (param_2 & 0xff) == 0xb;
    }
    if ((param_4 == 3) || (param_4 == 5)) {
LAB_ram_00058eaa:
      return (param_3 & 0xff) + (param_2 & 0xff) == param_4 * 2;
    }
  }
  else if ((((param_4 == 7) || (param_4 == 10)) || (param_4 == 0xc)) || (param_4 == 0xe))
  goto LAB_ram_00058eaa;
  return false;
}


/* ---- disassembly ----
ram:00058e74  zxb r7
ram:00058e76  zxb r8
ram:00058e78  zxb r9
ram:00058e7a  mov r9,r10
ram:00058e7c  cmp 0x7,r10
ram:00058e7e  bnc 0x00058e8e
ram:00058e80  cmp 0x1,r10
ram:00058e82  be 0x00058ea0
ram:00058e84  cmp 0x3,r10
ram:00058e86  be 0x00058eaa
ram:00058e88  cmp 0x5,r10
ram:00058e8a  be 0x00058eaa
ram:00058e8c  br 0x00058eb6
ram:00058e8e  LAB_ram_00058e8e: cmp 0x7,r10
ram:00058e90  be 0x00058eaa
ram:00058e92  cmp 0xa,r10
ram:00058e94  be 0x00058eaa
ram:00058e96  cmp 0xc,r10
ram:00058e98  be 0x00058eaa
ram:00058e9a  cmp 0xe,r10
ram:00058e9c  be 0x00058eaa
ram:00058e9e  br 0x00058eb6
ram:00058ea0  LAB_ram_00058ea0: add r7,r8
ram:00058ea2  cmp 0xb,r8
ram:00058ea4  setfe r10
ram:00058ea8  br 0x00058eb8
ram:00058eaa  LAB_ram_00058eaa: add r7,r8
ram:00058eac  shl 0x1,r9
ram:00058eae  cmp r9,r8
ram:00058eb0  setfe r10
ram:00058eb4  br 0x00058eb8
ram:00058eb6  LAB_ram_00058eb6: mov 0x0,r10
ram:00058eb8  LAB_ram_00058eb8: jmp [lp]
*/
