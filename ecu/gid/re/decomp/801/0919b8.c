// FUN_ram_000919b8 @ ram:000919b8  (12 bytes)

undefined1 FUN_ram_000919b8(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000919b8  ld.bu 0x4[r6],r17
ram:000919bc  mov r17,r11
ram:000919be  zxb r11
ram:000919c0  mov r11,r10
ram:000919c2  jmp [lp]
*/
