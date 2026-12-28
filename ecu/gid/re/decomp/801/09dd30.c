// FUN_ram_0009dd30 @ ram:0009dd30  (12 bytes)

undefined1 FUN_ram_0009dd30(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009dd30  ld.bu 0x8c[r6],r17
ram:0009dd34  mov r17,r11
ram:0009dd36  zxb r11
ram:0009dd38  mov r11,r10
ram:0009dd3a  jmp [lp]
*/
