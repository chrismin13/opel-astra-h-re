// FUN_ram_000b756a @ ram:000b756a  (66 bytes)

uint FUN_ram_000b756a(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  uVar2 = DAT_ram_01045df8 & 0xc;
  if (uVar2 == 4) {
    uVar1 = *(byte *)(DAT_ram_01045de4 + 0x14) - 1;
  }
  else if ((uVar2 == 8) || (uVar2 == 0xc)) {
    uVar1 = ((int)*(char *)(DAT_ram_01045de4 + 0x14) & 0xfeU) >> 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b756a  movhi 0x104,r0,r11
ram:000b756e  movea 0x5dcc,r11,r11
ram:000b7572  ld.h 0x2c[r11],r17
ram:000b7576  mov 0x0,r10
ram:000b7578  andi 0xc,r17,r12
ram:000b757c  cmp 0x4,r12
ram:000b757e  be 0x000b758a
ram:000b7580  cmp 0x8,r12
ram:000b7582  be 0x000b759c
ram:000b7584  cmp 0xc,r12
ram:000b7586  be 0x000b759c
ram:000b7588  br 0x000b75aa
ram:000b758a  LAB_ram_000b758a: ld.w 0x18[r11],r15
ram:000b758e  ld.b 0x14[r15],r15
ram:000b7592  andi 0xff,r15,r15
ram:000b7596  addi -0x1,r15,r10
ram:000b759a  br 0x000b75aa
ram:000b759c  LAB_ram_000b759c: ld.w 0x18[r11],r10
ram:000b75a0  ld.b 0x14[r10],r10
ram:000b75a4  andi 0xfe,r10,r10
ram:000b75a8  shr 0x1,r10
ram:000b75aa  LAB_ram_000b75aa: jmp [lp]
*/
