// FUN_ram_0009c004 @ ram:0009c004  (12 bytes)

undefined1 FUN_ram_0009c004(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009c004  ld.bu 0x8c[r6],r17
ram:0009c008  mov r17,r11
ram:0009c00a  zxb r11
ram:0009c00c  mov r11,r10
ram:0009c00e  jmp [lp]
*/
