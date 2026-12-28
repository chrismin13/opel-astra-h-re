// FUN_ram_00074886 @ ram:00074886  (8 bytes)

undefined4 FUN_ram_00074886(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a4);
}


/* ---- disassembly ----
ram:00074886  ld.w 0x1a4[r6],r11
ram:0007488a  mov r11,r10
ram:0007488c  jmp [lp]
*/
