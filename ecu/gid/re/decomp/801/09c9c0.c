// FUN_ram_0009c9c0 @ ram:0009c9c0  (12 bytes)

undefined1 FUN_ram_0009c9c0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8f);
}


/* ---- disassembly ----
ram:0009c9c0  ld.bu 0x8f[r6],r17
ram:0009c9c4  mov r17,r11
ram:0009c9c6  zxb r11
ram:0009c9c8  mov r11,r10
ram:0009c9ca  jmp [lp]
*/
