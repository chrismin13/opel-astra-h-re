// FUN_ram_000482d6 @ ram:000482d6  (8 bytes)

undefined4 FUN_ram_000482d6(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


/* ---- disassembly ----
ram:000482d6  ld.w 0x14[r6],r11
ram:000482da  mov r11,r10
ram:000482dc  jmp [lp]
*/
