// FUN_ram_00083438 @ ram:00083438  (12 bytes)

undefined1 FUN_ram_00083438(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00083438  ld.bu 0x4[r6],r17
ram:0008343c  mov r17,r11
ram:0008343e  zxb r11
ram:00083440  mov r11,r10
ram:00083442  jmp [lp]
*/
