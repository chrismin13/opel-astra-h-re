// GUI_GetYAdjust @ ram:000b1ea0  (66 bytes)

/* Vertical offset for text alignment */

uint GUI_GetYAdjust(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  uVar2 = DAT_ram_010d5008 & 0xc;
  if (uVar2 == 4) {
    uVar1 = *(byte *)(DAT_ram_010d4ff4 + 0x14) - 1;
  }
  else if ((uVar2 == 8) || (uVar2 == 0xc)) {
    uVar1 = ((int)*(char *)(DAT_ram_010d4ff4 + 0x14) & 0xfeU) >> 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b1ea0  movhi 0x10d,r0,r11
ram:000b1ea4  movea 0x4fdc,r11,r11
ram:000b1ea8  ld.h 0x2c[r11],r17
ram:000b1eac  mov 0x0,r10
ram:000b1eae  andi 0xc,r17,r12
ram:000b1eb2  cmp 0x4,r12
ram:000b1eb4  be 0x000b1ec0
ram:000b1eb6  cmp 0x8,r12
ram:000b1eb8  be 0x000b1ed2
ram:000b1eba  cmp 0xc,r12
ram:000b1ebc  be 0x000b1ed2
ram:000b1ebe  br 0x000b1ee0
ram:000b1ec0  LAB_ram_000b1ec0: ld.w 0x18[r11],r15
ram:000b1ec4  ld.b 0x14[r15],r15
ram:000b1ec8  andi 0xff,r15,r15
ram:000b1ecc  addi -0x1,r15,r10
ram:000b1ed0  br 0x000b1ee0
ram:000b1ed2  LAB_ram_000b1ed2: ld.w 0x18[r11],r10
ram:000b1ed6  ld.b 0x14[r10],r10
ram:000b1eda  andi 0xfe,r10,r10
ram:000b1ede  shr 0x1,r10
ram:000b1ee0  LAB_ram_000b1ee0: jmp [lp]
*/
