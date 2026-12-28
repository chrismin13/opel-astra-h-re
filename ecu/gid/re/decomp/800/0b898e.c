// FUN_ram_000b898e @ ram:000b898e  (16 bytes)

void FUN_ram_000b898e(short *param_1,undefined4 param_2)

{
  FUN_ram_000ba600(param_2,(int)*param_1,(int)param_1[1]);
  return;
}


/* ---- disassembly ----
ram:000b898e  mov r6,r10
ram:000b8990  mov r7,r6
ram:000b8992  ld.h 0x2[r10],r8
ram:000b8996  ld.h 0x0[r10],r7
ram:000b899a  jr 0x000ba600
*/
