// FUN_ram_000365f8 @ ram:000365f8  (12 bytes)

undefined2 FUN_ram_000365f8(int param_1)

{
  return *(undefined2 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000365f8  ld.hu 0x4[r6],r17
ram:000365fc  mov r17,r11
ram:000365fe  zxh r11
ram:00036600  mov r11,r10
ram:00036602  jmp [lp]
*/
