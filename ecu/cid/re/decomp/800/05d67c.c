// Tpl_InfoBox @ ram:0005d67c  (56 bytes)

undefined * Tpl_InfoBox(undefined4 param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_0012a30e_ram_00125e30 <= uVar1) {
      return (undefined *)0x0;
    }
    if (param_2 == (byte)(PTR_DAT_ram_00129400_ram_00125dd4 + uVar1 * 0x24)[8]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_00129400_ram_00125dd4 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005d67c  zxh r7
ram:0005d67e  mov 0x0,r10
ram:0005d680  br 0x0005d6a0
ram:0005d682  LAB_ram_0005d682: movhi 0x12,r0,r11
ram:0005d686  ld.w 0x5dd4[r11],r11
ram:0005d68a  mulhi 0x24,r10,r17
ram:0005d68e  add r17,r11
ram:0005d690  ld.bu 0x8[r11],r14
ram:0005d694  cmp r14,r7
ram:0005d696  bne 0x0005d69c
ram:0005d698  mov r11,r10
ram:0005d69a  br 0x0005d6b2
ram:0005d69c  LAB_ram_0005d69c: add 0x1,r10
ram:0005d69e  zxb r10
ram:0005d6a0  LAB_ram_0005d6a0: movhi 0x12,r0,r11
ram:0005d6a4  ld.w 0x5e30[r11],r11
ram:0005d6a8  ld.bu 0x0[r11],r11
ram:0005d6ac  cmp r11,r10
ram:0005d6ae  bc 0x0005d682
ram:0005d6b0  mov 0x0,r10
ram:0005d6b2  LAB_ram_0005d6b2: jmp [lp]
*/
