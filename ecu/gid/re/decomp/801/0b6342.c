// FUN_ram_000b6342 @ ram:000b6342  (36 bytes)

void FUN_ram_000b6342(undefined4 param_1,undefined4 param_2)

{
  if (DAT_ram_01045de0 == 1) {
    FUN_ram_000b87de();
    return;
  }
  FUN_ram_000b7d42(param_1,param_2,(int)(DAT_ram_01045de0 - 1) / 2);
  return;
}


/* ---- disassembly ----
ram:000b6342  movhi 0x104,r0,r16
ram:000b6346  ld.b 0x5de0[r16],r16
ram:000b634a  andi 0xff,r16,r16
ram:000b634e  cmp 0x1,r16
ram:000b6350  bne 0x000b6356
ram:000b6352  jr 0x000b87de
ram:000b6356  LAB_ram_000b6356: addi -0x1,r16,r8
ram:000b635a  mov r8,r14
ram:000b635c  shr 0x1f,r14
ram:000b635e  add r14,r8
ram:000b6360  sar 0x1,r8
ram:000b6362  jr 0x000b7d42
*/
