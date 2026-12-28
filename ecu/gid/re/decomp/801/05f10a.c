// FUN_ram_0005f10a @ ram:0005f10a  (56 bytes)

char * FUN_ram_0005f10a(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000facc7_ram_000f70d8 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000fa4fc_ram_000f707c[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000fa4fc_ram_000f707c + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f10a  zxb r7
ram:0005f10c  mov 0x0,r10
ram:0005f10e  br 0x0005f12e
ram:0005f110  LAB_ram_0005f110: movhi 0xf,r0,r11
ram:0005f114  ld.w 0x707c[r11],r11
ram:0005f118  mulhi 0x24,r10,r17
ram:0005f11c  add r17,r11
ram:0005f11e  ld.bu 0x0[r11],r14
ram:0005f122  cmp r14,r7
ram:0005f124  bne 0x0005f12a
ram:0005f126  mov r11,r10
ram:0005f128  br 0x0005f140
ram:0005f12a  LAB_ram_0005f12a: add 0x1,r10
ram:0005f12c  zxb r10
ram:0005f12e  LAB_ram_0005f12e: movhi 0xf,r0,r11
ram:0005f132  ld.w 0x70d8[r11],r11
ram:0005f136  ld.bu 0x0[r11],r11
ram:0005f13a  cmp r11,r10
ram:0005f13c  bc 0x0005f110
ram:0005f13e  mov 0x0,r10
ram:0005f140  LAB_ram_0005f140: jmp [lp]
*/
