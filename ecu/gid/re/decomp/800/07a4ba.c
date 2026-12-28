// FUN_ram_0007a4ba @ ram:0007a4ba  (12 bytes)

undefined1 FUN_ram_0007a4ba(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007a4ba  ld.bu 0x4[r6],r17
ram:0007a4be  mov r17,r11
ram:0007a4c0  zxb r11
ram:0007a4c2  mov r11,r10
ram:0007a4c4  jmp [lp]
*/
