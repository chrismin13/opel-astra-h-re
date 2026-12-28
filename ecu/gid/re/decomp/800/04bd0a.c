// FUN_ram_0004bd0a @ ram:0004bd0a  (42 bytes)

short FUN_ram_0004bd0a(void)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = 0;
  for (uVar1 = 0; uVar1 < DAT_ram_01008f2d; uVar1 = uVar1 + 1 & 0xff) {
    sVar2 = sVar2 + (ushort)(byte)(&DAT_ram_01008f30)[uVar1];
  }
  return sVar2;
}


/* ---- disassembly ----
ram:0004bd0a  mov 0x0,r11
ram:0004bd0c  mov 0x0,r10
ram:0004bd0e  br 0x0004bd22
ram:0004bd10  LAB_ram_0004bd10: mov r10,r17
ram:0004bd12  movhi 0x101,r17,r17
ram:0004bd16  ld.bu -0x70d0[r17],r15
ram:0004bd1a  add 0x1,r10
ram:0004bd1c  zxb r10
ram:0004bd1e  add r15,r11
ram:0004bd20  zxh r11
ram:0004bd22  LAB_ram_0004bd22: movhi 0x101,r0,r12
ram:0004bd26  ld.bu -0x70d3[r12],r12
ram:0004bd2a  cmp r12,r10
ram:0004bd2c  bc 0x0004bd10
ram:0004bd2e  mov r11,r10
ram:0004bd30  zxh r10
ram:0004bd32  jmp [lp]
*/
