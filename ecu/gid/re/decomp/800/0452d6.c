// FUN_ram_000452d6 @ ram:000452d6  (12 bytes)

undefined1 FUN_ram_000452d6(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:000452d6  ld.bu 0x1a[r6],r17
ram:000452da  mov r17,r11
ram:000452dc  zxb r11
ram:000452de  mov r11,r10
ram:000452e0  jmp [lp]
*/
