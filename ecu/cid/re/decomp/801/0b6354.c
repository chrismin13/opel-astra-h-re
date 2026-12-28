// GUI_ALLOC_h2p @ ram:000b6354  (32 bytes)

/* Handle to address */

undefined * GUI_ALLOC_h2p(short param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if (param_1 != 0) {
    puVar1 = &DAT_ram_011020b4 + (&DAT_ram_010c2910)[param_1 * 3];
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000b6354  shl 0x10,r6
ram:000b6356  sar 0x10,r6
ram:000b6358  mov 0x0,r10
ram:000b635a  be 0x000b6372
ram:000b635c  mulhi 0xc,r6,r16
ram:000b6360  movhi 0x110,r0,r12
ram:000b6364  movhi 0x10c,r16,r16
ram:000b6368  ld.w 0x2910[r16],r10
ram:000b636c  movea 0x20b4,r12,r12
ram:000b6370  add r12,r10
ram:000b6372  LAB_ram_000b6372: jmp [lp]
*/
