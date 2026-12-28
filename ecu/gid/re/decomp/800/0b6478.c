// FUN_ram_000b6478 @ ram:000b6478  (12 bytes)

undefined4 FUN_ram_000b6478(undefined2 param_1)

{
  DAT_ram_010454c4 = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b6478  movhi 0x104,r0,r1
ram:000b647c  st.h r6,0x54c4[r1]
ram:000b6480  mov 0x0,r10
ram:000b6482  jmp [lp]
*/
