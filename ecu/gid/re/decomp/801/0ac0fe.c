// FUN_ram_000ac0fe @ ram:000ac0fe  (20 bytes)

int FUN_ram_000ac0fe(int param_1,int param_2,int param_3)

{
  bool bVar1;
  
  if ((param_2 <= param_1) && (bVar1 = param_3 < param_1, param_3 = param_1, bVar1)) {
    param_3 = param_2;
  }
  return param_3;
}


/* ---- disassembly ----
ram:000ac0fe  cmp r6,r7
ram:000ac100  ble 0x000ac106
ram:000ac102  mov r8,r6
ram:000ac104  br 0x000ac10c
ram:000ac106  LAB_ram_000ac106: cmp r6,r8
ram:000ac108  bge 0x000ac10c
ram:000ac10a  mov r7,r6
ram:000ac10c  LAB_ram_000ac10c: mov r6,r11
ram:000ac10e  mov r11,r10
ram:000ac110  jmp [lp]
*/
