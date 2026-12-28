// FUN_ram_000b985e @ ram:000b985e  (22 bytes)

undefined4 FUN_ram_000b985e(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 == DAT_ram_01046254) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b985e  movhi 0x104,r0,r16
ram:000b9862  ld.h 0x6254[r16],r16
ram:000b9866  mov -0x1,r10
ram:000b9868  shl 0x10,r6
ram:000b986a  sar 0x10,r6
ram:000b986c  cmp r16,r6
ram:000b986e  bne 0x000b9872
ram:000b9870  mov 0x0,r10
ram:000b9872  LAB_ram_000b9872: jmp [lp]
*/
