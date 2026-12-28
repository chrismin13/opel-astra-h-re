// FUN_ram_0009cdce @ ram:0009cdce  (12 bytes)

undefined1 FUN_ram_0009cdce(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009cdce  ld.bu 0x8c[r6],r17
ram:0009cdd2  mov r17,r11
ram:0009cdd4  zxb r11
ram:0009cdd6  mov r11,r10
ram:0009cdd8  jmp [lp]
*/
