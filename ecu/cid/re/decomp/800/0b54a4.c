// GUI_ALLOC_h2p @ ram:000b54a4  (32 bytes)

/* Handle to address */

undefined * GUI_ALLOC_h2p(short param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if (param_1 != 0) {
    puVar1 = &DAT_ram_0110178c + (&DAT_ram_010c1fe8)[param_1 * 3];
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000b54a4  shl 0x10,r6
ram:000b54a6  sar 0x10,r6
ram:000b54a8  mov 0x0,r10
ram:000b54aa  be 0x000b54c2
ram:000b54ac  mulhi 0xc,r6,r16
ram:000b54b0  movhi 0x110,r0,r12
ram:000b54b4  movhi 0x10c,r16,r16
ram:000b54b8  ld.w 0x1fe8[r16],r10
ram:000b54bc  movea 0x178c,r12,r12
ram:000b54c0  add r12,r10
ram:000b54c2  LAB_ram_000b54c2: jmp [lp]
*/
