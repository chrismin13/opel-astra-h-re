// FUN_ram_0007c900 @ ram:0007c900  (12 bytes)

undefined1 FUN_ram_0007c900(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007c900  ld.bu 0x4[r6],r17
ram:0007c904  mov r17,r11
ram:0007c906  zxb r11
ram:0007c908  mov r11,r10
ram:0007c90a  jmp [lp]
*/
