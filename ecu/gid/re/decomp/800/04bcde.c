// FUN_ram_0004bcde @ ram:0004bcde  (44 bytes)

short FUN_ram_0004bcde(undefined4 param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  if ((param_2 & 0xffff) != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)((param_2 & 0xffff) - 1); uVar2 = uVar2 + 1 & 0xff) {
      sVar1 = sVar1 + (ushort)(byte)(&DAT_ram_01008f30)[uVar2];
    }
  }
  return sVar1;
}


/* ---- disassembly ----
ram:0004bcde  zxh r7
ram:0004bce0  mov 0x0,r9
ram:0004bce2  cmp r0,r7
ram:0004bce4  be 0x0004bd04
ram:0004bce6  mov 0x0,r13
ram:0004bce8  br 0x0004bcfc
ram:0004bcea  LAB_ram_0004bcea: mov r13,r16
ram:0004bcec  movhi 0x101,r16,r16
ram:0004bcf0  ld.bu -0x70d0[r16],r14
ram:0004bcf4  add 0x1,r13
ram:0004bcf6  zxb r13
ram:0004bcf8  add r14,r9
ram:0004bcfa  zxh r9
ram:0004bcfc  LAB_ram_0004bcfc: addi -0x1,r7,r10
ram:0004bd00  cmp r10,r13
ram:0004bd02  blt 0x0004bcea
ram:0004bd04  LAB_ram_0004bd04: mov r9,r10
ram:0004bd06  zxh r10
ram:0004bd08  jmp [lp]
*/
