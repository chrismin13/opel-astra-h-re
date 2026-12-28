// FUN_ram_0005f44e @ ram:0005f44e  (56 bytes)

char * FUN_ram_0005f44e(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000f9928_ram_000f5d30 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000f8530_ram_000f5cd4[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000f8530_ram_000f5cd4 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f44e  zxb r7
ram:0005f450  mov 0x0,r10
ram:0005f452  br 0x0005f472
ram:0005f454  LAB_ram_0005f454: movhi 0xf,r0,r11
ram:0005f458  ld.w 0x5cd4[r11],r11
ram:0005f45c  mulhi 0x24,r10,r17
ram:0005f460  add r17,r11
ram:0005f462  ld.bu 0x0[r11],r14
ram:0005f466  cmp r14,r7
ram:0005f468  bne 0x0005f46e
ram:0005f46a  mov r11,r10
ram:0005f46c  br 0x0005f484
ram:0005f46e  LAB_ram_0005f46e: add 0x1,r10
ram:0005f470  zxb r10
ram:0005f472  LAB_ram_0005f472: movhi 0xf,r0,r11
ram:0005f476  ld.w 0x5d30[r11],r11
ram:0005f47a  ld.bu 0x0[r11],r11
ram:0005f47e  cmp r11,r10
ram:0005f480  bc 0x0005f454
ram:0005f482  mov 0x0,r10
ram:0005f484  LAB_ram_0005f484: jmp [lp]
*/
