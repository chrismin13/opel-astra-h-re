// FUN_ram_000b646c @ ram:000b646c  (12 bytes)

undefined4 FUN_ram_000b646c(undefined2 param_1)

{
  DAT_ram_010454c2 = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b646c  movhi 0x104,r0,r1
ram:000b6470  st.h r6,0x54c2[r1]
ram:000b6474  mov 0x0,r10
ram:000b6476  jmp [lp]
*/
