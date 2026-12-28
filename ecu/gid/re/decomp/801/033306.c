// FUN_ram_00033306 @ ram:00033306  (12 bytes)

undefined1 FUN_ram_00033306(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:00033306  ld.bu 0xc[r6],r17
ram:0003330a  mov r17,r11
ram:0003330c  zxb r11
ram:0003330e  mov r11,r10
ram:00033310  jmp [lp]
*/
