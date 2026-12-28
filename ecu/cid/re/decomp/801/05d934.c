// Tpl_FindTypewriter @ ram:0005d934  (56 bytes)

char * Tpl_FindTypewriter(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_00120d17_ram_0011c83c <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_0011febc_ram_0011c7e0[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_0011febc_ram_0011c7e0 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005d934  zxb r7
ram:0005d936  mov 0x0,r10
ram:0005d938  br 0x0005d958
ram:0005d93a  LAB_ram_0005d93a: movhi 0x12,r0,r11
ram:0005d93e  ld.w -0x3820[r11],r11
ram:0005d942  mulhi 0x24,r10,r17
ram:0005d946  add r17,r11
ram:0005d948  ld.bu 0x0[r11],r14
ram:0005d94c  cmp r14,r7
ram:0005d94e  bne 0x0005d954
ram:0005d950  mov r11,r10
ram:0005d952  br 0x0005d96a
ram:0005d954  LAB_ram_0005d954: add 0x1,r10
ram:0005d956  zxb r10
ram:0005d958  LAB_ram_0005d958: movhi 0x12,r0,r11
ram:0005d95c  ld.w -0x37c4[r11],r11
ram:0005d960  ld.bu 0x0[r11],r11
ram:0005d964  cmp r11,r10
ram:0005d966  bc 0x0005d93a
ram:0005d968  mov 0x0,r10
ram:0005d96a  LAB_ram_0005d96a: jmp [lp]
*/
