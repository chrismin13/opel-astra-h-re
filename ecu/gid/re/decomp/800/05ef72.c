// FUN_ram_0005ef72 @ ram:0005ef72  (56 bytes)

undefined * FUN_ram_0005ef72(undefined4 param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000f992c_ram_000f5d40 <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == *(short *)(PTR_DAT_ram_000f9184_ram_000f5ce4 + uVar1 * 0x24 + 8)) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000f9184_ram_000f5ce4 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005ef72  zxh r7
ram:0005ef74  mov 0x0,r10
ram:0005ef76  br 0x0005ef96
ram:0005ef78  LAB_ram_0005ef78: movhi 0xf,r0,r11
ram:0005ef7c  ld.w 0x5ce4[r11],r11
ram:0005ef80  mulhi 0x24,r10,r17
ram:0005ef84  add r17,r11
ram:0005ef86  ld.hu 0x8[r11],r14
ram:0005ef8a  cmp r14,r7
ram:0005ef8c  bne 0x0005ef92
ram:0005ef8e  mov r11,r10
ram:0005ef90  br 0x0005efa8
ram:0005ef92  LAB_ram_0005ef92: add 0x1,r10
ram:0005ef94  zxb r10
ram:0005ef96  LAB_ram_0005ef96: movhi 0xf,r0,r11
ram:0005ef9a  ld.w 0x5d40[r11],r11
ram:0005ef9e  ld.bu 0x0[r11],r11
ram:0005efa2  cmp r11,r10
ram:0005efa4  bc 0x0005ef78
ram:0005efa6  mov 0x0,r10
ram:0005efa8  LAB_ram_0005efa8: jmp [lp]
*/
