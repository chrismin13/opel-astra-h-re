// FUN_ram_000664b6 @ ram:000664b6  (24 bytes)

char FUN_ram_000664b6(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = '\x03';
  if ((*(byte *)(param_2 + 1) & 8) == 0) {
    cVar1 = *(char *)(param_2 + 3) * '\x02' + '\x04';
  }
  return cVar1;
}


/* ---- disassembly ----
ram:000664b6  ld.b 0x1[r7],r17
ram:000664ba  mov 0x3,r10
ram:000664bc  shr 0x4,r17
ram:000664be  bc 0x000664cc
ram:000664c0  ld.bu 0x3[r7],r11
ram:000664c4  shl 0x1,r11
ram:000664c6  addi 0x4,r11,r10
ram:000664ca  zxb r10
ram:000664cc  LAB_ram_000664cc: jmp [lp]
*/
