// FUN_ram_00074876 @ ram:00074876  (8 bytes)

undefined4 FUN_ram_00074876(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


/* ---- disassembly ----
ram:00074876  ld.w 0x7c[r6],r11
ram:0007487a  mov r11,r10
ram:0007487c  jmp [lp]
*/
