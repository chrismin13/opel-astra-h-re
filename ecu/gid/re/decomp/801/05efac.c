// FUN_ram_0005efac @ ram:0005efac  (56 bytes)

undefined * FUN_ram_0005efac(undefined4 param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000facc8_ram_000f70dc <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == *(short *)(PTR_DAT_ram_000fa520_ram_000f7080 + uVar1 * 0x24 + 8)) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000fa520_ram_000f7080 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005efac  zxh r7
ram:0005efae  mov 0x0,r10
ram:0005efb0  br 0x0005efd0
ram:0005efb2  LAB_ram_0005efb2: movhi 0xf,r0,r11
ram:0005efb6  ld.w 0x7080[r11],r11
ram:0005efba  mulhi 0x24,r10,r17
ram:0005efbe  add r17,r11
ram:0005efc0  ld.hu 0x8[r11],r14
ram:0005efc4  cmp r14,r7
ram:0005efc6  bne 0x0005efcc
ram:0005efc8  mov r11,r10
ram:0005efca  br 0x0005efe2
ram:0005efcc  LAB_ram_0005efcc: add 0x1,r10
ram:0005efce  zxb r10
ram:0005efd0  LAB_ram_0005efd0: movhi 0xf,r0,r11
ram:0005efd4  ld.w 0x70dc[r11],r11
ram:0005efd8  ld.bu 0x0[r11],r11
ram:0005efdc  cmp r11,r10
ram:0005efde  bc 0x0005efb2
ram:0005efe0  mov 0x0,r10
ram:0005efe2  LAB_ram_0005efe2: jmp [lp]
*/
