// FUN_ram_00071b88 @ ram:00071b88  (12 bytes)

undefined1 FUN_ram_00071b88(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00071b88  ld.bu 0x4[r6],r17
ram:00071b8c  mov r17,r11
ram:00071b8e  zxb r11
ram:00071b90  mov r11,r10
ram:00071b92  jmp [lp]
*/
