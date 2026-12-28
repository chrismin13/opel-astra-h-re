// FUN_ram_00036634 @ ram:00036634  (12 bytes)

int FUN_ram_00036634(int param_1)

{
  return (int)*(char *)(param_1 + 10);
}


/* ---- disassembly ----
ram:00036634  ld.b 0xa[r6],r17
ram:00036638  mov r17,r11
ram:0003663a  sxb r11
ram:0003663c  mov r11,r10
ram:0003663e  jmp [lp]
*/
