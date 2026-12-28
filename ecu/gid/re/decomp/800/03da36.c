// FUN_ram_0003da36 @ ram:0003da36  (12 bytes)

undefined1 FUN_ram_0003da36(int param_1)

{
  return *(undefined1 *)(param_1 + 0x334);
}


/* ---- disassembly ----
ram:0003da36  ld.bu 0x334[r6],r17
ram:0003da3a  mov r17,r11
ram:0003da3c  zxb r11
ram:0003da3e  mov r11,r10
ram:0003da40  jmp [lp]
*/
