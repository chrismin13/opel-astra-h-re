// FUN_ram_000368be @ ram:000368be  (12 bytes)

undefined1 FUN_ram_000368be(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:000368be  ld.bu 0x8[r6],r17
ram:000368c2  mov r17,r11
ram:000368c4  zxb r11
ram:000368c6  mov r11,r10
ram:000368c8  jmp [lp]
*/
