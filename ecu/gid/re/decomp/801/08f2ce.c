// FUN_ram_0008f2ce @ ram:0008f2ce  (12 bytes)

undefined1 FUN_ram_0008f2ce(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe);
}


/* ---- disassembly ----
ram:0008f2ce  ld.bu 0xe[r6],r17
ram:0008f2d2  mov r17,r11
ram:0008f2d4  zxb r11
ram:0008f2d6  mov r11,r10
ram:0008f2d8  jmp [lp]
*/
