// FUN_ram_00036882 @ ram:00036882  (12 bytes)

undefined1 FUN_ram_00036882(int param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:00036882  ld.bu 0x2[r6],r17
ram:00036886  mov r17,r11
ram:00036888  zxb r11
ram:0003688a  mov r11,r10
ram:0003688c  jmp [lp]
*/
