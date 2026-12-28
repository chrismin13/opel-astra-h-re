// FUN_ram_000451c0 @ ram:000451c0  (12 bytes)

undefined1 FUN_ram_000451c0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:000451c0  ld.bu 0x1a[r6],r17
ram:000451c4  mov r17,r11
ram:000451c6  zxb r11
ram:000451c8  mov r11,r10
ram:000451ca  jmp [lp]
*/
