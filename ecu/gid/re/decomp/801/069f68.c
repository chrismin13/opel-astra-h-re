// FUN_ram_00069f68 @ ram:00069f68  (52 bytes)

undefined1 FUN_ram_00069f68(byte param_1)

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
ram:00069f68  zxb r6
ram:00069f6a  mov 0x0,r10
ram:00069f6c  mov r6,r11
ram:00069f6e  cmp 0x1,r11
ram:00069f70  bc 0x00069f7c
ram:00069f72  be 0x00069f82
ram:00069f74  cmp 0x3,r11
ram:00069f76  bc 0x00069f88
ram:00069f78  be 0x00069f8e
ram:00069f7a  br 0x00069f92
ram:00069f7c  LAB_ram_00069f7c: ld.bu -0xf20[r0],r10
ram:00069f80  br 0x00069f92
ram:00069f82  LAB_ram_00069f82: ld.bu -0xf1e[r0],r10
ram:00069f86  br 0x00069f92
ram:00069f88  LAB_ram_00069f88: ld.bu -0xf1c[r0],r10
ram:00069f8c  br 0x00069f92
ram:00069f8e  LAB_ram_00069f8e: ld.bu -0xf1a[r0],r10
ram:00069f92  LAB_ram_00069f92: mov r10,r17
ram:00069f94  mov r17,r11
ram:00069f96  zxb r11
ram:00069f98  mov r11,r10
ram:00069f9a  jmp [lp]
*/
