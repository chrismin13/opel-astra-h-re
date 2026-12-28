// FUN_ram_000ab22c @ ram:000ab22c  (20 bytes)

int FUN_ram_000ab22c(int param_1,int param_2,int param_3)

{
  if ((param_2 <= param_1) && (param_2 = param_1, param_3 < param_1)) {
    param_2 = param_3;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000ab22c  cmp r7,r6
ram:000ab22e  bge 0x000ab234
ram:000ab230  mov r7,r6
ram:000ab232  br 0x000ab23a
ram:000ab234  LAB_ram_000ab234: cmp r8,r6
ram:000ab236  ble 0x000ab23a
ram:000ab238  mov r8,r6
ram:000ab23a  LAB_ram_000ab23a: mov r6,r11
ram:000ab23c  mov r11,r10
ram:000ab23e  jmp [lp]
*/
