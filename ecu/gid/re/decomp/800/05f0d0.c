// FUN_ram_0005f0d0 @ ram:0005f0d0  (56 bytes)

char * FUN_ram_0005f0d0(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000f992b_ram_000f5d3c <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000f9160_ram_000f5ce0[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000f9160_ram_000f5ce0 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f0d0  zxb r7
ram:0005f0d2  mov 0x0,r10
ram:0005f0d4  br 0x0005f0f4
ram:0005f0d6  LAB_ram_0005f0d6: movhi 0xf,r0,r11
ram:0005f0da  ld.w 0x5ce0[r11],r11
ram:0005f0de  mulhi 0x24,r10,r17
ram:0005f0e2  add r17,r11
ram:0005f0e4  ld.bu 0x0[r11],r14
ram:0005f0e8  cmp r14,r7
ram:0005f0ea  bne 0x0005f0f0
ram:0005f0ec  mov r11,r10
ram:0005f0ee  br 0x0005f106
ram:0005f0f0  LAB_ram_0005f0f0: add 0x1,r10
ram:0005f0f2  zxb r10
ram:0005f0f4  LAB_ram_0005f0f4: movhi 0xf,r0,r11
ram:0005f0f8  ld.w 0x5d3c[r11],r11
ram:0005f0fc  ld.bu 0x0[r11],r11
ram:0005f100  cmp r11,r10
ram:0005f102  bc 0x0005f0d6
ram:0005f104  mov 0x0,r10
ram:0005f106  LAB_ram_0005f106: jmp [lp]
*/
