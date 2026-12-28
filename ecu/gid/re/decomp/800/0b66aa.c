// FUN_ram_000b66aa @ ram:000b66aa  (66 bytes)

uint FUN_ram_000b66aa(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  uVar2 = DAT_ram_010454cc & 0xc;
  if (uVar2 == 4) {
    uVar1 = *(byte *)(DAT_ram_010454b8 + 0x14) - 1;
  }
  else if ((uVar2 == 8) || (uVar2 == 0xc)) {
    uVar1 = ((int)*(char *)(DAT_ram_010454b8 + 0x14) & 0xfeU) >> 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b66aa  movhi 0x104,r0,r11
ram:000b66ae  movea 0x54a0,r11,r11
ram:000b66b2  ld.h 0x2c[r11],r17
ram:000b66b6  mov 0x0,r10
ram:000b66b8  andi 0xc,r17,r12
ram:000b66bc  cmp 0x4,r12
ram:000b66be  be 0x000b66ca
ram:000b66c0  cmp 0x8,r12
ram:000b66c2  be 0x000b66dc
ram:000b66c4  cmp 0xc,r12
ram:000b66c6  be 0x000b66dc
ram:000b66c8  br 0x000b66ea
ram:000b66ca  LAB_ram_000b66ca: ld.w 0x18[r11],r15
ram:000b66ce  ld.b 0x14[r15],r15
ram:000b66d2  andi 0xff,r15,r15
ram:000b66d6  addi -0x1,r15,r10
ram:000b66da  br 0x000b66ea
ram:000b66dc  LAB_ram_000b66dc: ld.w 0x18[r11],r10
ram:000b66e0  ld.b 0x14[r10],r10
ram:000b66e4  andi 0xfe,r10,r10
ram:000b66e8  shr 0x1,r10
ram:000b66ea  LAB_ram_000b66ea: jmp [lp]
*/
