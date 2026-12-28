// FUN_ram_0007a9b6 @ ram:0007a9b6  (12 bytes)

undefined1 FUN_ram_0007a9b6(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007a9b6  ld.bu 0x4[r6],r17
ram:0007a9ba  mov r17,r11
ram:0007a9bc  zxb r11
ram:0007a9be  mov r11,r10
ram:0007a9c0  jmp [lp]
*/
