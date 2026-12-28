// FUN_ram_0007487e @ ram:0007487e  (8 bytes)

undefined4 FUN_ram_0007487e(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a0);
}


/* ---- disassembly ----
ram:0007487e  ld.w 0x1a0[r6],r11
ram:00074882  mov r11,r10
ram:00074884  jmp [lp]
*/
