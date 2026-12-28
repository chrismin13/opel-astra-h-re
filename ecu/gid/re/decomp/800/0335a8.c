// FUN_ram_000335a8 @ ram:000335a8  (12 bytes)

undefined1 FUN_ram_000335a8(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:000335a8  ld.bu 0xc[r6],r17
ram:000335ac  mov r17,r11
ram:000335ae  zxb r11
ram:000335b0  mov r11,r10
ram:000335b2  jmp [lp]
*/
