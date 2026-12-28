// FUN_ram_00074bf6 @ ram:00074bf6  (8 bytes)

undefined4 FUN_ram_00074bf6(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c4);
}


/* ---- disassembly ----
ram:00074bf6  ld.w 0x2c4[r6],r11
ram:00074bfa  mov r11,r10
ram:00074bfc  jmp [lp]
*/
