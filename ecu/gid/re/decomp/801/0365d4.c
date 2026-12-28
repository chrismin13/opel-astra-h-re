// FUN_ram_000365d4 @ ram:000365d4  (12 bytes)

undefined1 FUN_ram_000365d4(int param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


/* ---- disassembly ----
ram:000365d4  ld.bu 0x1[r6],r17
ram:000365d8  mov r17,r11
ram:000365da  zxb r11
ram:000365dc  mov r11,r10
ram:000365de  jmp [lp]
*/
