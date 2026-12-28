// FUN_ram_00036906 @ ram:00036906  (12 bytes)

undefined1 FUN_ram_00036906(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd);
}


/* ---- disassembly ----
ram:00036906  ld.bu 0xd[r6],r17
ram:0003690a  mov r17,r11
ram:0003690c  zxb r11
ram:0003690e  mov r11,r10
ram:00036910  jmp [lp]
*/
