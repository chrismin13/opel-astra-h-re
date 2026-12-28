// FUN_ram_00037c94 @ ram:00037c94  (12 bytes)

undefined2 FUN_ram_00037c94(int param_1)

{
  return *(undefined2 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:00037c94  ld.hu 0x2[r6],r17
ram:00037c98  mov r17,r11
ram:00037c9a  zxh r11
ram:00037c9c  mov r11,r10
ram:00037c9e  jmp [lp]
*/
