// Tpl_MenuLayout @ ram:0005d6b4  (56 bytes)

undefined * Tpl_MenuLayout(undefined4 param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_0012a310_ram_00125e38 <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == *(short *)(PTR_DAT_ram_001294d8_ram_00125ddc + uVar1 * 0x2c + 8)) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_001294d8_ram_00125ddc + uVar1 * 0x2c;
}


/* ---- disassembly ----
ram:0005d6b4  zxh r7
ram:0005d6b6  mov 0x0,r10
ram:0005d6b8  br 0x0005d6d8
ram:0005d6ba  LAB_ram_0005d6ba: movhi 0x12,r0,r11
ram:0005d6be  ld.w 0x5ddc[r11],r11
ram:0005d6c2  mulhi 0x2c,r10,r17
ram:0005d6c6  add r17,r11
ram:0005d6c8  ld.hu 0x8[r11],r14
ram:0005d6cc  cmp r14,r7
ram:0005d6ce  bne 0x0005d6d4
ram:0005d6d0  mov r11,r10
ram:0005d6d2  br 0x0005d6ea
ram:0005d6d4  LAB_ram_0005d6d4: add 0x1,r10
ram:0005d6d6  zxb r10
ram:0005d6d8  LAB_ram_0005d6d8: movhi 0x12,r0,r11
ram:0005d6dc  ld.w 0x5e38[r11],r11
ram:0005d6e0  ld.bu 0x0[r11],r11
ram:0005d6e4  cmp r11,r10
ram:0005d6e6  bc 0x0005d6ba
ram:0005d6e8  mov 0x0,r10
ram:0005d6ea  LAB_ram_0005d6ea: jmp [lp]
*/
