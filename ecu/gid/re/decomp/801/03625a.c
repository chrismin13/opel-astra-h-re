// FUN_ram_0003625a @ ram:0003625a  (20 bytes)

int FUN_ram_0003625a(int param_1)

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
ram:0003625a  ld.bu 0x5[r6],r17
ram:0003625e  cmp r0,r17
ram:00036260  be 0x00036268
ram:00036262  movea 0x18,r6,r11
ram:00036266  br 0x0003626a
ram:00036268  LAB_ram_00036268: mov 0x0,r11
ram:0003626a  LAB_ram_0003626a: mov r11,r10
ram:0003626c  jmp [lp]
*/
