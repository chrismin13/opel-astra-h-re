// FUN_ram_00036510 @ ram:00036510  (20 bytes)

int FUN_ram_00036510(int param_1)

{
  if (*(char *)(param_1 + 4) == '\0') {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00036510  ld.bu 0x4[r6],r17
ram:00036514  cmp r0,r17
ram:00036516  be 0x0003651e
ram:00036518  movea 0x20,r6,r11
ram:0003651c  br 0x00036520
ram:0003651e  LAB_ram_0003651e: mov 0x0,r11
ram:00036520  LAB_ram_00036520: mov r11,r10
ram:00036522  jmp [lp]
*/
