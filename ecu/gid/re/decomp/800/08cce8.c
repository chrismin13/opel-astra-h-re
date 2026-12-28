// FUN_ram_0008cce8 @ ram:0008cce8  (12 bytes)

undefined2 FUN_ram_0008cce8(int param_1)

{
  return *(undefined2 *)(param_1 + 0x366c);
}


/* ---- disassembly ----
ram:0008cce8  ld.hu 0x366c[r6],r17
ram:0008ccec  mov r17,r11
ram:0008ccee  zxh r11
ram:0008ccf0  mov r11,r10
ram:0008ccf2  jmp [lp]
*/
