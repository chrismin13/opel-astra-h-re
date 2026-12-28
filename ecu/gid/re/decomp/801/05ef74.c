// FUN_ram_0005ef74 @ ram:0005ef74  (56 bytes)

undefined * FUN_ram_0005ef74(undefined4 param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000facc6_ram_000f70d4 <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == (byte)(PTR_DAT_ram_000fa424_ram_000f7078 + uVar1 * 0x24)[8]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000fa424_ram_000f7078 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005ef74  zxh r7
ram:0005ef76  mov 0x0,r10
ram:0005ef78  br 0x0005ef98
ram:0005ef7a  LAB_ram_0005ef7a: movhi 0xf,r0,r11
ram:0005ef7e  ld.w 0x7078[r11],r11
ram:0005ef82  mulhi 0x24,r10,r17
ram:0005ef86  add r17,r11
ram:0005ef88  ld.bu 0x8[r11],r14
ram:0005ef8c  cmp r14,r7
ram:0005ef8e  bne 0x0005ef94
ram:0005ef90  mov r11,r10
ram:0005ef92  br 0x0005efaa
ram:0005ef94  LAB_ram_0005ef94: add 0x1,r10
ram:0005ef96  zxb r10
ram:0005ef98  LAB_ram_0005ef98: movhi 0xf,r0,r11
ram:0005ef9c  ld.w 0x70d4[r11],r11
ram:0005efa0  ld.bu 0x0[r11],r11
ram:0005efa4  cmp r11,r10
ram:0005efa6  bc 0x0005ef7a
ram:0005efa8  mov 0x0,r10
ram:0005efaa  LAB_ram_0005efaa: jmp [lp]
*/
