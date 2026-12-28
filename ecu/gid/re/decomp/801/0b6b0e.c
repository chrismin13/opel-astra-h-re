// FUN_ram_000b6b0e @ ram:000b6b0e  (24 bytes)

void FUN_ram_000b6b0e(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000b69ec((int)DAT_ram_01045df2,(int)DAT_ram_01045df4,param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b6b0e  mov r6,r8
ram:000b6b10  movhi 0x104,r0,r6
ram:000b6b14  mov r7,r9
ram:000b6b16  movhi 0x104,r0,r7
ram:000b6b1a  ld.h 0x5df4[r7],r7
ram:000b6b1e  ld.h 0x5df2[r6],r6
ram:000b6b22  jr 0x000b69ec
*/
