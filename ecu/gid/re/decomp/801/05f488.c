// FUN_ram_0005f488 @ ram:0005f488  (56 bytes)

char * FUN_ram_0005f488(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_000facc4_ram_000f70cc <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_000f98cc_ram_000f7070[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_000f98cc_ram_000f7070 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005f488  zxb r7
ram:0005f48a  mov 0x0,r10
ram:0005f48c  br 0x0005f4ac
ram:0005f48e  LAB_ram_0005f48e: movhi 0xf,r0,r11
ram:0005f492  ld.w 0x7070[r11],r11
ram:0005f496  mulhi 0x24,r10,r17
ram:0005f49a  add r17,r11
ram:0005f49c  ld.bu 0x0[r11],r14
ram:0005f4a0  cmp r14,r7
ram:0005f4a2  bne 0x0005f4a8
ram:0005f4a4  mov r11,r10
ram:0005f4a6  br 0x0005f4be
ram:0005f4a8  LAB_ram_0005f4a8: add 0x1,r10
ram:0005f4aa  zxb r10
ram:0005f4ac  LAB_ram_0005f4ac: movhi 0xf,r0,r11
ram:0005f4b0  ld.w 0x70cc[r11],r11
ram:0005f4b4  ld.bu 0x0[r11],r11
ram:0005f4b8  cmp r11,r10
ram:0005f4ba  bc 0x0005f48e
ram:0005f4bc  mov 0x0,r10
ram:0005f4be  LAB_ram_0005f4be: jmp [lp]
*/
