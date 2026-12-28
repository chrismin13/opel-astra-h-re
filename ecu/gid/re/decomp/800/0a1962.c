// FUN_ram_000a1962 @ ram:000a1962  (38 bytes)

undefined4 FUN_ram_000a1962(char param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 'A') || (param_1 == 'H')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a1962  zxb r6
ram:000a1964  mov 0x0,r10
ram:000a1966  mov r6,r10
ram:000a1968  movea 0x41,r0,r18
ram:000a196c  cmp r18,r10
ram:000a196e  be 0x000a1978
ram:000a1970  movea 0x48,r0,r18
ram:000a1974  cmp r18,r10
ram:000a1976  bne 0x000a197c
ram:000a1978  LAB_ram_000a1978: mov 0x1,r10
ram:000a197a  br 0x000a197e
ram:000a197c  LAB_ram_000a197c: mov 0x0,r10
ram:000a197e  LAB_ram_000a197e: mov r10,r17
ram:000a1980  mov r17,r11
ram:000a1982  zxb r11
ram:000a1984  mov r11,r10
ram:000a1986  jmp [lp]
*/
