// FUN_ram_000b89a0 @ ram:000b89a0  (30 bytes)

uint FUN_ram_000b89a0(uint param_1)

{
  return ((param_1 >> 0x10) + (param_1 >> 8 & 0xff) + (param_1 & 0xff) + 0x17f) / 0x2fd;
}


/* ---- disassembly ----
ram:000b89a0  andi 0xff,r6,r11
ram:000b89a4  mov r6,r17
ram:000b89a6  shr 0x10,r6
ram:000b89a8  shr 0x8,r17
ram:000b89aa  andi 0xff,r17,r10
ram:000b89ae  add r11,r10
ram:000b89b0  add r10,r6
ram:000b89b2  addi 0x17f,r6,r10
ram:000b89b6  movea 0x2fd,r0,r11
ram:000b89ba  divh r11,r10
ram:000b89bc  jmp [lp]
*/
