// FUN_ram_000bb8f4 @ ram:000bb8f4  (32 bytes)

undefined * FUN_ram_000bb8f4(short param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if (param_1 != 0) {
    puVar1 = &DAT_ram_01072ea4 + (&DAT_ram_01042318)[param_1 * 3];
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000bb8f4  shl 0x10,r6
ram:000bb8f6  sar 0x10,r6
ram:000bb8f8  mov 0x0,r10
ram:000bb8fa  be 0x000bb912
ram:000bb8fc  mulhi 0xc,r6,r16
ram:000bb900  movhi 0x107,r0,r12
ram:000bb904  movhi 0x104,r16,r16
ram:000bb908  ld.w 0x2318[r16],r10
ram:000bb90c  movea 0x2ea4,r12,r12
ram:000bb910  add r12,r10
ram:000bb912  LAB_ram_000bb912: jmp [lp]
*/
