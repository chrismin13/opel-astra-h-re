// FUN_ram_00069f2e @ ram:00069f2e  (52 bytes)

undefined1 FUN_ram_00069f2e(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_fffff0e0;
  if ((((param_1 != 0) && (uVar1 = DAT_ram_fffff0e2, param_1 != 1)) &&
      (uVar1 = DAT_ram_fffff0e4, 2 < param_1)) && (uVar1 = DAT_ram_fffff0e6, param_1 != 3)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00069f2e  zxb r6
ram:00069f30  mov 0x0,r10
ram:00069f32  mov r6,r11
ram:00069f34  cmp 0x1,r11
ram:00069f36  bc 0x00069f42
ram:00069f38  be 0x00069f48
ram:00069f3a  cmp 0x3,r11
ram:00069f3c  bc 0x00069f4e
ram:00069f3e  be 0x00069f54
ram:00069f40  br 0x00069f58
ram:00069f42  LAB_ram_00069f42: ld.bu -0xf20[r0],r10
ram:00069f46  br 0x00069f58
ram:00069f48  LAB_ram_00069f48: ld.bu -0xf1e[r0],r10
ram:00069f4c  br 0x00069f58
ram:00069f4e  LAB_ram_00069f4e: ld.bu -0xf1c[r0],r10
ram:00069f52  br 0x00069f58
ram:00069f54  LAB_ram_00069f54: ld.bu -0xf1a[r0],r10
ram:00069f58  LAB_ram_00069f58: mov r10,r17
ram:00069f5a  mov r17,r11
ram:00069f5c  zxb r11
ram:00069f5e  mov r11,r10
ram:00069f60  jmp [lp]
*/
