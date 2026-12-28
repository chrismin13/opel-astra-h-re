// FUN_ram_00036604 @ ram:00036604  (12 bytes)

undefined1 FUN_ram_00036604(int param_1)

{
  return *(undefined1 *)(param_1 + 6);
}


/* ---- disassembly ----
ram:00036604  ld.bu 0x6[r6],r17
ram:00036608  mov r17,r11
ram:0003660a  zxb r11
ram:0003660c  mov r11,r10
ram:0003660e  jmp [lp]
*/
