// FUN_ram_0005f416 @ ram:0005f416  (56 bytes)

char * FUN_ram_0005f416(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000f9929_ram_000f5d34 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000f8de8_ram_000f5cd8[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000f8de8_ram_000f5cd8 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f416  zxb r7
ram:0005f418  mov 0x0,r10
ram:0005f41a  br 0x0005f43a
ram:0005f41c  LAB_ram_0005f41c: movhi 0xf,r0,r11
ram:0005f420  ld.w 0x5cd8[r11],r11
ram:0005f424  mulhi 0x24,r10,r17
ram:0005f428  add r17,r11
ram:0005f42a  ld.bu 0x0[r11],r14
ram:0005f42e  cmp r14,r7
ram:0005f430  bne 0x0005f436
ram:0005f432  mov r11,r10
ram:0005f434  br 0x0005f44c
ram:0005f436  LAB_ram_0005f436: add 0x1,r10
ram:0005f438  zxb r10
ram:0005f43a  LAB_ram_0005f43a: movhi 0xf,r0,r11
ram:0005f43e  ld.w 0x5d34[r11],r11
ram:0005f442  ld.bu 0x0[r11],r11
ram:0005f446  cmp r11,r10
ram:0005f448  bc 0x0005f41c
ram:0005f44a  mov 0x0,r10
ram:0005f44c  LAB_ram_0005f44c: jmp [lp]
*/
