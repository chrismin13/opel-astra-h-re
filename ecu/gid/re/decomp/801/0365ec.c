// FUN_ram_000365ec @ ram:000365ec  (12 bytes)

undefined1 FUN_ram_000365ec(int param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


/* ---- disassembly ----
ram:000365ec  ld.bu 0x3[r6],r17
ram:000365f0  mov r17,r11
ram:000365f2  zxb r11
ram:000365f4  mov r11,r10
ram:000365f6  jmp [lp]
*/
