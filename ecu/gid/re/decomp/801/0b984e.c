// FUN_ram_000b984e @ ram:000b984e  (16 bytes)

void FUN_ram_000b984e(short *param_1,undefined4 param_2)

{
  FUN_ram_000bb4c0(param_2,(int)*param_1,(int)param_1[1]);
  return;
}


/* ---- disassembly ----
ram:000b984e  mov r6,r10
ram:000b9850  mov r7,r6
ram:000b9852  ld.h 0x2[r10],r8
ram:000b9856  ld.h 0x0[r10],r7
ram:000b985a  jr 0x000bb4c0
*/
