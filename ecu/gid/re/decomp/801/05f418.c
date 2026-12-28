// FUN_ram_0005f418 @ ram:0005f418  (56 bytes)

char * FUN_ram_0005f418(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000facd4_ram_000f7114 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000fa6ac_ram_000f7088[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000fa6ac_ram_000f7088 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f418  zxb r7
ram:0005f41a  mov 0x0,r10
ram:0005f41c  br 0x0005f43c
ram:0005f41e  LAB_ram_0005f41e: movhi 0xf,r0,r11
ram:0005f422  ld.w 0x7088[r11],r11
ram:0005f426  mulhi 0x24,r10,r17
ram:0005f42a  add r17,r11
ram:0005f42c  ld.bu 0x0[r11],r14
ram:0005f430  cmp r14,r7
ram:0005f432  bne 0x0005f438
ram:0005f434  mov r11,r10
ram:0005f436  br 0x0005f44e
ram:0005f438  LAB_ram_0005f438: add 0x1,r10
ram:0005f43a  zxb r10
ram:0005f43c  LAB_ram_0005f43c: movhi 0xf,r0,r11
ram:0005f440  ld.w 0x7114[r11],r11
ram:0005f444  ld.bu 0x0[r11],r11
ram:0005f448  cmp r11,r10
ram:0005f44a  bc 0x0005f41e
ram:0005f44c  mov 0x0,r10
ram:0005f44e  LAB_ram_0005f44e: jmp [lp]
*/
