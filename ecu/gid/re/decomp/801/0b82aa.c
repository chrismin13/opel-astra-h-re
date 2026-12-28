// FUN_ram_000b82aa @ ram:000b82aa  (22 bytes)

int FUN_ram_000b82aa(int param_1)

{
  if ((DAT_ram_01045dd8 & 4) != 0) {
    param_1 = param_1 + -1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b82aa  movhi 0x104,r0,r17
ram:000b82ae  ld.b 0x5dd8[r17],r17
ram:000b82b2  shr 0x3,r17
ram:000b82b4  bnc 0x000b82bc
ram:000b82b6  addi -0x1,r6,r10
ram:000b82ba  br 0x000b82be
ram:000b82bc  LAB_ram_000b82bc: mov r6,r10
ram:000b82be  LAB_ram_000b82be: jmp [lp]
*/
