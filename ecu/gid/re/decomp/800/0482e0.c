// FUN_ram_000482e0 @ ram:000482e0  (8 bytes)

undefined4 FUN_ram_000482e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


/* ---- disassembly ----
ram:000482e0  ld.w 0x14[r6],r11
ram:000482e4  mov r11,r10
ram:000482e6  jmp [lp]
*/
