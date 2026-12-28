// FUN_ram_0009cdc2 @ ram:0009cdc2  (12 bytes)

undefined1 FUN_ram_0009cdc2(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8d);
}


/* ---- disassembly ----
ram:0009cdc2  ld.bu 0x8d[r6],r17
ram:0009cdc6  mov r17,r11
ram:0009cdc8  zxb r11
ram:0009cdca  mov r11,r10
ram:0009cdcc  jmp [lp]
*/
