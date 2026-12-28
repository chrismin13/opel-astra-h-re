// FUN_ram_000b902c @ ram:000b902c  (28 bytes)

int FUN_ram_000b902c(void)

{
  short sVar1;
  
  sVar1 = DAT_ram_01045930;
  if (DAT_ram_01045930 == 0) {
    sVar1 = DAT_ram_010454dc;
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b902c  movhi 0x104,r0,r16
ram:000b9030  ld.h 0x5930[r16],r16
ram:000b9034  cmp r0,r16
ram:000b9036  bne 0x000b9040
ram:000b9038  movhi 0x104,r0,r16
ram:000b903c  ld.h 0x54dc[r16],r16
ram:000b9040  LAB_ram_000b9040: mov r16,r10
ram:000b9042  shl 0x10,r10
ram:000b9044  sar 0x10,r10
ram:000b9046  jmp [lp]
*/
