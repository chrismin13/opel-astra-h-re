// FUN_ram_000b9eec @ ram:000b9eec  (28 bytes)

int FUN_ram_000b9eec(void)

{
  short sVar1;
  
  sVar1 = DAT_ram_0104625c;
  if (DAT_ram_0104625c == 0) {
    sVar1 = DAT_ram_01045e08;
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b9eec  movhi 0x104,r0,r16
ram:000b9ef0  ld.h 0x625c[r16],r16
ram:000b9ef4  cmp r0,r16
ram:000b9ef6  bne 0x000b9f00
ram:000b9ef8  movhi 0x104,r0,r16
ram:000b9efc  ld.h 0x5e08[r16],r16
ram:000b9f00  LAB_ram_000b9f00: mov r16,r10
ram:000b9f02  shl 0x10,r10
ram:000b9f04  sar 0x10,r10
ram:000b9f06  jmp [lp]
*/
