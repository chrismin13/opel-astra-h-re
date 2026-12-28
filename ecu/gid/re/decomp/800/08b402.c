// FUN_ram_0008b402 @ ram:0008b402  (12 bytes)

undefined1 FUN_ram_0008b402(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:0008b402  ld.bu 0x8[r6],r17
ram:0008b406  mov r17,r11
ram:0008b408  zxb r11
ram:0008b40a  mov r11,r10
ram:0008b40c  jmp [lp]
*/
