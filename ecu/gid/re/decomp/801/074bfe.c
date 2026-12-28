// FUN_ram_00074bfe @ ram:00074bfe  (8 bytes)

undefined4 FUN_ram_00074bfe(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c8);
}


/* ---- disassembly ----
ram:00074bfe  ld.w 0x2c8[r6],r11
ram:00074c02  mov r11,r10
ram:00074c04  jmp [lp]
*/
