// FUN_ram_0008d6ae @ ram:0008d6ae  (12 bytes)

undefined2 FUN_ram_0008d6ae(int param_1)

{
  return *(undefined2 *)(param_1 + 0x366c);
}


/* ---- disassembly ----
ram:0008d6ae  ld.hu 0x366c[r6],r17
ram:0008d6b2  mov r17,r11
ram:0008d6b4  zxh r11
ram:0008d6b6  mov r11,r10
ram:0008d6b8  jmp [lp]
*/
