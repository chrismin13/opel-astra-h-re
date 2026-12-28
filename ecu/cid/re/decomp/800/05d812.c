// Tpl_FindTypewriter @ ram:0005d812  (56 bytes)

char * Tpl_FindTypewriter(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_0012a30f_ram_00125e34 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_001294b4_ram_00125dd8[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_001294b4_ram_00125dd8 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005d812  zxb r7
ram:0005d814  mov 0x0,r10
ram:0005d816  br 0x0005d836
ram:0005d818  LAB_ram_0005d818: movhi 0x12,r0,r11
ram:0005d81c  ld.w 0x5dd8[r11],r11
ram:0005d820  mulhi 0x24,r10,r17
ram:0005d824  add r17,r11
ram:0005d826  ld.bu 0x0[r11],r14
ram:0005d82a  cmp r14,r7
ram:0005d82c  bne 0x0005d832
ram:0005d82e  mov r11,r10
ram:0005d830  br 0x0005d848
ram:0005d832  LAB_ram_0005d832: add 0x1,r10
ram:0005d834  zxb r10
ram:0005d836  LAB_ram_0005d836: movhi 0x12,r0,r11
ram:0005d83a  ld.w 0x5e34[r11],r11
ram:0005d83e  ld.bu 0x0[r11],r11
ram:0005d842  cmp r11,r10
ram:0005d844  bc 0x0005d818
ram:0005d846  mov 0x0,r10
ram:0005d848  LAB_ram_0005d848: jmp [lp]
*/
