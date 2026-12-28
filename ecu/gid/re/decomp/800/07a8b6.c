// FUN_ram_0007a8b6 @ ram:0007a8b6  (8 bytes)

undefined4 FUN_ram_0007a8b6(int param_1)

{
  return *(undefined4 *)(param_1 + 0x110);
}


/* ---- disassembly ----
ram:0007a8b6  ld.w 0x110[r6],r11
ram:0007a8ba  mov r11,r10
ram:0007a8bc  jmp [lp]
*/
