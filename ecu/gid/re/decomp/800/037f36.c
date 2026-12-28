// FUN_ram_00037f36 @ ram:00037f36  (12 bytes)

undefined2 FUN_ram_00037f36(int param_1)

{
  return *(undefined2 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:00037f36  ld.hu 0x2[r6],r17
ram:00037f3a  mov r17,r11
ram:00037f3c  zxh r11
ram:00037f3e  mov r11,r10
ram:00037f40  jmp [lp]
*/
