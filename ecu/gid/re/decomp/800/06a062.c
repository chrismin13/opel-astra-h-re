// FUN_ram_0006a062 @ ram:0006a062  (52 bytes)

undefined2 FUN_ram_0006a062(byte param_1)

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
ram:0006a062  zxb r6
ram:0006a064  mov 0x0,r10
ram:0006a066  mov r6,r11
ram:0006a068  cmp 0x1,r11
ram:0006a06a  bc 0x0006a076
ram:0006a06c  be 0x0006a07c
ram:0006a06e  cmp 0x3,r11
ram:0006a070  bc 0x0006a082
ram:0006a072  be 0x0006a088
ram:0006a074  br 0x0006a08c
ram:0006a076  LAB_ram_0006a076: ld.hu -0xf40[r0],r10
ram:0006a07a  br 0x0006a08c
ram:0006a07c  LAB_ram_0006a07c: ld.hu -0xf3e[r0],r10
ram:0006a080  br 0x0006a08c
ram:0006a082  LAB_ram_0006a082: ld.hu -0xf3c[r0],r10
ram:0006a086  br 0x0006a08c
ram:0006a088  LAB_ram_0006a088: ld.hu -0xf3a[r0],r10
ram:0006a08c  LAB_ram_0006a08c: mov r10,r17
ram:0006a08e  mov r17,r11
ram:0006a090  zxh r11
ram:0006a092  mov r11,r10
ram:0006a094  jmp [lp]
*/
