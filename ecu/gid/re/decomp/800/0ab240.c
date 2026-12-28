// FUN_ram_000ab240 @ ram:000ab240  (20 bytes)

int FUN_ram_000ab240(int param_1,int param_2,int param_3)

{
  bool bVar1;
  
  if ((param_2 <= param_1) && (bVar1 = param_3 < param_1, param_3 = param_1, bVar1)) {
    param_3 = param_2;
  }
  return param_3;
}


/* ---- disassembly ----
ram:000ab240  cmp r6,r7
ram:000ab242  ble 0x000ab248
ram:000ab244  mov r8,r6
ram:000ab246  br 0x000ab24e
ram:000ab248  LAB_ram_000ab248: cmp r6,r8
ram:000ab24a  bge 0x000ab24e
ram:000ab24c  mov r7,r6
ram:000ab24e  LAB_ram_000ab24e: mov r6,r11
ram:000ab250  mov r11,r10
ram:000ab252  jmp [lp]
*/
