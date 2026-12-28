// FUN_ram_000368ee @ ram:000368ee  (12 bytes)

undefined1 FUN_ram_000368ee(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:000368ee  ld.bu 0xc[r6],r17
ram:000368f2  mov r17,r11
ram:000368f4  zxb r11
ram:000368f6  mov r11,r10
ram:000368f8  jmp [lp]
*/
