// FUN_ram_0009cf66 @ ram:0009cf66  (12 bytes)

undefined1 FUN_ram_0009cf66(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009cf66  ld.bu 0x8c[r6],r17
ram:0009cf6a  mov r17,r11
ram:0009cf6c  zxb r11
ram:0009cf6e  mov r11,r10
ram:0009cf70  jmp [lp]
*/
