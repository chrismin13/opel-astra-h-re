// FUN_ram_0003d7a0 @ ram:0003d7a0  (12 bytes)

undefined1 FUN_ram_0003d7a0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x334);
}


/* ---- disassembly ----
ram:0003d7a0  ld.bu 0x334[r6],r17
ram:0003d7a4  mov r17,r11
ram:0003d7a6  zxb r11
ram:0003d7a8  mov r11,r10
ram:0003d7aa  jmp [lp]
*/
