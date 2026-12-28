// FUN_ram_000089ce @ ram:000089ce  (28 bytes)

int FUN_ram_000089ce(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  param_1 = param_1 * 0x1000;
  if (param_1 != 0) {
    for (; iVar1 = iVar1 + -1, 0 < param_1; param_1 = param_1 << 1) {
    }
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000089ce  movea 0x14,r0,r10
ram:000089d2  shl 0xc,r6
ram:000089d4  cmp r0,r6
ram:000089d6  be 0x000089e4
ram:000089d8  add -0x1,r10
ram:000089da  br 0x000089e0
ram:000089dc  LAB_ram_000089dc: add -0x1,r10
ram:000089de  shl 0x1,r6
ram:000089e0  LAB_ram_000089e0: cmp r0,r6
ram:000089e2  bgt 0x000089dc
ram:000089e4  LAB_ram_000089e4: mov r10,r11
ram:000089e6  mov r11,r10
ram:000089e8  jmp [lp]
*/
