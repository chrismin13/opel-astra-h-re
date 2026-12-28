// FUN_ram_000b6bc6 @ ram:000b6bc6  (28 bytes)

void FUN_ram_000b6bc6(int param_1,int param_2)

{
  FUN_ram_000b69ec((int)DAT_ram_01045df2,(int)DAT_ram_01045df4,param_1 + DAT_ram_01045df2,
                   param_2 + DAT_ram_01045df4);
  return;
}


/* ---- disassembly ----
ram:000b6bc6  mov r6,r8
ram:000b6bc8  movhi 0x104,r0,r6
ram:000b6bcc  ld.h 0x5df2[r6],r6
ram:000b6bd0  mov r7,r9
ram:000b6bd2  movhi 0x104,r0,r7
ram:000b6bd6  ld.h 0x5df4[r7],r7
ram:000b6bda  add r6,r8
ram:000b6bdc  add r7,r9
ram:000b6bde  jr 0x000b69ec
*/
