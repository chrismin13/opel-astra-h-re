// FUN_ram_0005ef3a @ ram:0005ef3a  (56 bytes)

undefined * FUN_ram_0005ef3a(undefined4 param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000f992a_ram_000f5d38 <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == (byte)(PTR_DAT_ram_000f9088_ram_000f5cdc + uVar1 * 0x24)[8]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000f9088_ram_000f5cdc + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005ef3a  zxh r7
ram:0005ef3c  mov 0x0,r10
ram:0005ef3e  br 0x0005ef5e
ram:0005ef40  LAB_ram_0005ef40: movhi 0xf,r0,r11
ram:0005ef44  ld.w 0x5cdc[r11],r11
ram:0005ef48  mulhi 0x24,r10,r17
ram:0005ef4c  add r17,r11
ram:0005ef4e  ld.bu 0x8[r11],r14
ram:0005ef52  cmp r14,r7
ram:0005ef54  bne 0x0005ef5a
ram:0005ef56  mov r11,r10
ram:0005ef58  br 0x0005ef70
ram:0005ef5a  LAB_ram_0005ef5a: add 0x1,r10
ram:0005ef5c  zxb r10
ram:0005ef5e  LAB_ram_0005ef5e: movhi 0xf,r0,r11
ram:0005ef62  ld.w 0x5d38[r11],r11
ram:0005ef66  ld.bu 0x0[r11],r11
ram:0005ef6a  cmp r11,r10
ram:0005ef6c  bc 0x0005ef40
ram:0005ef6e  mov 0x0,r10
ram:0005ef70  LAB_ram_0005ef70: jmp [lp]
*/
