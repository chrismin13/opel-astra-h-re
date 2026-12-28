// FUN_ram_00036610 @ ram:00036610  (12 bytes)

undefined1 FUN_ram_00036610(int param_1)

{
  return *(undefined1 *)(param_1 + 7);
}


/* ---- disassembly ----
ram:00036610  ld.bu 0x7[r6],r17
ram:00036614  mov r17,r11
ram:00036616  zxb r11
ram:00036618  mov r11,r10
ram:0003661a  jmp [lp]
*/
