// FUN_ram_000368d6 @ ram:000368d6  (12 bytes)

int FUN_ram_000368d6(int param_1)

{
  return (int)*(char *)(param_1 + 10);
}


/* ---- disassembly ----
ram:000368d6  ld.b 0xa[r6],r17
ram:000368da  mov r17,r11
ram:000368dc  sxb r11
ram:000368de  mov r11,r10
ram:000368e0  jmp [lp]
*/
