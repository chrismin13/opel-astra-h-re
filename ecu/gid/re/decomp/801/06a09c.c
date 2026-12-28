// FUN_ram_0006a09c @ ram:0006a09c  (52 bytes)

undefined2 FUN_ram_0006a09c(byte param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_ram_fffff0c0;
  if ((((param_1 != 0) && (uVar1 = DAT_ram_fffff0c2, param_1 != 1)) &&
      (uVar1 = DAT_ram_fffff0c4, 2 < param_1)) && (uVar1 = DAT_ram_fffff0c6, param_1 != 3)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006a09c  zxb r6
ram:0006a09e  mov 0x0,r10
ram:0006a0a0  mov r6,r11
ram:0006a0a2  cmp 0x1,r11
ram:0006a0a4  bc 0x0006a0b0
ram:0006a0a6  be 0x0006a0b6
ram:0006a0a8  cmp 0x3,r11
ram:0006a0aa  bc 0x0006a0bc
ram:0006a0ac  be 0x0006a0c2
ram:0006a0ae  br 0x0006a0c6
ram:0006a0b0  LAB_ram_0006a0b0: ld.hu -0xf40[r0],r10
ram:0006a0b4  br 0x0006a0c6
ram:0006a0b6  LAB_ram_0006a0b6: ld.hu -0xf3e[r0],r10
ram:0006a0ba  br 0x0006a0c6
ram:0006a0bc  LAB_ram_0006a0bc: ld.hu -0xf3c[r0],r10
ram:0006a0c0  br 0x0006a0c6
ram:0006a0c2  LAB_ram_0006a0c2: ld.hu -0xf3a[r0],r10
ram:0006a0c6  LAB_ram_0006a0c6: mov r10,r17
ram:0006a0c8  mov r17,r11
ram:0006a0ca  zxh r11
ram:0006a0cc  mov r11,r10
ram:0006a0ce  jmp [lp]
*/
