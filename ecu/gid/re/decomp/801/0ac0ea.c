// FUN_ram_000ac0ea @ ram:000ac0ea  (20 bytes)

int FUN_ram_000ac0ea(int param_1,int param_2,int param_3)

{
  if ((param_2 <= param_1) && (param_2 = param_1, param_3 < param_1)) {
    param_2 = param_3;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000ac0ea  cmp r7,r6
ram:000ac0ec  bge 0x000ac0f2
ram:000ac0ee  mov r7,r6
ram:000ac0f0  br 0x000ac0f8
ram:000ac0f2  LAB_ram_000ac0f2: cmp r8,r6
ram:000ac0f4  ble 0x000ac0f8
ram:000ac0f6  mov r8,r6
ram:000ac0f8  LAB_ram_000ac0f8: mov r6,r11
ram:000ac0fa  mov r11,r10
ram:000ac0fc  jmp [lp]
*/
