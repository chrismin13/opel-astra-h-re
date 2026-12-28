// FUN_ram_00074bee @ ram:00074bee  (8 bytes)

undefined4 FUN_ram_00074bee(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


/* ---- disassembly ----
ram:00074bee  ld.w 0x7c[r6],r11
ram:00074bf2  mov r11,r10
ram:00074bf4  jmp [lp]
*/
