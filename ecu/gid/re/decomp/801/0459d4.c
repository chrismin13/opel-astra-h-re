// FUN_ram_000459d4 @ ram:000459d4  (12 bytes)

undefined1 FUN_ram_000459d4(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:000459d4  ld.bu 0x1a[r6],r17
ram:000459d8  mov r17,r11
ram:000459da  zxb r11
ram:000459dc  mov r11,r10
ram:000459de  jmp [lp]
*/
