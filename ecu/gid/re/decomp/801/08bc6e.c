// FUN_ram_0008bc6e @ ram:0008bc6e  (12 bytes)

undefined1 FUN_ram_0008bc6e(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0008bc6e  ld.bu 0x4[r6],r17
ram:0008bc72  mov r17,r11
ram:0008bc74  zxb r11
ram:0008bc76  mov r11,r10
ram:0008bc78  jmp [lp]
*/
