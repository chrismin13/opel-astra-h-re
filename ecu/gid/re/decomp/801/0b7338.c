// FUN_ram_000b7338 @ ram:000b7338  (12 bytes)

undefined4 FUN_ram_000b7338(undefined2 param_1)

{
  DAT_ram_01045df0 = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b7338  movhi 0x104,r0,r1
ram:000b733c  st.h r6,0x5df0[r1]
ram:000b7340  mov 0x0,r10
ram:000b7342  jmp [lp]
*/
