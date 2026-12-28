// FUN_ram_00036664 @ ram:00036664  (12 bytes)

undefined1 FUN_ram_00036664(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd);
}


/* ---- disassembly ----
ram:00036664  ld.bu 0xd[r6],r17
ram:00036668  mov r17,r11
ram:0003666a  zxb r11
ram:0003666c  mov r11,r10
ram:0003666e  jmp [lp]
*/
