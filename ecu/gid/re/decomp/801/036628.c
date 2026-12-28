// FUN_ram_00036628 @ ram:00036628  (12 bytes)

int FUN_ram_00036628(int param_1)

{
  return (int)*(char *)(param_1 + 9);
}


/* ---- disassembly ----
ram:00036628  ld.b 0x9[r6],r17
ram:0003662c  mov r17,r11
ram:0003662e  sxb r11
ram:00036630  mov r11,r10
ram:00036632  jmp [lp]
*/
