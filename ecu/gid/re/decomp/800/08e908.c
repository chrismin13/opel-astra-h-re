// FUN_ram_0008e908 @ ram:0008e908  (12 bytes)

undefined1 FUN_ram_0008e908(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe);
}


/* ---- disassembly ----
ram:0008e908  ld.bu 0xe[r6],r17
ram:0008e90c  mov r17,r11
ram:0008e90e  zxb r11
ram:0008e910  mov r11,r10
ram:0008e912  jmp [lp]
*/
