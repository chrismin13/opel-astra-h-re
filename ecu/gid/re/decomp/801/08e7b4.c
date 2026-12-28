// FUN_ram_0008e7b4 @ ram:0008e7b4  (12 bytes)

undefined1 FUN_ram_0008e7b4(int param_1)

{
  return *(undefined1 *)(param_1 + 10);
}


/* ---- disassembly ----
ram:0008e7b4  ld.bu 0xa[r6],r17
ram:0008e7b8  mov r17,r11
ram:0008e7ba  zxb r11
ram:0008e7bc  mov r11,r10
ram:0008e7be  jmp [lp]
*/
