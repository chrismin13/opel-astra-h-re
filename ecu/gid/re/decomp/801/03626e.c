// FUN_ram_0003626e @ ram:0003626e  (20 bytes)

int FUN_ram_0003626e(int param_1)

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
ram:0003626e  ld.bu 0x4[r6],r17
ram:00036272  cmp r0,r17
ram:00036274  be 0x0003627c
ram:00036276  movea 0x20,r6,r11
ram:0003627a  br 0x0003627e
ram:0003627c  LAB_ram_0003627c: mov 0x0,r11
ram:0003627e  LAB_ram_0003627e: mov r11,r10
ram:00036280  jmp [lp]
*/
