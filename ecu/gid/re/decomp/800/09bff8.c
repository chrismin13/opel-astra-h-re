// FUN_ram_0009bff8 @ ram:0009bff8  (12 bytes)

undefined1 FUN_ram_0009bff8(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8d);
}


/* ---- disassembly ----
ram:0009bff8  ld.bu 0x8d[r6],r17
ram:0009bffc  mov r17,r11
ram:0009bffe  zxb r11
ram:0009c000  mov r11,r10
ram:0009c002  jmp [lp]
*/
