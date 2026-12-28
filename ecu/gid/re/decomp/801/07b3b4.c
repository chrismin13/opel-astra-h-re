// FUN_ram_0007b3b4 @ ram:0007b3b4  (12 bytes)

undefined1 FUN_ram_0007b3b4(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007b3b4  ld.bu 0x4[r6],r17
ram:0007b3b8  mov r17,r11
ram:0007b3ba  zxb r11
ram:0007b3bc  mov r11,r10
ram:0007b3be  jmp [lp]
*/
