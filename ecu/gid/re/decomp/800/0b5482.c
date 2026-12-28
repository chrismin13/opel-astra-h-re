// FUN_ram_000b5482 @ ram:000b5482  (36 bytes)

void FUN_ram_000b5482(undefined4 param_1,undefined4 param_2)

{
  if (DAT_ram_010454b4 == 1) {
    FUN_ram_000b791e();
    return;
  }
  FUN_ram_000b6e82(param_1,param_2,(int)(DAT_ram_010454b4 - 1) / 2);
  return;
}


/* ---- disassembly ----
ram:000b5482  movhi 0x104,r0,r16
ram:000b5486  ld.b 0x54b4[r16],r16
ram:000b548a  andi 0xff,r16,r16
ram:000b548e  cmp 0x1,r16
ram:000b5490  bne 0x000b5496
ram:000b5492  jr 0x000b791e
ram:000b5496  LAB_ram_000b5496: addi -0x1,r16,r8
ram:000b549a  mov r8,r14
ram:000b549c  shr 0x1f,r14
ram:000b549e  add r14,r8
ram:000b54a0  sar 0x1,r8
ram:000b54a2  jr 0x000b6e82
*/
