// Tpl_MenuLayout @ ram:0005d7d6  (56 bytes)

undefined * Tpl_MenuLayout(undefined4 param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_00120d18_ram_0011c840 <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == *(short *)(PTR_DAT_ram_0011fee0_ram_0011c7e4 + uVar1 * 0x2c + 8)) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_0011fee0_ram_0011c7e4 + uVar1 * 0x2c;
}


/* ---- disassembly ----
ram:0005d7d6  zxh r7
ram:0005d7d8  mov 0x0,r10
ram:0005d7da  br 0x0005d7fa
ram:0005d7dc  LAB_ram_0005d7dc: movhi 0x12,r0,r11
ram:0005d7e0  ld.w -0x381c[r11],r11
ram:0005d7e4  mulhi 0x2c,r10,r17
ram:0005d7e8  add r17,r11
ram:0005d7ea  ld.hu 0x8[r11],r14
ram:0005d7ee  cmp r14,r7
ram:0005d7f0  bne 0x0005d7f6
ram:0005d7f2  mov r11,r10
ram:0005d7f4  br 0x0005d80c
ram:0005d7f6  LAB_ram_0005d7f6: add 0x1,r10
ram:0005d7f8  zxb r10
ram:0005d7fa  LAB_ram_0005d7fa: movhi 0x12,r0,r11
ram:0005d7fe  ld.w -0x37c0[r11],r11
ram:0005d802  ld.bu 0x0[r11],r11
ram:0005d806  cmp r11,r10
ram:0005d808  bc 0x0005d7dc
ram:0005d80a  mov 0x0,r10
ram:0005d80c  LAB_ram_0005d80c: jmp [lp]
*/
