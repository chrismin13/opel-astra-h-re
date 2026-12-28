// FUN_ram_00036876 @ ram:00036876  (12 bytes)

undefined1 FUN_ram_00036876(int param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


/* ---- disassembly ----
ram:00036876  ld.bu 0x1[r6],r17
ram:0003687a  mov r17,r11
ram:0003687c  zxb r11
ram:0003687e  mov r11,r10
ram:00036880  jmp [lp]
*/
