// FUN_ram_0007ad58 @ ram:0007ad58  (8 bytes)

undefined4 FUN_ram_0007ad58(int param_1)

{
  return *(undefined4 *)(param_1 + 0x110);
}


/* ---- disassembly ----
ram:0007ad58  ld.w 0x110[r6],r11
ram:0007ad5c  mov r11,r10
ram:0007ad5e  jmp [lp]
*/
