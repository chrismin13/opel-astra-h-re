// FUN_ram_000b5d06 @ ram:000b5d06  (28 bytes)

void FUN_ram_000b5d06(int param_1,int param_2)

{
  FUN_ram_000b5b2c((int)DAT_ram_010454c6,(int)DAT_ram_010454c8,param_1 + DAT_ram_010454c6,
                   param_2 + DAT_ram_010454c8);
  return;
}


/* ---- disassembly ----
ram:000b5d06  mov r6,r8
ram:000b5d08  movhi 0x104,r0,r6
ram:000b5d0c  ld.h 0x54c6[r6],r6
ram:000b5d10  mov r7,r9
ram:000b5d12  movhi 0x104,r0,r7
ram:000b5d16  ld.h 0x54c8[r7],r7
ram:000b5d1a  add r6,r8
ram:000b5d1c  add r7,r9
ram:000b5d1e  jr 0x000b5b2c
*/
