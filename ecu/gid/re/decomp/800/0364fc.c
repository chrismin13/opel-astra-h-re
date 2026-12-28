// FUN_ram_000364fc @ ram:000364fc  (20 bytes)

int FUN_ram_000364fc(int param_1)

{
  if (*(char *)(param_1 + 5) == '\0') {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x18;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000364fc  ld.bu 0x5[r6],r17
ram:00036500  cmp r0,r17
ram:00036502  be 0x0003650a
ram:00036504  movea 0x18,r6,r11
ram:00036508  br 0x0003650c
ram:0003650a  LAB_ram_0003650a: mov 0x0,r11
ram:0003650c  LAB_ram_0003650c: mov r11,r10
ram:0003650e  jmp [lp]
*/
