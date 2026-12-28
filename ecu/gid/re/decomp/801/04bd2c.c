// FUN_ram_0004bd2c @ ram:0004bd2c  (42 bytes)

short FUN_ram_0004bd2c(void)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = 0;
  for (uVar1 = 0; uVar1 < DAT_ram_01008f31; uVar1 = uVar1 + 1 & 0xff) {
    sVar2 = sVar2 + (ushort)(byte)(&DAT_ram_01008f34)[uVar1];
  }
  return sVar2;
}


/* ---- disassembly ----
ram:0004bd2c  mov 0x0,r11
ram:0004bd2e  mov 0x0,r10
ram:0004bd30  br 0x0004bd44
ram:0004bd32  LAB_ram_0004bd32: mov r10,r17
ram:0004bd34  movhi 0x101,r17,r17
ram:0004bd38  ld.bu -0x70cc[r17],r15
ram:0004bd3c  add 0x1,r10
ram:0004bd3e  zxb r10
ram:0004bd40  add r15,r11
ram:0004bd42  zxh r11
ram:0004bd44  LAB_ram_0004bd44: movhi 0x101,r0,r12
ram:0004bd48  ld.bu -0x70cf[r12],r12
ram:0004bd4c  cmp r12,r10
ram:0004bd4e  bc 0x0004bd32
ram:0004bd50  mov r11,r10
ram:0004bd52  zxh r10
ram:0004bd54  jmp [lp]
*/
