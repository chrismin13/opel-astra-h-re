// FUN_ram_0005f450 @ ram:0005f450  (56 bytes)

char * FUN_ram_0005f450(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000facc5_ram_000f70d0 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000fa184_ram_000f7074[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000fa184_ram_000f7074 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f450  zxb r7
ram:0005f452  mov 0x0,r10
ram:0005f454  br 0x0005f474
ram:0005f456  LAB_ram_0005f456: movhi 0xf,r0,r11
ram:0005f45a  ld.w 0x7074[r11],r11
ram:0005f45e  mulhi 0x24,r10,r17
ram:0005f462  add r17,r11
ram:0005f464  ld.bu 0x0[r11],r14
ram:0005f468  cmp r14,r7
ram:0005f46a  bne 0x0005f470
ram:0005f46c  mov r11,r10
ram:0005f46e  br 0x0005f486
ram:0005f470  LAB_ram_0005f470: add 0x1,r10
ram:0005f472  zxb r10
ram:0005f474  LAB_ram_0005f474: movhi 0xf,r0,r11
ram:0005f478  ld.w 0x70d0[r11],r11
ram:0005f47c  ld.bu 0x0[r11],r11
ram:0005f480  cmp r11,r10
ram:0005f482  bc 0x0005f456
ram:0005f484  mov 0x0,r10
ram:0005f486  LAB_ram_0005f486: jmp [lp]
*/
