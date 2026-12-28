// FUN_ram_000b732c @ ram:000b732c  (12 bytes)

undefined4 FUN_ram_000b732c(undefined2 param_1)

{
  DAT_ram_01045dee = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b732c  movhi 0x104,r0,r1
ram:000b7330  st.h r6,0x5dee[r1]
ram:000b7334  mov 0x0,r10
ram:000b7336  jmp [lp]
*/
