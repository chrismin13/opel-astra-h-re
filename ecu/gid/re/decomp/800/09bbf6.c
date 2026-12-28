// FUN_ram_0009bbf6 @ ram:0009bbf6  (12 bytes)

undefined1 FUN_ram_0009bbf6(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8f);
}


/* ---- disassembly ----
ram:0009bbf6  ld.bu 0x8f[r6],r17
ram:0009bbfa  mov r17,r11
ram:0009bbfc  zxb r11
ram:0009bbfe  mov r11,r10
ram:0009bc00  jmp [lp]
*/
