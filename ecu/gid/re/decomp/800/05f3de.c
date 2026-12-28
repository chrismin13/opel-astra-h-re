// FUN_ram_0005f3de @ ram:0005f3de  (56 bytes)

char * FUN_ram_0005f3de(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000f9938_ram_000f5d78 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000f9310_ram_000f5cec[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000f9310_ram_000f5cec + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f3de  zxb r7
ram:0005f3e0  mov 0x0,r10
ram:0005f3e2  br 0x0005f402
ram:0005f3e4  LAB_ram_0005f3e4: movhi 0xf,r0,r11
ram:0005f3e8  ld.w 0x5cec[r11],r11
ram:0005f3ec  mulhi 0x24,r10,r17
ram:0005f3f0  add r17,r11
ram:0005f3f2  ld.bu 0x0[r11],r14
ram:0005f3f6  cmp r14,r7
ram:0005f3f8  bne 0x0005f3fe
ram:0005f3fa  mov r11,r10
ram:0005f3fc  br 0x0005f414
ram:0005f3fe  LAB_ram_0005f3fe: add 0x1,r10
ram:0005f400  zxb r10
ram:0005f402  LAB_ram_0005f402: movhi 0xf,r0,r11
ram:0005f406  ld.w 0x5d78[r11],r11
ram:0005f40a  ld.bu 0x0[r11],r11
ram:0005f40e  cmp r11,r10
ram:0005f410  bc 0x0005f3e4
ram:0005f412  mov 0x0,r10
ram:0005f414  LAB_ram_0005f414: jmp [lp]
*/
