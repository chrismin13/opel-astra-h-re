// FUN_ram_000b899e @ ram:000b899e  (22 bytes)

undefined4 FUN_ram_000b899e(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 == DAT_ram_01045928) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b899e  movhi 0x104,r0,r16
ram:000b89a2  ld.h 0x5928[r16],r16
ram:000b89a6  mov -0x1,r10
ram:000b89a8  shl 0x10,r6
ram:000b89aa  sar 0x10,r6
ram:000b89ac  cmp r16,r6
ram:000b89ae  bne 0x000b89b2
ram:000b89b0  mov 0x0,r10
ram:000b89b2  LAB_ram_000b89b2: jmp [lp]
*/
