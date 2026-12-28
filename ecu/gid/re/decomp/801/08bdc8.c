// FUN_ram_0008bdc8 @ ram:0008bdc8  (12 bytes)

undefined1 FUN_ram_0008bdc8(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:0008bdc8  ld.bu 0x8[r6],r17
ram:0008bdcc  mov r17,r11
ram:0008bdce  zxb r11
ram:0008bdd0  mov r11,r10
ram:0008bdd2  jmp [lp]
*/
