// Tpl_InfoBox @ ram:0005d79e  (56 bytes)

undefined * Tpl_InfoBox(undefined4 param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_00120d16_ram_0011c838 <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == (byte)(PTR_DAT_ram_0011fe08_ram_0011c7dc + uVar1 * 0x24)[8]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_0011fe08_ram_0011c7dc + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005d79e  zxh r7
ram:0005d7a0  mov 0x0,r10
ram:0005d7a2  br 0x0005d7c2
ram:0005d7a4  LAB_ram_0005d7a4: movhi 0x12,r0,r11
ram:0005d7a8  ld.w -0x3824[r11],r11
ram:0005d7ac  mulhi 0x24,r10,r17
ram:0005d7b0  add r17,r11
ram:0005d7b2  ld.bu 0x8[r11],r14
ram:0005d7b6  cmp r14,r7
ram:0005d7b8  bne 0x0005d7be
ram:0005d7ba  mov r11,r10
ram:0005d7bc  br 0x0005d7d4
ram:0005d7be  LAB_ram_0005d7be: add 0x1,r10
ram:0005d7c0  zxb r10
ram:0005d7c2  LAB_ram_0005d7c2: movhi 0x12,r0,r11
ram:0005d7c6  ld.w -0x37c8[r11],r11
ram:0005d7ca  ld.bu 0x0[r11],r11
ram:0005d7ce  cmp r11,r10
ram:0005d7d0  bc 0x0005d7a4
ram:0005d7d2  mov 0x0,r10
ram:0005d7d4  LAB_ram_0005d7d4: jmp [lp]
*/
