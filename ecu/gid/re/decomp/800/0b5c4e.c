// FUN_ram_000b5c4e @ ram:000b5c4e  (24 bytes)

void FUN_ram_000b5c4e(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000b5b2c((int)DAT_ram_010454c6,(int)DAT_ram_010454c8,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b5c4e  mov r6,r8
ram:000b5c50  movhi 0x104,r0,r6
ram:000b5c54  mov r7,r9
ram:000b5c56  movhi 0x104,r0,r7
ram:000b5c5a  ld.h 0x54c8[r7],r7
ram:000b5c5e  ld.h 0x54c6[r6],r6
ram:000b5c62  jr 0x000b5b2c
*/
