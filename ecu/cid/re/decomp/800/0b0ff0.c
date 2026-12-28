// GUI_GetYAdjust @ ram:000b0ff0  (66 bytes)

/* Vertical offset for text alignment */

uint GUI_GetYAdjust(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  uVar2 = DAT_ram_010d46e0 & 0xc;
  if (uVar2 == 4) {
    uVar1 = *(byte *)(DAT_ram_010d46cc + 0x14) - 1;
  }
  else if ((uVar2 == 8) || (uVar2 == 0xc)) {
    uVar1 = ((int)*(char *)(DAT_ram_010d46cc + 0x14) & 0xfeU) >> 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b0ff0  movhi 0x10d,r0,r11
ram:000b0ff4  movea 0x46b4,r11,r11
ram:000b0ff8  ld.h 0x2c[r11],r17
ram:000b0ffc  mov 0x0,r10
ram:000b0ffe  andi 0xc,r17,r12
ram:000b1002  cmp 0x4,r12
ram:000b1004  be 0x000b1010
ram:000b1006  cmp 0x8,r12
ram:000b1008  be 0x000b1022
ram:000b100a  cmp 0xc,r12
ram:000b100c  be 0x000b1022
ram:000b100e  br 0x000b1030
ram:000b1010  LAB_ram_000b1010: ld.w 0x18[r11],r15
ram:000b1014  ld.b 0x14[r15],r15
ram:000b1018  andi 0xff,r15,r15
ram:000b101c  addi -0x1,r15,r10
ram:000b1020  br 0x000b1030
ram:000b1022  LAB_ram_000b1022: ld.w 0x18[r11],r10
ram:000b1026  ld.b 0x14[r10],r10
ram:000b102a  andi 0xfe,r10,r10
ram:000b102e  shr 0x1,r10
ram:000b1030  LAB_ram_000b1030: jmp [lp]
*/
