// FUN_ram_000368ca @ ram:000368ca  (12 bytes)

int FUN_ram_000368ca(int param_1)

{
  return (int)*(char *)(param_1 + 9);
}


/* ---- disassembly ----
ram:000368ca  ld.b 0x9[r6],r17
ram:000368ce  mov r17,r11
ram:000368d0  sxb r11
ram:000368d2  mov r11,r10
ram:000368d4  jmp [lp]
*/
