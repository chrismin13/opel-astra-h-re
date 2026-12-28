// FUN_ram_000baa34 @ ram:000baa34  (32 bytes)

undefined * FUN_ram_000baa34(short param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if (param_1 != 0) {
    puVar1 = &DAT_ram_0107257c + (&DAT_ram_010419f0)[param_1 * 3];
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000baa34  shl 0x10,r6
ram:000baa36  sar 0x10,r6
ram:000baa38  mov 0x0,r10
ram:000baa3a  be 0x000baa52
ram:000baa3c  mulhi 0xc,r6,r16
ram:000baa40  movhi 0x107,r0,r12
ram:000baa44  movhi 0x104,r16,r16
ram:000baa48  ld.w 0x19f0[r16],r10
ram:000baa4c  movea 0x257c,r12,r12
ram:000baa50  add r12,r10
ram:000baa52  LAB_ram_000baa52: jmp [lp]
*/
